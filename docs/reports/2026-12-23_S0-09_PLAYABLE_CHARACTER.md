# S0-09: playable character

**Result:** works in automated tests and starts in a packaged build, 23 December 2026. The Founder's own judgement of the feel is still needed.

## Play it

Double-click `Play.bat`. On a new PC, first run `Tools\Unreal\install_placeholder_content.ps1` and `Tools\Build\build.ps1 -Step Package`.

| Action | Keyboard and mouse | Gamepad |
|---|---|---|
| Walk | W A S D | Left stick. A small tilt walks slowly. |
| Run | Hold Shift while moving | Click the left stick once. It runs until the hero stops. |
| Look | Mouse | Right stick |
| Quit | Alt + F4 | - |

Walking by default and Shift to run is the Founder's choice (D-011). The rest of the layout belongs to Stage B.

## Watch the test

```
powershell -File Tools\Build\build.ps1 -Step Test -TestFilter Echoes.Hero -Show
```

Unreal opens and the character plays by itself. Pictures go to `Saved\BuildReports\Pictures`. Keep hands off the mouse and keyboard, because real input reaches the game.

## Evidence

The test starts the real level and presses real keys:

| Checked | Result |
|---|---|
| W walks at 230 cm/s, Shift with W runs at 500 cm/s, also diagonally and backwards, stops after release | PASS |
| Running builds up from walking instead of jumping to full speed | PASS |
| Stick: half tilt is half walking speed, a click runs, stopping ends the run | PASS |
| Body turns towards the movement, feet move | PASS |
| Stick turns 180 degrees per second, mouse directions, pitch limits | PASS |
| Camera 380 cm behind, stays inside the room at a wall, returns afterwards | PASS |

- Hidden runs after the last code change: 3 of 3 passed.
- Runs on screen after the last code change: 3 of 5 passed. One hit the graphics driver crash below. In the other, something outside the test released the W key.
- Package: 0 errors, 0 warnings. The packaged game loads the test level.

## Stairs

**Founder feedback, 24 December:** the stairs felt unprofessional.

**Cause:** the old test stairs were 6 blocks of 20 cm, leading up to a 1.2 m drop with no landing. Climbing real step blocks also makes the body rise unevenly.

**Fix, as many shipped games do:** 10 steps of 18 cm by 30 cm with a landing. The body ignores the visible steps and walks on a hidden ramp along their edges. The animation's foot placement puts the feet on the visible steps. The test level builds this with `stairs()` in `Tools/Unreal/create_test_gym.py`. Every future staircase should be built the same way.

| Measured while running up | Hidden ramp | Real steps (control) |
|---|---|---|
| Body's swing around a straight climb | 0.0 cm | 4.0 to 4.2 cm |
| Camera's largest jump in one frame | 0.0 cm | not measured |

The control run turns the ramp off inside the test, to prove that the measurement can tell the two apart.

**Known limitation:** standing still on the stairs, a heel floats about 4 cm and the toes sink 2 to 5 cm into the next step. The placeholder's simple foot placement does not tilt the foot to the step edge. Final animations should fix this.

## Graphics driver crash

One of the first two on-screen starts ended in a graphics driver crash (`DXGI_ERROR_DEVICE_HUNG`, UE 5.4.4, driver 610.74). Lumen on async compute and virtual shadow maps were active at that moment. Similar reports exist for [newer Unreal versions](https://forums.unrealengine.com/t/ue-5-8-4-dxgi-error-device-hung-at-frame-4-of-editor-cold-start-nanite-vsm-culling-lumen-screen-probe-gather-on-async-compute-rtx-4070/2874052), without a confirmed fix.

`r.Lumen.AsyncCompute=0` is now set in `Config/DefaultEngine.ini`. Four on-screen editor starts and two packaged starts since then had no crash. That is encouraging, not proof. If it returns, try another driver version or turn Lumen off.

## Design choices

- `AEchoesHeroCharacter` is the shared base for both heroes. Mesh, animation and input are set in a Blueprint.
- Walking scales the input instead of the speed limit, so that co-op prediction stays correct. To be tested in S0-10.
- Mouse and stick use one camera function. The stick is multiplied by frame time, which Epic's template does not do.
- The mannequin and its animations are Epic's content and are not stored in the repository.

Skills used: `/gamedev:unreal-enhanced-input`, `/gamedev:unreal-cpp-gameplay`, `/gamedev:camera-systems`, `/gamedev:unreal-blueprints`.

## Not covered

Jumping, slopes and stairs, a physical gamepad, frame rate in this level, and how it feels to a person.
