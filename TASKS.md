# Tasks

**Stage:** A, Concept Development and Stage 0 Validation
**Updated:** 2026-12-23

This file is the task board and the Stage 0 plan. Pass criteria are in `docs/QA_TEST_PLAN.md`. Department phases are in `PRODUCTION_PHASES.md`.

**How to read the skill tables:** run the commands from top to bottom. "Agent" rows are not slash commands. Ask for them in words, for example "use the ue-gas-specialist agent". A task without a matching skill says so.

## Done

| ID | Task | Evidence |
|---|---|---|
| ON-01 | Read all seven foundation documents and both research PDFs | `docs/reports/2026-12-23_ONBOARDING_AUDIT.md` |
| ON-02 | Audit PC, software, skills and repository | Same report |
| ON-03 | Correct engine and Blender versions | Git diff on `claude/studio-initialization` |
| ON-04 | Install the missing support files for the studio skills | Settings helper and artifact check both ran |
| ON-05 | Check Blender 5.2.5 headless export | Cube with `UCX_` collision exported to FBX and re-imported at 1.0 m |
| ON-06 | Create the studio records | This branch |

## Stage 0 overview

| ID | Task | Phase | Depends on | Priority | Status |
|---|---|---|---|---|---|
| S0-01 | Install the C++ toolchain | P24.01 | None | P0 | DONE |
| S0-02 | Confirm and pin the engine | P24.01 | None | P0 | DONE |
| S0-03 | Source control and backup setup | P24.02 | GitHub login, F-02 | P0 | BLOCKED, Founder will do both later |
| S0-04 | C++ project that compiles and packages | P12.01, P24.03 | S0-01, S0-02 | P0 | DONE |
| S0-05 | Blender export and validation tool | P21.02 | None | P1 | DONE |
| S0-06 | Blender to Unreal transfer | P21.03 | S0-04, S0-05 | P0 | DONE |
| S0-07 | Early performance check on this PC | P23.01 | S0-04 | P0 | IN PROGRESS |
| S0-08 | Unreal editor automation trial | P02.02 | S0-04 | P2 | BACKLOG |
| S0-09 | Playable character, animation, movement, camera | P12.02, P12.03 | S0-04 | P0 | REVIEW, Founder to try the changes |
| S0-10 | Two-player session | P16.01 | S0-09 | P0 | BACKLOG |
| S0-11 | One combat ability | P13.01 | S0-10 | P0 | BACKLOG |
| S0-12 | One enemy | P14.02 | S0-11 | P0 | BACKLOG |
| S0-13 | Companion and AI-to-human handover | P14.04, P14.06 | S0-10, S0-11 | P0 | BACKLOG |
| S0-14 | Two-rider horse | P17.01 to P17.08 | S0-13, F-04 | P0 | BACKLOG |
| S0-15 | Small test environment | P05.04, P07.02 | S0-06, S0-07 | P1 | BACKLOG |
| S0-16 | Cinematic in and out of gameplay | P11.03, P11.05 | S0-09 | P1 | BACKLOG |
| S0-17 | Packaged Stage 0 build | P24.03, P24.04 | S0-09 to S0-16 | P0 | BACKLOG |
| S0-18 | Performance report | P23.02, P23.03 | S0-17 | P0 | BACKLOG |
| S0-19 | Restore drill | P24.02 | S0-03, S0-06 | P0 | BACKLOG |
| S0-20 | Stage 0 assessment and Founder gate | P01.06 | All | P0 | BACKLOG |

The eight-week plan in `MASTER_PROJECT_PLAN.md` stays a planning model. Effort is recorded per task as it is measured.

## Stage 0 tasks

### S0-01: Install the C++ toolchain

- **Work:** Visual Studio 2022, workload "Game development with C++", MSVC 14.38 for UE 5.4.4, Windows SDK 10.0.22621.
- **Owner:** Founder approves the administrator prompt. Claude verifies.
- **Acceptance:** `vswhere` finds VS 2022, and Unreal's build tool reports a valid compiler and SDK.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| - | No skill needed | Standard installer | Version record in `PROJECT_MEMORY.md` |

### S0-02: Confirm and pin the engine

- **Evidence:** `Build.version` reads 5.4.4. Pinned by hand in `project.yaml` and `docs/engine-reference/unreal/VERSION.md`, because `/setup-engine` would also rewrite `CLAUDE.md`.
- **Work:** UE 5.4.4 confirmed by the Founder (D-006). Documents corrected. Pin the version for the studio skills.
- **Owner:** Claude.
- **Acceptance:** `Engine/Build/Build.version` and every document say 5.4.4, and `project.yaml` names the engine.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | `/setup-engine unreal 5.4` | Repository root. Pins the version for the studio skills. | Engine entries in `project.yaml` and an engine reference folder |
| 2 | `/project-stage-detect` | Confirms that the skills see the project correctly | Stage and gap report |

The skills' own Unreal reference is written for 5.8. Check every API against the installed engine's headers.

### S0-03: Source control and backup setup

- **Work:** Sign in to GitHub, push the working branch, compare Diversion, Perforce and Git LFS for Unreal assets, set up a second copy on another device.
- **Owner:** devops-engineer agent, Claude.
- **Acceptance:** Push works. A binary-asset proposal exists. Two copies exist outside the working folder, one of them off this PC.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | Agent: devops-engineer | Compares the options on this PC | Comparison notes |
| 2 | `/architecture-decision binary-asset-version-control` | Records the choice | `docs/architecture/adr-*.md` |

### S0-04: C++ project that compiles and packages

- **Work:** Third-person C++ project `EchoesOfTheCrown`, one main module, one automated test, scripted compile and package.
- **Owner:** unreal-specialist agent, Claude.
- **Evidence:** `docs/reports/2026-12-23_S0-04_FIRST_BUILD.md`. Skills used: `/gamedev:unreal-cpp-gameplay`, `/gamedev:unreal-packaging`. `/test-setup` and `/code-review` were not used.
- **Acceptance:** Editor and Shipping targets build with 0 errors. The test runner reports at least 1 test run and 0 failed. A packaged empty level starts outside the editor.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | `/gamedev:unreal-cpp-gameplay` | `Source/`. Class, module and reflection rules. | Module and base classes |
| 2 | `/test-setup` | `Tests/`. Sets up the engine test runner. | Test folders and runner |
| 3 | `/gamedev:unreal-packaging` | `Tools/Build/`. Cook and package commands. | Scripted Win64 build |
| 4 | `/code-review Source/` | Review before commit | Findings list |

### S0-05: Blender export and validation tool

- **Work:** `Tools/Blender/export_batch.py`: checks units, transforms, names, UVs, collision names and skeleton root, exports FBX, writes a JSON manifest.
- **Owner:** Claude.
- **Acceptance:** Good test files pass. Each deliberately broken file fails with a clear message and a non-zero exit code.
- **Evidence:** `docs/reports/2026-12-23_S0-05_BLENDER_EXPORT.md`, 38 tests run, 0 failed.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | Agent: tools-programmer | Writes and tests the script with headless Blender | Script, test files, manifest |
| 2 | Blender MCP tools (`get_scene_info`, `look`) | Visual check in the open Blender. Not a slash command. | Screenshots |

### S0-06: Blender to Unreal transfer

- **Work:** One static mesh with collision, one skeletal mesh, one animation, one material set. Import, change, reimport.
- **Owner:** technical-artist agent.
- **Evidence:** `docs/reports/2026-12-23_S0-06_BLENDER_TO_UNREAL.md`, 15 checks, 0 failed.
- **Acceptance:** 1 m in Blender is 100 cm in Unreal. Collision, materials, skeleton and animation are correct. Reimport keeps assigned materials.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | Agent: technical-artist | Import settings and scripted import | Import script and report |
| 2 | `/asset-audit` | `Content/`. Names and formats. | Audit report |

### S0-07: Early performance check on this PC

- **Work:** Measure compile time, editor memory, cook time and frame time in an empty level and a small lit level with and without Lumen and Nanite.
- **Owner:** performance-analyst agent.
- **Progress:** Empty-map frame rates recorded in `docs/reports/2026-12-23_S0-04_FIRST_BUILD.md`. A scene with content is still needed.
- **Acceptance:** Numbers recorded with settings. A recommendation for F-05.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | `/perf-profile` | Packaged test level | Profile report |
| 2 | `/gamedev:performance-optimization` | Finds the limiting factor | Ranked causes |

### S0-08: Unreal editor automation

- **Work:** Drive the editor with its built-in Python plugin and command-line tools: create a level, place actors, import an asset, save. None of the installed Unreal MCP tools support UE 5.4.
- **Owner:** tools-programmer agent, Claude.
- **Acceptance:** A script runs without the editor window, makes the changes and reports success or failure correctly.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| - | Agent: tools-programmer | No installed skill fits UE 5.4 | Scripts in `Tools/Unreal/` |

Do not use `/unreal-engine-skills-for-claude-code:unreal-mcp` or the `/unreal-mcp-` skills on this project.

### S0-09: Playable character, animation, movement, camera

- **Work:** One placeholder hero with idle, walk, run, turn, follow camera and gamepad plus keyboard input.
- **Owner:** gameplay-programmer agent.
- **Evidence:** `docs/reports/2026-12-23_S0-09_PLAYABLE_CHARACTER.md` and `docs/reports/2026-12-24_S0-09_GLITCH_HUNT.md`. Automated checks pass.
- **Acceptance:** Playable in a packaged build. The camera does not pass through walls in the test room.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | `/gamedev:unreal-enhanced-input` | Input actions and mapping contexts | Input setup |
| 2 | `/gamedev:unreal-cpp-gameplay` | `Source/.../Characters/` | `AEchoesHeroCharacter` |
| 3 | `/gamedev:camera-systems` | Follow camera, collision, smoothing | Camera component |
| 4 | `/gamedev:unreal-blueprints` | Thin Blueprint layer for assets | `BP_` classes |

### S0-10: Two-player session

- **Work:** Listen server with two heroes, first on one PC, then with simulated delay and loss. Compare online services on paper.
- **Owner:** ue-replication-specialist agent.
- **Acceptance:** Two players join, move and see each other correctly at 100 ms round trip and 2% loss.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | Agent: ue-replication-specialist | No installed Unreal networking skill exists | Session and replication code |
| 2 | `/architecture-decision network-topology` | Records the topology | ADR |

### S0-11: One combat ability

- **Work:** One attack through the Gameplay Ability System with one attribute, one temporary effect and hit feedback, working for both players.
- **Owner:** ue-gas-specialist agent.
- **Acceptance:** Attack, damage and effect are correct on server and client. An automated test covers the damage rule.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | `/quick-design one placeholder melee attack` | Small spec only. Combat design belongs to Stage B. | Short spec |
| 2 | Agent: ue-gas-specialist | No installed GAS skill | Ability, attribute set, effect |
| 3 | `/gamedev:game-feel` | Hit pause, shake, reaction | Tuned feedback |
| 4 | `/code-review` | Review before merge | Findings |

### S0-12: One enemy

- **Work:** One enemy that sees, chases, attacks and loses the player. Compare StateTree with a Behavior Tree.
- **Owner:** ai-programmer agent.
- **Acceptance:** Every state is reachable in the test room and the enemy never gets stuck during a 10-minute run.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | `/gamedev:game-ai` | Chooses the behaviour structure | State list |
| 2 | `/gamedev:unreal-behavior-trees` | Behavior Tree half of the comparison. It does not teach StateTree. | Test tree |
| 3 | Agent: unreal-specialist | StateTree half of the comparison | Test StateTree |
| 4 | `/architecture-decision enemy-ai-framework` | Records the choice | ADR |

### S0-13: Companion and AI-to-human handover

- **Work:** The second hero follows, helps in combat, and changes between AI and human control without being respawned.
- **Owner:** ai-programmer and ue-replication-specialist agents.
- **Acceptance:** 10 join and leave cycles keep position and health. No doorway is blocked for more than 1.5 seconds.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | `/gamedev:ai-behavior-trees-utility-ai` | Follow and assist decisions | Behaviour design |
| 2 | Agent: ai-programmer | Companion controller | Working companion |
| 3 | Agent: ue-replication-specialist | Possession changes | Handover code and test |

### S0-14: Two-rider horse

- **Work:** Placeholder horse, two seats, mount, dismount, riding camera, AI passenger, human passenger, disconnect while riding.
- **Owner:** gameplay-programmer and ue-replication-specialist agents.
- **Acceptance:** Both riders stay seated at full speed on slopes at 100 ms and 2% loss. No dismount ends inside geometry in 50 attempts. If it fails, the result goes to the Founder. The requirement is not reduced.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | `/quick-design two-rider horse prototype` | Seat, control and dismount rules from F-04 | Short spec |
| 2 | `/gamedev:unreal-cpp-gameplay` | `Source/.../Mounts/` | Horse character and seats |
| 3 | `/gamedev:camera-systems` | Riding camera | Camera mode |
| 4 | Agent: ue-replication-specialist | Seat replication | Network test |

### S0-15: Small test environment

- **Work:** One outdoor corner and one doorway from placeholder pieces, sized from the character.
- **Owner:** level-designer and technical-artist agents.
- **Acceptance:** Player, companion, enemy and horse can all move through it. Frame time recorded.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | `/gamedev:level-design` | Sizes and route. Its checks target Godot, so use the principles only. | Layout notes |
| 2 | Agent: technical-artist | Builds the layout with the scripts from S0-08 | Test map |

### S0-16: Cinematic in and out of gameplay

- **Work:** One 10-second Sequencer shot using the live hero, then control returns.
- **Owner:** Claude with the unreal-specialist agent.
- **Acceptance:** No position jump or camera snap. Works in the packaged build. Behaviour with two players is recorded.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | `/gamedev:camera-systems` | Blend rules | Blend settings |
| 2 | Agent: unreal-specialist | No installed Sequencer skill | Level Sequence |

### S0-17: Packaged Stage 0 build

- **Owner:** devops-engineer agent.
- **Acceptance:** A Win64 Shipping build starts from a clean folder and every prototype works in it.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | `/gamedev:unreal-packaging` | Final cook and package | Build and log |
| 2 | `/qa-plan` | Test list for the build | QA plan |
| 3 | `/smoke-check` | Runs the critical path | Pass or fail report |

### S0-18: Performance report

- **Owner:** performance-analyst agent.
- **Acceptance:** Average and worst frame time, memory and VRAM from the packaged build, with settings.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | `/perf-profile` | Packaged build with Unreal Insights | Profile report |

### S0-19: Restore drill

- **Acceptance:** The project is restored to a new folder from the off-PC copy, then compiles and opens. A damaged asset is rolled back.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | Agent: devops-engineer | No installed skill covers restores | Drill record |

### S0-20: Stage 0 assessment and Founder gate

- **Acceptance:** Every criterion is PASS, PARTIAL, FAILED or NOT TESTED with evidence. Recommendation is GO, CONDITIONAL GO or NO-GO. The Founder decides.

| Order | Activate | Where and why | Expected output |
|---|---|---|---|
| 1 | `/test-evidence-review` | Checks the evidence itself | Evidence review |
| 2 | `/tech-debt scan` | Prototype shortcuts to discard | Debt list |
| 3 | `/milestone-review` | Pulls the results together | Stage 0 report |

## Prepared for Stage B, not started

Story concepts, game design and art direction start after the Stage 0 gate. Their commands are in section 40 of `PRODUCTION_PHASES.md`.
