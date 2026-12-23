"""Tests for Tools/Blender/export_batch.py. Runs inside Blender:

    blender --background --factory-startup --python-exit-code 1 --python Tests/Blender/test_export_batch.py

Every rule has a scene that is correct except for one fault, and must report exactly that fault.
"""
import json
import math
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

import bmesh
import bpy

ROOT = Path(__file__).resolve().parents[2]
SCRIPT = ROOT / "Tools" / "Blender" / "export_batch.py"
sys.dont_write_bytecode = True
sys.path.insert(0, str(SCRIPT.parent))
import export_batch  # noqa: E402


def cube(name, material=True, location=(0, 0, 0)):
    bpy.ops.mesh.primitive_cube_add(size=1, location=location)
    obj = bpy.context.object
    obj.name = obj.data.name = name
    if material:
        obj.data.materials.append(bpy.data.materials.new("M_Test"))
    return obj


def static_scene():
    mesh = cube("SM_Crate_01")
    hull = cube("UCX_SM_Crate_01_01", material=False)
    return mesh, hull


def skeletal_scene():
    mesh = cube("SK_Dummy")
    data = bpy.data.armatures.new("root")
    arm = bpy.data.objects.new("root", data)
    bpy.context.collection.objects.link(arm)
    bpy.context.view_layer.objects.active = arm
    bpy.ops.object.mode_set(mode="EDIT")
    pelvis = data.edit_bones.new("pelvis")
    pelvis.head, pelvis.tail = (0, 0, -0.5), (0, 0, 0)
    spine = data.edit_bones.new("spine_01")
    spine.head, spine.tail, spine.parent = (0, 0, 0), (0, 0, 0.5), pelvis
    bpy.ops.object.mode_set(mode="OBJECT")
    mesh.parent = arm
    mesh.modifiers.new("Armature", "ARMATURE").object = arm
    for bone, up in (("pelvis", False), ("spine_01", True)):
        group = mesh.vertex_groups.new(name=bone)
        group.add([v.index for v in mesh.data.vertices if (v.co.z > 0) == up], 1.0, "REPLACE")
    return mesh, arm


def edit(obj, change):
    bm = bmesh.new()
    bm.from_mesh(obj.data)
    change(bm)
    bm.to_mesh(obj.data)
    bm.free()


class Base(unittest.TestCase):
    def setUp(self):
        bpy.ops.wm.read_factory_settings(use_empty=True)
        bpy.context.scene.unit_settings.system = "METRIC"

    def check(self, *codes, **options):
        bpy.context.view_layer.update()
        assets, rep = export_batch.validate(bpy.context.scene, **options)
        self.assertEqual(sorted({e["code"] for e in rep.errors}), sorted(codes), rep.errors)
        return assets, rep


class StaticRules(Base):
    def test_good(self):
        static_scene()
        assets, rep = self.check()
        self.assertEqual(len(assets), 1)
        self.assertEqual(rep.warnings, [])

    def test_units(self):
        static_scene()
        bpy.context.scene.unit_settings.scale_length = 0.01
        self.check("UNITS")

    def test_empty_scene(self):
        self.check("NO_ASSETS")

    def test_name(self):
        cube("crate")
        self.check("NAME")

    def test_blender_duplicate_name(self):
        cube("SM_Crate.001")
        self.check("NAME")

    def test_scale(self):
        static_scene()[0].scale = (2, 2, 2)
        self.check("SCALE")

    def test_mirrored(self):
        static_scene()[0].scale = (-1, 1, 1)
        bpy.context.view_layer.update()
        _, rep = export_batch.validate(bpy.context.scene)
        self.assertIn("SCALE", {e["code"] for e in rep.errors})

    def test_rotation(self):
        static_scene()[0].rotation_euler = (0, 0, math.radians(90))
        self.check("ROTATION")

    def test_scale_from_parent(self):
        mesh, _ = static_scene()
        parent = bpy.data.objects.new("Group", None)
        bpy.context.collection.objects.link(parent)
        parent.scale = (3, 3, 3)
        mesh.parent = parent
        self.check("SCALE")

    def test_location(self):
        static_scene()[0].location = (1, 0, 0)
        self.check("LOCATION")

    def test_collision_may_be_offset(self):
        static_scene()[1].location = (0.2, 0, 0)
        self.check()

    def test_no_uv(self):
        mesh, _ = static_scene()
        mesh.data.uv_layers.remove(mesh.data.uv_layers[0])
        self.check("NO_UV")

    def test_collapsed_uv(self):
        for d in static_scene()[0].data.uv_layers[0].data:
            d.uv = (0.5, 0.5)
        self.check("UV_COLLAPSED")

    def test_no_material(self):
        static_scene()[0].data.materials.clear()
        self.check("MATERIAL")

    def test_empty_material_slot(self):
        static_scene()[0].data.materials.append(None)
        self.check("MATERIAL")

    def test_no_faces(self):
        edit(static_scene()[0], lambda bm: bmesh.ops.delete(bm, geom=bm.faces[:], context="FACES_ONLY"))
        self.check("EMPTY")

    def test_loose_vertex(self):
        edit(static_scene()[0], lambda bm: bm.verts.new((0, 0, 0)))
        self.check("LOOSE")

    def test_zero_area(self):
        def flat(bm):
            bm.faces.new([bm.verts.new((x, 0, 0)) for x in (0.0, 0.1, 0.2)])
        edit(static_scene()[0], flat)
        self.check("ZERO_AREA")

    def test_edge_with_three_faces(self):
        def fin(bm):
            bm.edges.ensure_lookup_table()
            a, b = bm.edges[0].verts
            bm.faces.new([a, b, bm.verts.new((2, 2, 2))])
        edit(static_scene()[0], fin)
        self.check("NON_MANIFOLD")

    def test_open_mesh_is_only_a_warning(self):
        def remove_face(bm):
            bm.faces.ensure_lookup_table()
            bmesh.ops.delete(bm, geom=[bm.faces[0]], context="FACES_ONLY")
        edit(static_scene()[0], remove_face)
        _, rep = self.check()
        self.assertEqual([w["code"] for w in rep.warnings], ["OPEN_EDGES"])

    def test_unapplied_modifier(self):
        static_scene()[0].modifiers.new("Array", "ARRAY")
        self.check("MODIFIERS")

    def test_curve_is_reported(self):
        static_scene()
        bpy.ops.curve.primitive_bezier_curve_add()
        _, rep = self.check()
        self.assertEqual([w["code"] for w in rep.warnings], ["IGNORED"])

    def test_missing_collision(self):
        cube("SM_Crate_01")
        _, rep = self.check()
        self.assertEqual([w["code"] for w in rep.warnings], ["NO_COLLISION"])
        self.check("NO_COLLISION", require_collision=True)

    def test_collision_without_mesh(self):
        static_scene()[1].name = "UCX_SM_Barrel_01"
        self.check("COLLISION_NAME")

    def test_collision_without_number(self):
        static_scene()[1].name = "UCX_SM_Crate_01"
        self.check("COLLISION_NAME")

    def test_concave_collision(self):
        def dent(bm):
            bmesh.ops.subdivide_edges(bm, edges=bm.edges[:], cuts=1, use_grid_fill=True)
            max(bm.verts, key=lambda v: (v.co.z, -abs(v.co.x) - abs(v.co.y))).co.z = 0.0
        edit(static_scene()[1], dent)
        self.check("NOT_CONVEX")


class SkeletalRules(Base):
    def test_good(self):
        skeletal_scene()
        assets, _ = self.check()
        info = export_batch.describe(assets[0])
        self.assertEqual(info["bones"], ["pelvis", "spine_01"])
        self.assertEqual(info["bounds_m"], [[-0.5] * 3, [0.5] * 3])

    def test_no_armature(self):
        cube("SK_Dummy")
        self.check("NO_ARMATURE")

    def test_armature_name(self):
        skeletal_scene()[1].name = "Armature"
        self.check("ARMATURE_NAME")

    def test_no_modifier(self):
        skeletal_scene()[0].modifiers.clear()
        self.check("NO_MODIFIER")

    def test_two_root_bones(self):
        _, arm = skeletal_scene()
        bpy.context.view_layer.objects.active = arm
        bpy.ops.object.mode_set(mode="EDIT")
        arm.data.edit_bones["spine_01"].parent = None
        bpy.ops.object.mode_set(mode="OBJECT")
        self.check("ROOT_BONES")

    def test_unweighted(self):
        mesh, _ = skeletal_scene()
        for group in mesh.vertex_groups:
            group.remove([0])
        self.check("UNWEIGHTED")

    def test_too_many_influences(self):
        mesh, arm = skeletal_scene()
        bpy.context.view_layer.objects.active = arm
        bpy.ops.object.mode_set(mode="EDIT")
        for i in range(8):
            bone = arm.data.edit_bones.new(f"extra_{i}")
            bone.head, bone.tail, bone.parent = (0, 0, 0), (0, 0, 0.1), arm.data.edit_bones["pelvis"]
        bpy.ops.object.mode_set(mode="OBJECT")
        for i in range(8):
            mesh.vertex_groups.new(name=f"extra_{i}").add([0], 0.1, "REPLACE")
        self.check("INFLUENCES")


class CommandLine(Base):
    """Runs the real command on saved files and reads the exported FBX back."""

    def setUp(self):
        super().setUp()
        self.tmp = tempfile.TemporaryDirectory()
        self.dir = Path(self.tmp.name)
        self.addCleanup(self.tmp.cleanup)

    def run_tool(self, *extra):
        blend = self.dir / "asset.blend"
        bpy.ops.wm.save_as_mainfile(filepath=str(blend))
        before = blend.read_bytes()
        done = subprocess.run(
            [bpy.app.binary_path, "--background", "--factory-startup", str(blend), "--python-exit-code", "2",
             "--python", str(SCRIPT), "--", "--out", str(self.dir / "out"), *extra],
            capture_output=True, text=True, encoding="utf-8", errors="replace", timeout=60)
        self.assertEqual(blend.read_bytes(), before, "source file was changed")
        path = self.dir / "out" / "asset.manifest.json"
        manifest = json.loads(path.read_text(encoding="utf-8")) if path.exists() else None
        return done.returncode, manifest, sorted(p.name for p in (self.dir / "out").glob("*.fbx"))

    def test_static_export_round_trip(self):
        static_scene()[1].location = (0.25, 0, 0)
        code, manifest, files = self.run_tool()
        self.assertEqual((code, manifest["status"], files), (0, "PASSED", ["SM_Crate_01.fbx"]))
        self.assertEqual(manifest["assets"][0]["collision"], ["UCX_SM_Crate_01_01"])
        bpy.ops.wm.read_factory_settings(use_empty=True)
        bpy.ops.import_scene.fbx(filepath=str(self.dir / "out" / files[0]))
        bpy.context.view_layer.update()
        self.assertEqual(sorted(o.name for o in bpy.data.objects), ["SM_Crate_01", "UCX_SM_Crate_01_01"])
        for obj in bpy.data.objects:
            for side in obj.dimensions:
                self.assertAlmostEqual(side, 1.0, places=3)
        self.assertAlmostEqual(bpy.data.objects["UCX_SM_Crate_01_01"].matrix_world.translation.x, 0.25, places=3)

    def test_skeletal_export_round_trip(self):
        skeletal_scene()
        code, manifest, files = self.run_tool()
        self.assertEqual((code, files), (0, ["SK_Dummy.fbx"]), manifest)
        bpy.ops.wm.read_factory_settings(use_empty=True)
        bpy.ops.import_scene.fbx(filepath=str(self.dir / "out" / files[0]))
        arm = next(o for o in bpy.data.objects if o.type == "ARMATURE")
        self.assertEqual(sorted(b.name for b in arm.data.bones), ["pelvis", "spine_01"])

    def test_failure_exports_nothing(self):
        static_scene()
        cube("SM_Bad", material=False)
        code, manifest, files = self.run_tool()
        self.assertEqual((code, manifest["status"], manifest["exported"], files), (1, "FAILED", False, []))
        self.assertEqual(manifest["errors"][0]["object"], "SM_Bad")

    def test_check_only(self):
        static_scene()
        code, manifest, files = self.run_tool("--check-only")
        self.assertEqual((code, manifest["exported"], files), (0, False, []))

    def test_bad_argument(self):
        static_scene()
        code, manifest, files = self.run_tool("--nonsense")
        self.assertEqual((code, manifest, files), (2, None, []))


if __name__ == "__main__":
    # Optional class names after "--" run part of the suite.
    names = sys.argv[sys.argv.index("--") + 1:] if "--" in sys.argv else []
    loader, module = unittest.defaultTestLoader, sys.modules[__name__]
    suite = loader.loadTestsFromNames(names, module) if names else loader.loadTestsFromModule(module)
    result = unittest.TextTestRunner(stream=sys.stdout, verbosity=2).run(suite)
    print(f"TESTS run={result.testsRun} failed={len(result.failures) + len(result.errors)}")
    sys.exit(0 if result.testsRun and result.wasSuccessful() else 1)
