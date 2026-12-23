# Project memory

Evolving knowledge for the next session. Rules are in `CLAUDE.md`, decisions in `DECISIONS.md`, work in `TASKS.md`.

## Current state (2026-12-23)

- **Stage A, Stage 0 has started.** The empty C++ project compiles, passes its test, packages and runs. No gameplay or production asset exists.
- Work is on the local branch `claude/studio-initialization`. It has not been pushed: this PC has no GitHub login, and F-02 (private repository) should come first.
- S0-05, the Blender export checker, is done.
- **Next action:** Founder plays S0-09 (`Play.bat`), then S0-10 (two-player).

## Development PC

| Item | Verified |
|---|---|
| Model | Lenovo 83GS laptop, Windows 11 Home |
| CPU | Intel Core i5-12450HX, 8 cores, 12 threads |
| Memory | 16 GB, about 3 GB free with Blender and Unreal open |
| GPU | RTX 3050 Laptop, 6 GB VRAM, driver 610.74 |
| Storage | One 512 GB NVMe drive. Free: C: 58 GB, D: 96 GB |
| Unreal | 5.4.4 at `D:\UE_5.4`. The project engine (D-006). Do not install 5.6 (D-005). |
| Blender | 5.2.5 LTS in `D:\Tools & Utilities`, not on PATH |
| Compiler | Visual Studio 2022 17.14, MSVC 14.38 and 14.44, SDK 10.0.22621 |
| Git | 2.56.1 with LFS. GitHub CLI not installed. |
| Other | Python 3.13, Node 26, uv, .NET 8 runtime. No ffmpeg or CMake on PATH. |

C: and D: are on the same physical drive, so copying between them is not a backup.

## Technical lessons

- Scripts that run Unreal without its window must scan the asset registry first, or engine assets are not found.
- Unreal rewrites `Config/*.ini` when it runs. Review those files before each commit. It once added a security token through the AndroidFileServer plugin, which is now disabled.
- An open Unreal Editor blocks command-line builds. Close it first.
- Claude's shell cannot open the GitHub sign-in window. The Founder signs in once from a normal PowerShell window.
- PowerShell sessions opened before Git was installed cannot find `git`. Git Bash can.
- Call Blender by its full path, in quotes, with `--background --factory-startup --python-exit-code 1`.
- Export FBX in centimetres. In metres, Unreal shows models 100 times too small or puts a scale of 100 on the top bone. `export_batch.py` handles this. Do not use the blueprint's settings by hand.
- Stairs: the body walks on a hidden ramp along the step edges and ignores the visible steps. Feet are placed by the animation. Build them with `stairs()` in `create_test_gym.py`.
- Hunt glitches with `build.ps1 -Step Record`, not by eye. The game plays a fixed route and logs every frame. Add a part to the route in `EchoesAutoplaySubsystem.cpp` for each new movement feature.
- Movement speeds must match the animations, or the feet slide. The placeholder walks at 240.0 and runs at 531.8 cm/s.
- Call `Halt()` on the hero with every teleport. Normalise yaw differences with `FRotator::NormalizeAxis`: `FindDeltaAngleDegrees` is wrong beyond one full turn.
- After `install_placeholder_content.ps1`, run `fix_foot_rig.py`. Epic's foot rig sinks the hips on stairs.
- On-screen test runs (`-Show`) can lose held keys to something outside the test. The hidden runs are the measurement.
- Without its window, Unreal does not load every editor module. `StaticMeshEditorSubsystem` is missing, so read mesh properties directly.
- The studio skills need `.claude/docs`, `.claude/scripts` and `project.yaml` in the repository, plus `yaml-helper.sh` in the user-level `.claude/hooks` folder.
- Epic's Unreal MCP needs UE 5.8 or later. UnrealClaude targets 5.7. The Flopperam plugin needs 5.5. None of them work with this project's 5.4.4, so use editor Python.
- FlowGraph 2.1 is the last release that supports UE 5.4. Pin it if FlowGraph is chosen.
- UE 5.4 blocks MSVC 14.39 and prefers 14.38. Do not assume the newest Visual Studio compiler works.
- The six shared ChatGPT links open but report "Details could not be loaded".

## Where things go

| Content | Location |
|---|---|
| Foundation documents, decisions, tasks, memory | Repository root |
| Research, QA, budget, asset register, reports | `docs/` |
| Architecture decisions | `docs/architecture/` |
| Design, narrative, art, UX documents | `design/`, because the studio skills read and write there |
| Original research PDFs | `References/`, never edited |
| Our tools | `Tools/` |

`README.md` suggested `docs/design/`. `design/` replaces it so that the skills' checks work.

## Risks

| Risk | Level | Response |
|---|---|---|
| No in-editor MetaHuman Creator in UE 5.4 | High | Decide how heroes are made at the Stage 0 gate |
| 16 GB RAM and 6 GB VRAM are below Epic's recommendation | Critical | Measure in S0-07 before choosing Lumen, Nanite or a target spec |
| Scope is large for one person. The blueprint estimates 2,940 to 6,950 hours. | Critical | Stage gates, and real measurements from Stage 0 |
| Public repository | High | F-02 |
| Identity and consent for the protagonists | High | F-03, before Stage B |
| Graphics driver crash with Lumen and virtual shadows | High | Worked around with `r.Lumen.AsyncCompute=0`. Watch for a return |
| No backup, one physical drive | High | S0-03, S0-19 |
| Two-rider horse over the network | High | S0-14 |
| Co-op added late | High | Networking comes before combat in Stage 0 |
| UE 5.4 lacks features the research relies on | Medium | `docs/AAA_RESEARCH.md` lists them |

## Session log

**2026-12-24, glitch hunt.** Built a frame recorder, then found and fixed camera jumps in doorways, abrupt stops, a pose flash when turning back, sinking hips on stairs and foot sliding. See `docs/reports/2026-12-24_S0-09_GLITCH_HUNT.md`. Next: the Founder tries it, then S0-10.

**2026-12-24, Founder feedback.** Walk by default, Shift to run, smoother acceleration. New stairs with a hidden ramp. Camera and mouse were approved.

**2026-12-23, S0-09.** First playable character, test level, visible test mode and `Play.bat`. Found and worked around a graphics driver crash.

**2026-12-23, S0-06.** Built and tested the import tool. Found and fixed the unit fault in the blueprint's export settings.

**2026-12-23, first build.** Installed Visual Studio, then compiled, tested, packaged and launched the project. Measured an empty map. GitHub sign-in and the private setting are postponed by the Founder, so commits exist only on this PC.

**2026-12-23, engine.** The Founder said not to install UE 5.6. Checked that the installed 5.4.4 covers the Stage 0 prototypes. The Founder then confirmed 5.4.4 as the project engine (D-006).

**2026-12-23, S0-05.** Built and tested `Tools/Blender/export_batch.py`. UE 5.6, the compiler and the GitHub login were still missing, and the repository was still public.

**2026-12-23, onboarding.** Read the documents and both PDFs, audited the PC and skills, corrected versions, repaired the skill installation, created the records and planned Stage 0. Not done: Unreal compile, push, reading earlier conversations and visual references.
