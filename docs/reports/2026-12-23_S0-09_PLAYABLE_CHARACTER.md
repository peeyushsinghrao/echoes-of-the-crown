# S0-09: playable character

**Result:** works in automated tests and starts in a packaged build, 23 December 2026. The Founder's own judgement of the feel is still needed.

## Play it

Double-click `Play.bat`. On a new PC, first run `Tools\Unreal\install_placeholder_content.ps1` and `Tools\Build\build.ps1 -Step Package`.

| Action | Keyboard and mouse | Gamepad |
|---|---|---|
| Move | W A S D | Left stick, a small tilt walks |
| Walk | Hold left Ctrl | Tilt the stick less |
| Look | Mouse | Right stick |
| Quit | Alt + F4 | - |

The controls are provisional. The final layout belongs to Stage B.

## Watch the test

```
powershell -File Tools\Build\build.ps1 -Step Test -TestFilter Echoes.Hero -Show
```

Unreal opens and the character plays by itself. Pictures go to `Saved\BuildReports\Pictures`. Keep hands off the mouse and keyboard, because real input reaches the game.

## Evidence

The test starts the real level and presses real keys:

| Checked | Result |
|---|---|
| Run 500 cm/s, walk 230 cm/s, also diagonally, stop after release | PASS |
| Body turns towards the movement, feet move | PASS |
| Half stick gives half speed | PASS |
| Stick turns 180 degrees per second, mouse directions, pitch limits | PASS |
| Camera 380 cm behind, stays inside the room at a wall, returns afterwards | PASS |

- Hidden runs after the last code change: 4 of 4 passed.
- Runs on screen after the last code change: 3 of 5 passed. One hit the graphics driver crash below. In the other, something outside the test released the W key.
- Package: 0 errors, 0 warnings. The packaged game loads the test level.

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
