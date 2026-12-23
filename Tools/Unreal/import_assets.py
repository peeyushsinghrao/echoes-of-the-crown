"""Import the FBX files listed in an export_batch.py manifest and check the result.

Runs inside Unreal. Set ECHOES_MANIFEST (path) and ECHOES_DESTINATION (such as /Game/Echoes/Props), then:

    UnrealEditor-Cmd.exe PROJECT.uproject -run=pythonscript -script=Tools/Unreal/import_assets.py

Writes MANIFEST.import.json next to the manifest. Raises, so Unreal returns an error, if any check fails.
Importing over an existing asset keeps the materials that are assigned to it.
"""
import hashlib
import json
import os

import unreal

CM = 100.0          # one Blender metre in Unreal units
TOLERANCE_CM = 0.1
ARMATURE_NAME = "root"


def options_for(asset, skeleton):
    ui = unreal.FbxImportUI()
    skeletal = asset["asset_type"] == "SkeletalMesh"
    ui.automated_import_should_detect_type = False
    ui.mesh_type_to_import = unreal.FBXImportType.FBXIT_SKELETAL_MESH if skeletal else unreal.FBXImportType.FBXIT_STATIC_MESH
    ui.import_as_skeletal = skeletal
    ui.import_mesh = True
    ui.import_animations = skeletal
    ui.import_materials = False     # materials are made in Unreal, slots keep their Blender names
    ui.import_textures = False
    ui.create_physics_asset = False
    if skeletal:
        ui.skeleton = skeleton
        data = ui.skeletal_mesh_import_data
        data.set_editor_property("import_morph_targets", True)
    else:
        data = ui.static_mesh_import_data
        data.combine_meshes = True
        data.auto_generate_collision = False
        data.one_convex_hull_per_ucx = True
    data.normal_import_method = unreal.FBXNormalImportMethod.FBXNIM_IMPORT_NORMALS
    for part in (data, ui.anim_sequence_import_data):
        part.convert_scene = True
        part.force_front_x_axis = False
        part.convert_scene_unit = False  # export_batch.py already writes centimetres
        part.import_uniform_scale = 1.0
    return ui


def load(path):
    return unreal.load_asset(path) if unreal.EditorAssetLibrary.does_asset_exist(path) else None


def expected_bounds(asset):
    """Blender is right-handed and Unreal left-handed, so Y changes sign."""
    low, high = asset["bounds_m"]
    return ([low[0] * CM, -high[1] * CM, low[2] * CM], [high[0] * CM, -low[1] * CM, high[2] * CM])


def check(asset, mesh):
    problems = []

    def expect(what, wanted, found):
        if wanted != found:
            problems.append(f"{what}: expected {wanted}, found {found}")

    skeletal = asset["asset_type"] == "SkeletalMesh"
    expect("type", asset["asset_type"], type(mesh).__name__)
    if problems:
        return problems, {}
    if skeletal:
        bounds = mesh.get_bounds()
        low, high = bounds.origin - bounds.box_extent, bounds.origin + bounds.box_extent
        slots = [str(m.material_slot_name) for m in mesh.materials]
    else:
        box = mesh.get_bounding_box()
        low, high = box.min, box.max
        slots = [str(m.material_slot_name) for m in mesh.static_materials]
    found = ([low.x, low.y, low.z], [high.x, high.y, high.z])
    for name, want, got in zip(("low corner", "high corner"), expected_bounds(asset), found):
        if any(abs(a - b) > TOLERANCE_CM for a, b in zip(want, got)):
            problems.append(f"{name} in cm: expected {[round(v, 2) for v in want]}, found {[round(v, 2) for v in got]}")
    expect("material slots", sorted(asset["materials"]), sorted(slots))
    facts = {"bounds_cm": [[round(v, 3) for v in c] for c in found], "slots": slots}

    if skeletal:
        pose = unreal.AnimPoseExtensions.get_reference_pose(mesh.skeleton)
        bones = [str(b) for b in unreal.AnimPoseExtensions.get_bone_names(pose)]
        expect("bones", sorted([ARMATURE_NAME, *asset["bones"]]), sorted(bones))
        root = unreal.AnimPoseExtensions.get_bone_pose(pose, bones[0], unreal.AnimPoseSpaces.LOCAL)
        expect("top bone", ARMATURE_NAME, bones[0])
        if not root.scale3d.is_near_equal(unreal.Vector(1, 1, 1), 1e-3):
            problems.append(f"top bone scale: expected 1, found {root.scale3d.x:g}")
        facts["bones"] = bones
    else:
        body = mesh.get_editor_property("body_setup")
        shapes = body.get_editor_property("agg_geom") if body else None
        total = sum(len(shapes.get_editor_property(kind)) for kind in
                    ("box_elems", "sphere_elems", "sphyl_elems", "convex_elems")) if shapes else 0
        expect("collision parts", len(asset["collision"]), total)
        facts["collision"] = total
    return problems, facts


def import_manifest(manifest_path, destination):
    with open(manifest_path, encoding="utf-8") as f:
        manifest = json.load(f)
    if manifest["status"] != "PASSED" or not manifest["exported"]:
        raise RuntimeError(f"{manifest_path} is not a passed export")
    folder, results = os.path.dirname(os.path.abspath(manifest_path)), []
    for asset in manifest["assets"]:
        name = asset["asset_id"]
        path, source = f"{destination}/{name}", os.path.join(folder, asset["export_file"])
        with open(source, "rb") as f:
            if hashlib.sha256(f.read()).hexdigest() != asset["sha256"]:
                raise RuntimeError(f"{source} changed after it was validated. Export it again")
        old = load(path)
        task = unreal.AssetImportTask()
        task.filename, task.destination_path, task.destination_name = source, destination, name
        task.automated, task.replace_existing, task.save = True, True, True
        task.options = options_for(asset, old.skeleton if isinstance(old, unreal.SkeletalMesh) else None)
        unreal.AssetToolsHelpers.get_asset_tools().import_asset_tasks([task])
        created = [str(p) for p in task.get_editor_property("imported_object_paths")]
        mesh = load(path) if created else None
        problems, facts = check(asset, mesh) if mesh else (["Unreal imported nothing"], {})
        results.append({"asset_id": name, "path": path, "reimport": old is not None, "created": created,
                        "status": "FAILED" if problems else "PASSED", "problems": problems, **facts})
        for p in problems:
            unreal.log_error(f"ECHOES {name}: {p}")
    report = {"manifest": os.path.basename(manifest_path), "engine": unreal.SystemLibrary.get_engine_version(),
              "status": "PASSED" if results and all(r["status"] == "PASSED" for r in results) else "FAILED", "assets": results}
    with open(os.path.splitext(manifest_path)[0] + ".import.json", "w", encoding="utf-8", newline="\n") as f:
        json.dump(report, f, indent=2)
    return report


if __name__ == "__main__":
    done = import_manifest(os.environ["ECHOES_MANIFEST"], os.environ["ECHOES_DESTINATION"].rstrip("/"))
    if done["status"] != "PASSED":
        raise RuntimeError("Import checks failed")
    unreal.log(f"ECHOES_OK imported {len(done['assets'])} assets")
