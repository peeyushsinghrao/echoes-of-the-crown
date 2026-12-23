# QA test plan: Stage 0

Covers the 17 validation items in the Founder's onboarding message and the gates in `TECHNICAL_ARCHITECTURE.md` section 36. Later stages get their own section when they start.

## Rules

- Results are **PASS**, **PARTIAL**, **FAILED** or **NOT TESTED**. A failed test stays FAILED until it is fixed and run again.
- Every result needs evidence: a log, report, capture or measurement from the latest run.
- Read the number of tests that ran and failed. An exit code of 0 is not enough, and a run with 0 tests is a failure.
- Gameplay results count only from a packaged build.
- Look, sound and feel need a person's judgement.

## Severity

| Level | Meaning | Rule |
|---|---|---|
| P0 | Crash, lost data, blocked progress, build failure | Stops the gate |
| P1 | A main feature works incorrectly | Stops the gate unless the Founder accepts it |
| P2 | Noticeable but limited | Logged |
| P3 | Cosmetic | Logged |

These defect levels are separate from the task priorities in `TASKS.md`.

## Stage 0 results

| # | Item | Pass criterion | Task | Result |
|---|---|---|---|---|
| 1 | C++ compilation | Editor and Shipping targets, 0 errors | S0-04 | PASS: see `reports/2026-12-23_S0-04_FIRST_BUILD.md` |
| 2 | Blender automation | Validator accepts good files and rejects each broken one | S0-05 | PASS: 38 tests, 0 failed. See `reports/2026-12-23_S0-05_BLENDER_EXPORT.md` |
| 3 | Blender to Unreal | Scale, collision, material, skeleton, animation, reimport correct | S0-06 | PASS: 15 checks. See `reports/2026-12-23_S0-06_BLENDER_TO_UNREAL.md` |
| 4 | Playable character | Controllable in a packaged build | S0-09 | PARTIAL: automated checks pass, Founder review open. See `reports/2026-12-23_S0-09_PLAYABLE_CHARACTER.md` |
| 5 | Animation | Idle, walk, run and turn blend without popping | S0-09 | PARTIAL: automated checks pass, Founder review open. See `reports/2026-12-23_S0-09_PLAYABLE_CHARACTER.md` |
| 6 | Movement and camera | Camera stays out of walls in the test room | S0-09 | PARTIAL: automated checks pass, Founder review open. See `reports/2026-12-23_S0-09_PLAYABLE_CHARACTER.md` |
| 7 | Combat | One ability correct on server and client | S0-11 | NOT TESTED |
| 8 | Enemy | All states reachable, never stuck in 10 minutes | S0-12 | NOT TESTED |
| 9 | Companion | Follows and assists, no doorway blocked over 1.5 s | S0-13 | NOT TESTED |
| 10 | Multiplayer | Two players at 100 ms round trip and 2% loss | S0-10 | NOT TESTED |
| 11 | Horse | Rides, mounts and dismounts, 50 dismounts without a fault | S0-14 | NOT TESTED |
| 12 | Two riders | Both seated at full speed on slopes, AI and human passenger | S0-14 | NOT TESTED |
| 13 | Environment | All actors can move through it | S0-15 | NOT TESTED |
| 14 | Cinematic | In and out without a jump | S0-16 | NOT TESTED |
| 15 | Packaged build | Shipping build starts from a clean folder | S0-17 | NOT TESTED |
| 16 | Performance | Measured average and worst frame time, memory, VRAM | S0-07, S0-18 | PARTIAL: empty map measured |
| 17 | Backup and recovery | Restored copy compiles and opens | S0-19 | NOT TESTED |

The numeric limits are working values, mostly adapted from the blueprint PDF. Change them only with a recorded reason.

## Gate recommendation

- **GO:** all 17 items PASS.
- **CONDITIONAL GO:** no P0 defect, items 1, 3, 10, 11, 12, 15 and 17 PASS, and every other gap has an owner and a date.
- **NO-GO:** anything else.

The Founder makes the decision.
