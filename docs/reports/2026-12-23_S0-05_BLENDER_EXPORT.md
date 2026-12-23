# S0-05: Blender export and validation tool

**Result:** PASS on 23 December 2026, Blender 5.2.5 LTS. Import into Unreal is not tested. That is S0-06.

## Use

```
"D:\Tools & Utilities\blender.exe" --background FILE.blend --python-exit-code 2 --python Tools/Blender/export_batch.py -- --out ArtExports
```

Add `--check-only` to validate without exporting, or `--require-collision` to reject static meshes that have no collision. Exit codes: 0 passed, 1 validation failed, 2 usage or internal error. Each run writes a JSON manifest. One error stops the whole export, and the source file is never changed.

## Rules

| Area | Checked |
|---|---|
| Scene | Metric units, scale 1.0 |
| Names | `SM_Name`, `SK_Name`, `UCX_SM_Name_01` and the other collision prefixes |
| Transforms | Rotation and scale applied, including from parents. Render meshes at the origin. |
| Geometry | Faces present, no loose vertices, no zero-area faces, no edge shared by three faces, no unapplied modifiers |
| Surface | UV map present and not collapsed, material on every slot |
| Collision | Belongs to an existing mesh. UCX parts are convex. |
| Skeleton | Armature named `root`, one top bone, Armature modifier, every vertex weighted, 8 influences at most |
| Warnings only | Open edges, missing collision, curves and text that will not be exported |

## Evidence

| Check | Result |
|---|---|
| Rule tests | 33 run, 0 failed |
| Command-line tests, including FBX re-import of a static and a skeletal mesh | 5 run, 0 failed |
| Same tests against a copy with 5 faults added on purpose | The 5 matching tests failed, the control test passed |

Run them again, adding `-- StaticRules SkeletalRules` or `-- CommandLine` for one half:

```
"D:\Tools & Utilities\blender.exe" --background --factory-startup --python-exit-code 1 --python Tests/Blender/test_export_batch.py
```

## Limits

- The FBX settings and the armature name `root` come from the blueprint and are provisional until S0-06.
- Animation export is switched on when the file contains actions, but no test covers it yet.
- Texture files, texel density, LODs and overlapping UVs are not checked.
- Claude did this work directly. The tools-programmer agent and the live Blender connection were not used, because the tests run without a window.
