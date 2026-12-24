"""Runs inside Unreal. Imports version 1, assigns a material, imports version 2 over it, and checks both."""
import json
import os
import sys

import unreal

root = os.environ["ECHOES_ROOT"]
work = os.environ["ECHOES_WORK"]
sys.dont_write_bytecode = True
sys.path.insert(0, os.path.join(root, "Tools", "Unreal"))
import import_assets  # noqa: E402

DEST = "/Game/PipelineTest"
results = []


def test(name, passed, detail=""):
    results.append({"name": name, "passed": bool(passed), "detail": str(detail)})


def run():
    for kind in ("static", "skeletal"):
        r = import_assets.import_manifest(os.path.join(work, "v1", f"{kind}.manifest.json"), DEST)
        test(f"{kind}: size, direction, materials and parts", r["status"] == "PASSED", r["assets"][0])

    crate = import_assets.load(f"{DEST}/SM_PipelineCrate")
    chosen = unreal.load_asset("/Engine/EngineMaterials/WorldGridMaterial")
    top = [str(m.material_slot_name) for m in crate.static_materials].index("M_Top")
    crate.set_material(top, chosen)
    unreal.EditorAssetLibrary.save_loaded_asset(crate)
    r = import_assets.import_manifest(os.path.join(work, "v2", "static.manifest.json"), DEST)
    crate = import_assets.load(f"{DEST}/SM_PipelineCrate")
    top = [str(m.material_slot_name) for m in crate.static_materials].index("M_Top")
    test("reimport: new size arrives", r["status"] == "PASSED" and r["assets"][0]["reimport"], r["assets"][0])
    test("reimport: assigned material is kept", crate.get_material(top) == chosen, crate.get_material(top))

    pose_tools = unreal.AnimPoseExtensions
    paths = unreal.EditorAssetLibrary.list_assets(DEST, recursive=True)
    clips = [a for a in map(unreal.load_asset, paths) if isinstance(a, unreal.AnimSequence)]
    test("animation: one clip", len(clips) == 1, paths)
    if clips:
        clip, length = clips[0], clips[0].get_play_length()
        test("animation: lasts 1 second", abs(length - 1.0) < 0.01, length)
        options = unreal.AnimPoseEvaluationOptions()
        start, end = (pose_tools.get_anim_pose_at_time(clip, t, options) for t in (0.0, length))

        def turn(bone):
            a, b = (pose_tools.get_bone_pose(p, bone, unreal.AnimPoseSpaces.WORLD).rotation for p in (start, end))
            return a.angular_distance(b) * 57.29578
        test("animation: upper bone turns 90 degrees", abs(turn("spine_01") - 90) < 0.5, turn("spine_01"))
        test("animation: lower bone does not turn", abs(turn("pelvis")) < 0.5, turn("pelvis"))
        low, high = (pose_tools.get_bone_pose(p, "pelvis", unreal.AnimPoseSpaces.WORLD).translation for p in (start, end))
        test("animation: lower bone rises 50 cm", abs(high.z - low.z - 50) < 0.5, (low, high))
        joint = pose_tools.get_bone_pose(start, "spine_01", unreal.AnimPoseSpaces.WORLD)
        test("skeleton: joint is at the right place", joint.translation.is_near_equal(unreal.Vector(10, -15, 100), 0.1), joint.translation)
        test("skeleton: joint has no hidden scale", joint.scale3d.is_near_equal(unreal.Vector(1, 1, 1), 0.001), joint.scale3d)

    # The checks themselves must notice a wrong result.
    with open(os.path.join(work, "v2", "static.manifest.json"), encoding="utf-8") as f:
        asset = json.load(f)["assets"][0]
    wrong = {"height": {**asset, "bounds_m": [asset["bounds_m"][0], [1, 2, 99]]},
             "direction": {**asset, "bounds_m": [[0, -2, 0], [1, 0, asset["bounds_m"][1][2]]]},
             "material": {**asset, "materials": ["M_Other"]}, "collision": {**asset, "collision": []}}
    for what, changed in wrong.items():
        problems, _ = import_assets.check(changed, crate)
        test(f"checker notices wrong {what}", len(problems) >= 1, problems)


try:
    run()
except Exception as e:  # recorded as a failure, never swallowed
    test("no exception", False, repr(e))
with open(os.path.join(work, "result.json"), "w", encoding="utf-8") as f:
    json.dump(results, f, indent=2)
if not results or not all(r["passed"] for r in results):
    raise RuntimeError("Pipeline test failed")
