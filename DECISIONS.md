# Decisions

Record of Founder decisions and open decision requests. The latest explicit Founder decision overrides every other document.

## Decided

| ID | Date | Decision | Source | Consequence |
|---|---|---|---|---|
| D-001 | 2026-12-23 | The project uses **Blender 5.2.5 LTS**. It also named Unreal Engine 5.6, which D-006 replaces. | Founder, onboarding message | All seven foundation documents corrected. The research PDFs are unchanged and are superseded on this point. |
| D-002 | 2026-12-23 | Skills must be used throughout production, and phase and task documents must name the exact commands to activate. | Founder, onboarding message | `SKILLS_AND_WORKFLOWS.md`, `TASKS.md` and section 40 of `PRODUCTION_PHASES.md`. |
| D-003 | 2026-12-23 | The current direction in the onboarding message is the product baseline: third-person action-adventure RPG, semi-open world, Kunal and Ishi both playable, AI companion, optional two-player online co-op, one shared horse, about 3-5 hours, PC first. | Founder, onboarding message | Matches PRD-F-001 to PRD-F-030. The story stays open. |
| D-004 | 2026-12-23 | Claude may install verified free tools without asking each time. Paid, administrator-level, security-sensitive, externally exposed and irreversible actions still need approval. | Founder, onboarding message | Applied in the requests below. |
| D-005 | 2026-12-23 | **Do not install Unreal Engine 5.6.** | Founder, chat | Led to D-006. |
| D-006 | 2026-12-23 | **Unreal Engine 5.4.4 is the project engine.** ("Keep 5.4 now") | Founder, chat | All documents corrected. The engine is reviewed at the Stage 0 gate, before hero character work. |
| D-007 | 2026-12-23 | Claude may install Visual Studio 2022 with the C++ tools. | Founder, chat | Task S0-01. |
| D-008 | 2026-12-23 | Claude may push to the GitHub repository. The Founder will make it private. | Founder, chat | Work goes to the `claude/studio-initialization` branch. |
| D-009 | 2026-12-23 | Continue without the missing conversation files and visual references. | Founder, chat | The two research PDFs are the only original research used. |
| D-010 | 2026-12-23 | Claude starts every needed skill by itself. The Founder does not have to activate skills. | Founder, chat | The command tables stay as a reference and as evidence of what was used. |
| D-011 | 2026-12-24 | The hero walks by default and runs while Shift is held. Camera distance and mouse speed are right. | Founder, after playing the first build | Applied. Gamepad: a click on the left stick runs. |

The seven foundation documents still carry the status "Draft, awaiting Founder approval".

## Open requests

### F-02: Make the GitHub repository private

Accepted by the Founder, who will change the setting. Still public when last checked on 2026-12-23.

### F-03: Protagonist identity and consent

| | |
|---|---|
| Current state | Answered by the Founder on 2026-12-23. Story work may use both names. |
| Still needed | Written consent before any likeness, photo, scan or voice is used, and before a public trailer or release. It should cover the name, appearance, voice, the story role, commercial release and how to withdraw. |
| Until then | Fictional appearance, no photographs, no real voice. |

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
| Evidence so far | On an empty map: 106 FPS at 1080p High with 67% scale and Lumen, 53 FPS at 1080p Epic full scale, 33 FPS at 1440p Epic full scale. |
| Proposal | Work towards 1080p, High, upscaled, 60 FPS on this laptop. Confirm it with a scene that has real content. |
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
| Blueprint features that need UE 5.5 to 5.9 | Not in UE 5.4. Listed in `docs/AAA_RESEARCH.md`. |
