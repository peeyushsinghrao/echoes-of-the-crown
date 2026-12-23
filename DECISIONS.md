# Decisions

Record of Founder decisions and open decision requests. The latest explicit Founder decision overrides every other document.

## Decided

| ID | Date | Decision | Source | Consequence |
|---|---|---|---|---|
| D-001 | 2026-12-23 | The project uses **Unreal Engine 5.6** and **Blender 5.2.5 LTS**. Every other version written in the documents is wrong. | Founder, onboarding message | All seven foundation documents corrected. The research PDFs are unchanged and are superseded on this point. |
| D-002 | 2026-12-23 | Skills must be used throughout production, and phase and task documents must name the exact commands to activate. | Founder, onboarding message | `SKILLS_AND_WORKFLOWS.md`, `TASKS.md` and section 40 of `PRODUCTION_PHASES.md`. |
| D-003 | 2026-12-23 | The current direction in the onboarding message is the product baseline: third-person action-adventure RPG, semi-open world, Kunal and Ishi both playable, AI companion, optional two-player online co-op, one shared horse, about 3-5 hours, PC first. | Founder, onboarding message | Matches PRD-F-001 to PRD-F-030. The story stays open. |
| D-004 | 2026-12-23 | Claude may install verified free tools without asking each time. Paid, administrator-level, security-sensitive, externally exposed and irreversible actions still need approval. | Founder, onboarding message | Applied in the requests below. |
| D-005 | 2026-12-23 | **Do not install Unreal Engine 5.6.** | Founder, chat | D-001 still names 5.6 as the engine, so the project engine must be confirmed. See F-01. |

The seven foundation documents still carry the status "Draft, awaiting Founder approval".

## Open requests

### F-01: Confirm the project engine

| | |
|---|---|
| Current state | D-001 names UE 5.6. D-005 says not to install it. UE 5.4.4 is the only engine on the PC. |
| Proposal | Make the installed UE 5.4.4 the project engine and correct the documents. |
| Evidence | The install is complete for Win64 development and Shipping builds. The Gameplay Ability System, StateTree, Smart Objects, Enhanced Input, Motion Warping, Pose Search, Niagara, Control Rig, Common UI, the EOS online plugin and editor Python are all present. |
| Benefit | No download. Every Stage 0 prototype can be attempted. |
| Risks | No in-editor MetaHuman Creator, which arrived in 5.6. According to the research, its web version closed in November 2026, so new MetaHumans could not be made for this engine. The Flopperam editor plugin needs 5.5 or later. FlowGraph 2.1 is the last release for 5.4. Moving to a newer engine later costs more as content grows. |
| Alternative | Install 5.6 later, before Stage C locks the engine. |
| Recommendation | **Use 5.4.4 for Stage 0.** Review the engine at the Stage 0 gate, before hero character work. |

### F-09: Install Visual Studio 2022

| | |
|---|---|
| Current state | No C++ compiler. Needed for C++ in any Unreal version. |
| Proposal | Visual Studio 2022 with the C++ game workload, MSVC 14.38 and Windows SDK 10.0.22621, which UE 5.4.4's own configuration file suggests. |
| Risk and cost | Free. Needs administrator approval. |
| Recommendation | **Approve.** |

### F-02: Make the GitHub repository private

| | |
|---|---|
| Current state | The repository is public. Anyone can read the design documents and both research PDFs. |
| Proposal | Switch it to private in GitHub settings. |
| Benefit | Protects unreleased design, future source code and personal references in the research material. |
| Risk and cost | Copies already taken by others cannot be recalled. Check the storage limits of the plan. |
| Alternative | Stay public and remove sensitive files. They would remain in the Git history. |
| Recommendation | **Approve before anything new is pushed.** |

### F-03: Protagonist identity and consent

| | |
|---|---|
| Current state | The feasibility PDF and the foundation documents disagree on whether the protagonists are fictional. |
| Proposal | Confirm fully fictional characters, or obtain written consent from any real person whose name, likeness, voice or story is used. |
| Benefit | Removes a legal and personal risk before writing or art starts. |
| Risk and cost | Changing names or appearance later means redoing art, voice and script. |
| Recommendation | **Decide before Stage B.** Stage 0 uses anonymous placeholder characters, so it is not blocked. |

### F-04: Who controls the horse when the player is Ishi?

| | |
|---|---|
| Current state | PRD 11.2 says Kunal sits in front and controls the horse. PRD 11.3 says the player-controlled protagonist can use the horse. Both cannot hold when the player chooses Ishi. |
| Options | **A.** Front seat always Kunal, but the *player* steers whichever hero they play. **B.** Whoever the player is takes the front seat. **C.** Kunal always steers, so an Ishi player is a passenger with an AI driver. |
| Recommendation | **A for single-player**: it keeps the intended seating and gives every player control. In co-op, the player who is Kunal steers. |
| Deadline | Before task S0-14. |

### F-05: Target hardware

| | |
|---|---|
| Current state | Research targets 60 FPS at 1440p with VRAM limits of 7.2 GB (Medium) and 10.5 GB (High). The development PC has 6 GB VRAM and 16 GB RAM, below Epic's recommended 8 GB and 32 GB. |
| Proposal | Wait for the measurements in S0-07, then set the target profile from evidence. |
| Recommendation | **No purchase now.** If S0-07 shows memory is the limit, a RAM upgrade is the first thing to price. |

### F-06: billion-context or Remote Control

| | |
|---|---|
| Current state | The plugin is installed but not active. Its setup command has not been run. |
| Finding | Setup sends all Claude Code traffic, including login credentials, through a third-party local proxy that updates itself. Its own README says Remote Control disappears while the proxy is routing traffic, and that sessions in the Claude Desktop Code tab get neither its compression nor the built-in one. |
| Benefit | Longer sessions with fewer tokens, according to its author. Not tested here. |
| Alternative | Built-in compaction, which is already set to a 1M window on this PC, plus the project records in this repository. |
| Recommendation | **Do not activate it.** It cannot be combined with Remote Control. |

### F-07: Storage and locking for Unreal binary assets

| | |
|---|---|
| Current state | Undecided. Candidates are Diversion, Perforce and Git LFS with locking. |
| Recommendation | Claude evaluates these in S0-03 and returns with a proposal. Only small placeholder assets enter Git until then. |

### F-08: Shorten `CLAUDE.md`

| | |
|---|---|
| Current state | About 1,260 lines, damaged by PDF conversion (stray code fences on almost every paragraph). It loads into every session. |
| Proposal | Same rules, clean formatting, under 200 lines, with links to the full documents. |
| Benefit | Less context used per session, and rules that are easier to follow. |
| Recommendation | **Approve a draft for your review.** Nothing changes until you accept it. |

## Rejected or not adopted

| Item | Reason |
|---|---|
| Blueprint rule that cuts the two-rider horse to a single rider if the prototype fails | The shared horse is a protected requirement. A failure goes to the Founder instead. |
| Blueprint features that need UE 5.7 to 5.9 | Not in UE 5.6. Listed in `docs/AAA_RESEARCH.md`. |
