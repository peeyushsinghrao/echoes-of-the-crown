# Onboarding audit, 23 December 2026

Snapshot of what was inspected and found. Current status lives in `PROJECT_MEMORY.md`.

## Documents inspected

| Document | Result |
|---|---|
| Seven foundation documents | Read in full. The uploads and the repository copies were identical. |
| Two research PDFs | Read in full from extracted text. Some prices and table layouts were garbled by the extraction. |
| `3D_Game_Idea_Analysis.txt`, `Continue_game_development_.txt` | Missing |
| Other exported conversations | Missing |
| `References/Visual_References/` | Missing |
| Six ChatGPT links | Opened in a browser, content could not be loaded |

## Classification

**A. Approved.** D-001 to D-004 in `DECISIONS.md`, and PRD-F-001 to PRD-F-030.

**B. Provisional.** Title, hub and region names, world size, 10-20 minute vertical slice, 60 FPS, three bosses, listen server, Gameplay Ability System, StateTree, World Partition, character switching at the hub.

**C. Research-backed recommendations.** C++ first, networking from the start, one editor writer at a time, evidence before "done", no AI-generated hero meshes, a small enemy roster, free scanned environment assets.

**D. Unverified claims.** Every price and exchange rate, legal statements, the production-hour model, plugin support for UE 5.6 other than FlowGraph and Flopperam, and every performance number.

**E. Unresolved.** Story, setting, antagonist, character designs, combat rules, weapons, progression depth, save rules for co-op guests, online service, target hardware, and requests F-01 to F-08.

## Contradictions

| # | Conflict | Resolution |
|---|---|---|
| 1 | Documents said UE 5.9 with 5.8.4 fallback. The Founder says 5.6. The PC has 5.4.4. | Documents corrected (D-001). Installation is F-01. |
| 2 | Kunal always steers the horse, but the player must be able to use it while playing Ishi | F-04 |
| 3 | The feasibility PDF and the foundation documents disagree on whether the protagonists are fictional | F-03 |
| 4 | Blueprint reduces the horse to one rider if its prototype fails. The PRD protects two riders. | PRD wins |
| 5 | Combat is "combo-based" in the PRD, "selected combo and tactical elements" in the README | PRD wins. Details belong to Stage B. |
| 6 | The three source-of-truth lists rank documents differently | Used here: latest Founder decision, `DECISIONS.md`, the document that owns the subject, then research |
| 7 | Vertical slice is 10-20 minutes in the plans, 20 in the blueprint, 10-15 in the feasibility PDF | Provisional 10-20 |
| 8 | Stage 0 costs $470 or $964 depending on the PDF | Zero additional spend planned |
| 9 | Blueprint puts Stage 0 before Stage A. The plans put it inside Stage A. | The plans win |
| 10 | Requirements are marked approved inside documents that are themselves drafts | The direction is confirmed by D-003. The documents still await approval. |

## Gaps

- No owner for save and load, or for rights and consent. Assigned in PC-001.
- No department for localisation or community and marketing. Not needed before Stage D.
- No installed skills for Unreal networking, StateTree, Sequencer, rigging or Blender modelling.
- No measured target hardware.
- The foundation documents carry PDF-conversion damage: stray code fences, broken tables, headings inside code blocks. The words are intact. Cleanup is worthwhile but was not done.

## Corrections made

- File names now match the names the documents use, for example `PRD (1).md` is `PRD.md`.
- Research PDFs moved to `References/`, contents unchanged.
- Engine and Blender versions corrected in six files, including three lines in `CLAUDE.md` under the Founder's direct instruction.
- One stray character removed from the first heading of `STUDIO_OPERATIONS.md`.
- Section 40 and change report PC-001 added to `PRODUCTION_PHASES.md`.

## Checks that ran

| Check | Result |
|---|---|
| UE version from `Build.version` | 5.4.4 |
| Compiler search | None found |
| Blender headless export and re-import | Passed: mesh and collision both 1.0 m |
| Blender MCP connection | Connected, addon up to date, telemetry off |
| Studio skill settings helper and artifact check | Both ran after the missing files were added |
| Every slash command in the documents exists | 174 local skills and 3 synced ones checked |
| GitHub push | Failed: no login on this PC |

Not tested: anything in Unreal, compilation, packaging, networking, performance, music generation, lip sync.
