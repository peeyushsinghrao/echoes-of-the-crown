# Project memory

Evolving knowledge for the next session. Rules are in `CLAUDE.md`, decisions in `DECISIONS.md`, work in `TASKS.md`.

## Current state (2026-12-23)

- **Stage A, before Stage 0.** No game code, Unreal project or production asset exists.
- Work is on the local branch `claude/studio-initialization`. It has not been pushed: this PC has no GitHub login, and F-02 (private repository) should come first.
- S0-05, the Blender export checker, is done.
- **Next action:** Founder confirms the engine (F-01), the compiler (F-09) and the private repository (F-02).

## Development PC

| Item | Verified |
|---|---|
| Model | Lenovo 83GS laptop, Windows 11 Home |
| CPU | Intel Core i5-12450HX, 8 cores, 12 threads |
| Memory | 16 GB, about 3 GB free with Blender and Unreal open |
| GPU | RTX 3050 Laptop, 6 GB VRAM, driver 610.74 |
| Storage | One 512 GB NVMe drive. Free: C: 58 GB, D: 96 GB |
| Unreal | 5.4.4 at `D:\UE_5.4`. **Do not install 5.6 (D-005).** |
| Blender | 5.2.5 LTS in `D:\Tools & Utilities`, not on PATH |
| Compiler | **None** |
| Git | 2.56.1 with LFS. GitHub CLI not installed. |
| Other | Python 3.13, Node 26, uv, .NET 8 runtime. No ffmpeg or CMake on PATH. |

C: and D: are on the same physical drive, so copying between them is not a backup.

## Technical lessons

- PowerShell sessions opened before Git was installed cannot find `git`. Git Bash can.
- Call Blender by its full path, in quotes, with `--background --factory-startup --python-exit-code 1`.
- FBX settings that kept a cube at 1.0 m on re-import into Blender: `apply_scale_options='FBX_SCALE_ALL'`, `axis_forward='-Z'`, `axis_up='Y'`, `add_leaf_bones=False`. Not yet tested in Unreal.
- The studio skills need `.claude/docs`, `.claude/scripts` and `project.yaml` in the repository, plus `yaml-helper.sh` in the user-level `.claude/hooks` folder.
- Epic's Unreal MCP needs UE 5.8 or later. UnrealClaude targets 5.7. Only the Flopperam local plugin lists 5.6.
- FlowGraph 2.3 is the last release that supports UE 5.6. Pin it if FlowGraph is chosen.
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
| Engine version unconfirmed and no compiler | Blocker | F-01, F-09 |
| 16 GB RAM and 6 GB VRAM are below Epic's recommendation | Critical | Measure in S0-07 before choosing Lumen, Nanite or a target spec |
| Scope is large for one person. The blueprint estimates 2,940 to 6,950 hours. | Critical | Stage gates, and real measurements from Stage 0 |
| Public repository | High | F-02 |
| Identity and consent for the protagonists | High | F-03, before Stage B |
| No backup, one physical drive | High | S0-03, S0-19 |
| Two-rider horse over the network | High | S0-14 |
| Co-op added late | High | Networking comes before combat in Stage 0 |
| UE 5.6 lacks features the research relies on | Medium | `docs/AAA_RESEARCH.md` lists them |
| Previous conversations are unavailable | Medium | Founder exports the text files |

## Session log

**2026-12-23, engine.** The Founder said not to install UE 5.6. Checked that the installed 5.4.4 covers the Stage 0 prototypes. The foundation documents still say 5.6 until F-01 is answered.

**2026-12-23, S0-05.** Built and tested `Tools/Blender/export_batch.py`. UE 5.6, the compiler and the GitHub login were still missing, and the repository was still public.

**2026-12-23, onboarding.** Read the documents and both PDFs, audited the PC and skills, corrected versions, repaired the skill installation, created the records and planned Stage 0. Not done: Unreal compile, push, reading earlier conversations and visual references.
