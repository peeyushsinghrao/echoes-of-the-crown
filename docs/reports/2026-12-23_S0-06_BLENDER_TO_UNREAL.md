# S0-06: Blender to Unreal transfer

**Result:** PASS on 23 December 2026, Blender 5.2.5 LTS and UE 5.4.4.

## Use

1. Export with `Tools/Blender/export_batch.py` (see the S0-05 report).
2. Close the Unreal Editor and import the manifest it wrote:

```
$env:ECHOES_MANIFEST = "D:\echoes of the crown\ArtExports\crate.manifest.json"
$env:ECHOES_DESTINATION = "/Game/Echoes/Props"
D:\UE_5.4\Engine\Binaries\Win64\UnrealEditor-Cmd.exe "D:\echoes of the crown\EchoesOfTheCrown.uproject" -run=pythonscript -script="D:/echoes of the crown/Tools/Unreal/import_assets.py" -unattended -nullrhi
```

The tool checks every imported asset against the manifest and writes `*.import.json`.

## Faults found and fixed

| Fault with the blueprint's settings | Effect | Fix |
|---|---|---|
| FBX written in metres | Models arrived 100 times too small | Export in centimetres |
| Converting units in Unreal instead | The top bone got a hidden scale of 100. Everything attached to a bone, such as a rider on a horse, would inherit it. | Same fix, so no conversion is needed |

The conversion happens in memory. The Blender file stays in metres.

## Evidence

`powershell -File Tests\Pipeline\run.ps1` ran 15 checks, 0 failed:

- Static mesh: size, direction, two material slots and collision are correct. 1 m in Blender is 100 cm in Unreal.
- Skeletal mesh: size, material and bones are correct, joint in the right place, no hidden scale.
- Animation: one clip of 1 second, 90 degree turn and 50 cm rise measured in Unreal.
- Reimport: the new size arrives and the material assigned in Unreal is kept.
- The checker itself notices a wrong height, direction, material and collision.

The import tool was also run on its own. It accepted a good export and refused a file that had been changed after validation. The 38 Blender tests still pass.

Skill used: `/asset-audit all`. Verdict NOT ASSESSED: one map in the project and no art standards yet.

## Conventions now confirmed

- Blender: metres, Z up, front of the model towards -Y. Blender +Y becomes Unreal -Y.
- The armature object is named `root` and becomes the top bone in Unreal.
- Materials are made in Unreal. Slots keep their Blender names.

## Limits

- Tested with simple boxes, not a real character. Textures, morph targets, LODs and sharing one skeleton between meshes are not tested.
- Blender constraints that store distances are not rescaled. Bake such animation before export.
- The result was measured, not looked at on screen.
