"""Validate the assets in a .blend file and export them as FBX for Unreal.

    blender --background FILE.blend --python-exit-code 2 \
        --python Tools/Blender/export_batch.py -- --out DIR [--manifest FILE]
        [--check-only] [--require-collision]

Nothing is exported if any asset has an error. The .blend file is never saved.
Exit codes: 0 = passed, 1 = validation failed, 2 = usage or internal error.

The FBX files are written in centimetres, Unreal's unit. An FBX in metres reaches Unreal either
100 times too small or with a scale of 100 on the top bone, which every attached object inherits.

Conventions
    SM_Name                 static mesh, one FBX each, together with its collision
    SK_Name                 skeletal mesh, child of an armature object named "root"
    UBX_/USP_/UCP_/UCX_ + mesh name + _NN    box, sphere, capsule, convex collision
"""
import argparse
import hashlib
import json
import os
import re
import sys
from datetime import datetime, timezone

import bmesh
import bpy
from mathutils import Matrix

MESH_NAME = re.compile(r"^(SM|SK)_[A-Z][A-Za-z0-9]*(_[A-Za-z0-9]+)*$")
COLLISION_PREFIX = re.compile(r"^(UBX|USP|UCP|UCX)_")
COLLISION_NAME = re.compile(r"^(UBX|USP|UCP|UCX)_(.+)_(\d{2,})$")
ARMATURE_NAME = "root"  # Unreal turns the armature object into the top bone.
MAX_INFLUENCES = 8
TOLERANCE = 1e-4


class Report:
    def __init__(self):
        self.errors, self.warnings = [], []

    def error(self, obj, code, text):
        self.errors.append({"object": obj, "code": code, "message": text})

    def warn(self, obj, code, text):
        self.warnings.append({"object": obj, "code": code, "message": text})


def check_units(scene, rep):
    units = scene.unit_settings
    if units.system != "METRIC" or abs(units.scale_length - 1.0) > TOLERANCE:
        rep.error("(scene)", "UNITS",
                  f"Units must be Metric with scale 1.0, found {units.system} {units.scale_length:g}")


def check_transform(obj, rep, need_origin):
    # matrix_world also catches rotation and scale inherited from a parent.
    loc, rot, scale = obj.matrix_world.decompose()
    if any(abs(s - 1.0) > TOLERANCE for s in scale) or obj.matrix_world.is_negative:
        rep.error(obj.name, "SCALE", "Scale is not applied (Ctrl+A, Scale)")
    if rot.angle > TOLERANCE and abs(rot.angle - 6.283185307) > TOLERANCE:
        rep.error(obj.name, "ROTATION", "Rotation is not applied (Ctrl+A, Rotation)")
    if need_origin and loc.length > TOLERANCE:
        rep.error(obj.name, "LOCATION", "Object must sit at the world origin")


def check_modifiers(obj, rep):
    # The exporter applies modifiers, so the exported mesh would differ from the checked one.
    names = [m.name for m in obj.modifiers if m.type != "ARMATURE"]
    if names:
        rep.error(obj.name, "MODIFIERS", f"Apply or remove modifiers before export: {', '.join(names)}")


def check_geometry(obj, rep):
    """Return False if the mesh is too empty for the other checks."""
    mesh = obj.data
    if not mesh.polygons:
        rep.error(obj.name, "EMPTY", "Mesh has no faces")
        return False
    bm = bmesh.new()
    try:
        bm.from_mesh(mesh)
        loose = sum(1 for v in bm.verts if not v.link_faces)
        flat = sum(1 for f in bm.faces if f.calc_area() < 1e-10)
        crowded = sum(1 for e in bm.edges if len(e.link_faces) > 2)
        openings = sum(1 for e in bm.edges if len(e.link_faces) == 1)
    finally:
        bm.free()
    if loose:
        rep.error(obj.name, "LOOSE", f"{loose} vertices are not part of any face")
    if flat:
        rep.error(obj.name, "ZERO_AREA", f"{flat} faces have no area")
    if crowded:
        rep.error(obj.name, "NON_MANIFOLD", f"{crowded} edges are shared by more than two faces")
    if openings:
        rep.warn(obj.name, "OPEN_EDGES", f"{openings} open edges. Fine for planes, a hole in solid objects")
    return True


def check_surface(obj, rep):
    mesh = obj.data
    if not mesh.uv_layers:
        rep.error(obj.name, "NO_UV", "Mesh has no UV map")
    else:
        uvs = [tuple(d.uv) for d in mesh.uv_layers[0].data]
        spread = max(max(c) - min(c) for c in zip(*uvs))
        if spread < 1e-6:
            rep.error(obj.name, "UV_COLLAPSED", "All UV points are in the same place")
    slots = obj.material_slots
    if not slots or any(s.material is None for s in slots):
        rep.error(obj.name, "MATERIAL", "Every mesh needs a material and no empty material slots")


def check_convex(obj, rep):
    """Every vertex must lie on or behind the plane of every face."""
    mesh = obj.data
    limit = max(obj.dimensions) * 1e-3
    for face in mesh.polygons:
        origin = mesh.vertices[face.vertices[0]].co
        if any((v.co - origin).dot(face.normal) > limit for v in mesh.vertices):
            rep.error(obj.name, "NOT_CONVEX", "UCX collision must be convex with outward normals. Split it into parts")
            return


def check_skeletal(obj, rep):
    arm = obj.parent
    if arm is None or arm.type != "ARMATURE":
        rep.error(obj.name, "NO_ARMATURE", "Skeletal mesh must be parented to an armature")
        return None
    if arm.name != ARMATURE_NAME:
        rep.error(arm.name, "ARMATURE_NAME", f'Armature object must be named "{ARMATURE_NAME}"')
    check_transform(arm, rep, need_origin=True)
    if not any(m.type == "ARMATURE" and m.object == arm for m in obj.modifiers):
        rep.error(obj.name, "NO_MODIFIER", "Mesh has no Armature modifier for its armature")
    bones = arm.data.bones
    roots = [b.name for b in bones if b.parent is None]
    if len(roots) != 1:
        rep.error(arm.name, "ROOT_BONES", f"Skeleton needs one top bone, found {len(roots)}: {', '.join(roots)}")
    deform = {b.name for b in bones if b.use_deform}
    groups = {g.index: g.name for g in obj.vertex_groups}
    unweighted = heavy = 0
    for v in obj.data.vertices:
        used = [g for g in v.groups if g.weight > 0 and groups.get(g.group) in deform]
        unweighted += not used
        heavy += len(used) > MAX_INFLUENCES
    if unweighted:
        rep.error(obj.name, "UNWEIGHTED", f"{unweighted} vertices are not weighted to any deform bone")
    if heavy:
        rep.error(obj.name, "INFLUENCES", f"{heavy} vertices use more than {MAX_INFLUENCES} bones")
    return arm


def validate(scene, require_collision=False):
    """Check the scene. Return (assets, report)."""
    rep, assets = Report(), []
    check_units(scene, rep)
    meshes = [o for o in scene.objects if o.type == "MESH"]
    render = {o.name: o for o in meshes if not COLLISION_PREFIX.match(o.name)}
    collision = {}
    for obj in scene.objects:
        if obj.type in {"CURVE", "SURFACE", "FONT", "META"}:
            rep.warn(obj.name, "IGNORED", f"{obj.type} objects are not exported. Convert to a mesh if needed")

    for obj in (o for o in meshes if COLLISION_PREFIX.match(o.name)):
        m = COLLISION_NAME.match(obj.name)
        if not m or m.group(2) not in render:
            rep.error(obj.name, "COLLISION_NAME",
                      "Name must be prefix + mesh name + two digits, for example UCX_SM_Rock_01")
            continue
        collision.setdefault(m.group(2), []).append(obj)
        check_transform(obj, rep, need_origin=False)
        check_modifiers(obj, rep)
        if check_geometry(obj, rep) and m.group(1) == "UCX":
            check_convex(obj, rep)

    if not render:
        rep.error("(scene)", "NO_ASSETS", "No SM_ or SK_ mesh found")
    for name, obj in sorted(render.items()):
        if not MESH_NAME.match(name):
            rep.error(name, "NAME", "Name must look like SM_Rock_01 or SK_Horse")
            continue
        check_transform(obj, rep, need_origin=True)
        check_modifiers(obj, rep)
        if check_geometry(obj, rep):
            check_surface(obj, rep)
        skeletal = name.startswith("SK_")
        arm = check_skeletal(obj, rep) if skeletal else None
        parts = sorted(collision.get(name, []), key=lambda o: o.name)
        if not parts and not skeletal:
            (rep.error if require_collision else rep.warn)(name, "NO_COLLISION", "No collision mesh found")
        assets.append({"object": obj, "armature": arm, "collision": parts})
    return assets, rep


def describe(asset):
    obj = asset["object"]
    obj.data.calc_loop_triangles()
    points = [obj.matrix_world @ v.co for v in obj.data.vertices]
    return {
        "asset_id": obj.name,
        "asset_type": "SkeletalMesh" if asset["armature"] else "StaticMesh",
        "triangles": len(obj.data.loop_triangles),
        "size_m": [round(v, 4) for v in obj.dimensions],
        "bounds_m": [[round(f(c), 4) for c in zip(*points)] for f in (min, max)],
        "materials": [s.material.name for s in obj.material_slots],
        "uv_maps": len(obj.data.uv_layers),
        "bones": sorted(b.name for b in asset["armature"].data.bones if b.use_deform) if asset["armature"] else [],
        "collision": [c.name for c in asset["collision"]],
    }


def curves(action):
    for layer in action.layers:
        for strip in layer.strips:
            for bag in strip.channelbags:
                yield from bag.fcurves


def to_centimetres(assets):
    """Rescale the loaded scene, in memory only. Validation guarantees applied rotation and scale."""
    factor = 100.0
    meshes = [o for a in assets for o in (a["object"], *a["collision"])]
    armatures = {a["armature"] for a in assets if a["armature"]}
    places = {o: o.matrix_world.translation * factor for o in meshes}
    for data in {o.data for o in meshes}:
        data.transform(Matrix.Scale(factor, 4), shape_keys=True)
    for arm in armatures:
        arm.data.transform(Matrix.Scale(factor, 4))
        for bone in arm.pose.bones:
            bone.location *= factor
    for obj, place in places.items():
        if obj.parent in armatures:
            obj.matrix_parent_inverse = Matrix.Identity(4)
        else:
            obj.parent = None
        obj.matrix_basis = Matrix.Translation(place)
    for action in bpy.data.actions:
        for curve in curves(action):
            if curve.data_path.endswith("location"):
                for key in curve.keyframe_points:
                    for point in (key.co, key.handle_left, key.handle_right):
                        point.y *= factor
                curve.update()
    bpy.context.scene.unit_settings.scale_length = 1 / factor
    bpy.context.view_layer.update()


def export(asset, out_dir):
    """Write one FBX through a temporary file, so a failure leaves no partial export."""
    members = [asset["object"], *asset["collision"]]
    if asset["armature"]:
        members.append(asset["armature"])
    for o in bpy.context.view_layer.objects:
        o.hide_set(False)
        o.select_set(False)
    for o in members:
        o.hide_viewport = False
        o.select_set(True)
        if not o.select_get():
            raise RuntimeError(f"{o.name} cannot be selected. Is its collection disabled?")
    bpy.context.view_layer.objects.active = members[0]
    path = os.path.join(out_dir, asset["object"].name + ".fbx")
    temp = path + ".tmp.fbx"
    try:
        result = bpy.ops.export_scene.fbx(
            filepath=temp, use_selection=True, object_types={"MESH", "ARMATURE"},
            apply_unit_scale=True, apply_scale_options="FBX_SCALE_ALL",
            axis_forward="-Z", axis_up="Y", use_space_transform=True, bake_space_transform=False,
            mesh_smooth_type="FACE", use_tspace=False, add_leaf_bones=False,
            use_armature_deform_only=True, primary_bone_axis="Y", secondary_bone_axis="X",
            bake_anim=bool(asset["armature"]) and bool(bpy.data.actions))
        if result != {"FINISHED"} or not os.path.getsize(temp):
            raise RuntimeError(f"FBX export failed for {path}")
        os.replace(temp, path)
    finally:
        if os.path.exists(temp):
            os.remove(temp)
    with open(path, "rb") as f:
        digest = hashlib.sha256(f.read()).hexdigest()
    return {"export_file": os.path.basename(path), "bytes": os.path.getsize(path), "sha256": digest}


def parse_args(argv):
    p = argparse.ArgumentParser(prog="export_batch.py")
    p.add_argument("--out", required=True)
    p.add_argument("--manifest")
    p.add_argument("--check-only", action="store_true")
    p.add_argument("--require-collision", action="store_true")
    return p.parse_args(argv)


def main(argv):
    args = parse_args(argv)
    out_dir = os.path.abspath(args.out)
    os.makedirs(out_dir, exist_ok=True)
    if bpy.context.mode != "OBJECT":
        bpy.ops.object.mode_set(mode="OBJECT")
    bpy.context.view_layer.update()

    assets, rep = validate(bpy.context.scene, args.require_collision)
    passed = not rep.errors
    entries = []
    if passed:
        entries = [describe(asset) for asset in assets]
        if not args.check_only:
            to_centimetres(assets)
            for entry, asset in zip(entries, assets):
                entry.update(export(asset, out_dir))
    manifest = {
        "source_file": os.path.basename(bpy.data.filepath),
        "blender": bpy.app.version_string,
        "created_utc": datetime.now(timezone.utc).isoformat(timespec="seconds"),
        "status": "PASSED" if passed else "FAILED",
        "exported": passed and not args.check_only,
        "assets": entries,
        "errors": rep.errors,
        "warnings": rep.warnings,
    }
    stem = os.path.splitext(manifest["source_file"])[0] or "untitled"
    target = os.path.abspath(args.manifest or os.path.join(out_dir, stem + ".manifest.json"))
    os.makedirs(os.path.dirname(target), exist_ok=True)
    with open(target, "w", encoding="utf-8", newline="\n") as f:
        json.dump(manifest, f, indent=2)
        f.write("\n")

    for level, items in (("ERROR", rep.errors), ("WARNING", rep.warnings)):
        for i in items:
            print(f"{level} {i['code']} {i['object']}: {i['message']}")
    print(f"{manifest['status']}: {len(entries)} assets, {len(rep.errors)} errors, "
          f"{len(rep.warnings)} warnings. Manifest: {target}")
    return 0 if passed else 1


if __name__ == "__main__":
    sys.exit(main(sys.argv[sys.argv.index("--") + 1:] if "--" in sys.argv else []))
