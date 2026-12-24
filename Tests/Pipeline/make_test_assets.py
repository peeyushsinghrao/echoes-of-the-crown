"""Create lopsided test assets, so that a wrong size, direction or bone cannot go unnoticed.

blender --background --factory-startup --python make_test_assets.py -- OUT_DIR HEIGHT_IN_METRES
"""
import math
import os
import sys

import bmesh
import bpy

out, height = sys.argv[sys.argv.index("--") + 1], float(sys.argv[sys.argv.index("--") + 2])


def box(name, size, materials=(), cuts=0):
    """A box from the origin towards +X, +Y and +Z."""
    bpy.ops.mesh.primitive_cube_add(size=1)
    obj = bpy.context.object
    obj.name = obj.data.name = name
    bm = bmesh.new()
    bm.from_mesh(obj.data)
    for v in bm.verts:
        v.co = [(c + 0.5) * s for c, s in zip(v.co, size)]
    if cuts:
        bmesh.ops.subdivide_edges(bm, edges=[e for e in bm.edges if abs(e.verts[0].co.z - e.verts[1].co.z) > 0.1],
                                  cuts=cuts, use_grid_fill=True)
    bm.to_mesh(obj.data)
    bm.free()
    for m in materials:
        obj.data.materials.append(bpy.data.materials.new(m))
    return obj


def new_scene():
    bpy.ops.wm.read_factory_settings(use_empty=True)
    bpy.context.scene.unit_settings.system = "METRIC"
    bpy.context.scene.render.fps = 30


os.makedirs(out, exist_ok=True)
new_scene()
crate = box("SM_PipelineCrate", (1, 2, height), ("M_Side", "M_Top"))
max(crate.data.polygons, key=lambda p: p.center.z).material_index = 1
box("UCX_SM_PipelineCrate_01", (1, 2, height))
bpy.ops.wm.save_as_mainfile(filepath=os.path.join(out, "static.blend"))

new_scene()
beam = box("SK_PipelineBeam", (0.2, 0.3, 2), ("M_Beam",), cuts=7)
data = bpy.data.armatures.new("root")
arm = bpy.data.objects.new("root", data)
bpy.context.collection.objects.link(arm)
bpy.context.view_layer.objects.active = arm
bpy.ops.object.mode_set(mode="EDIT")
pelvis, spine = data.edit_bones.new("pelvis"), data.edit_bones.new("spine_01")
pelvis.head, pelvis.tail = (0.1, 0.15, 0), (0.1, 0.15, 1)
spine.head, spine.tail, spine.parent = (0.1, 0.15, 1), (0.1, 0.15, 2), pelvis
bpy.ops.object.mode_set(mode="POSE")
bone = arm.pose.bones["spine_01"]
bone.rotation_mode = "XYZ"
for frame, angle in ((1, 0), (31, 90)):
    bone.rotation_euler = (math.radians(angle), 0, 0)
    bone.keyframe_insert("rotation_euler", frame=frame)
hips = arm.pose.bones["pelvis"]
for frame, rise in ((1, 0), (31, 0.5)):
    hips.location = (0, rise, 0)  # a bone's Y axis runs along the bone, so this moves up
    hips.keyframe_insert("location", frame=frame)
bpy.ops.object.mode_set(mode="OBJECT")
bpy.context.scene.frame_start, bpy.context.scene.frame_end = 1, 31
bpy.context.scene.frame_set(1)
beam.parent = arm
beam.modifiers.new("Armature", "ARMATURE").object = arm
for name, upper in (("pelvis", False), ("spine_01", True)):
    beam.vertex_groups.new(name=name).add([v.index for v in beam.data.vertices if (v.co.z > 1) == upper], 1.0, "REPLACE")
bpy.ops.wm.save_as_mainfile(filepath=os.path.join(out, "skeletal.blend"))
