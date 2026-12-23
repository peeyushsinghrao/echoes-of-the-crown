# Skills and workflows

**Updated:** 2026-12-23

Which skills are installed, how to activate them, which ones suit this game, and how to combine them.

- Commands for Stage 0 tasks: `TASKS.md`
- Commands for each department: `PRODUCTION_PHASES.md`, section 40
- Rebuild the inventory after installing or updating a skill: `python Tools/Automation/skill_inventory.py`

## How to activate a skill

1. Open Claude Code in the repository root. The studio skills look for `.claude/docs` and `project.yaml` there.
2. Type the command from the inventory, for example `/perf-profile`. Plugin skills need their prefix, for example `/gamedev:camera-systems`.
3. Agents have no slash command. Ask for one by name: "use the ue-gas-specialist agent to ...".
4. MCP tools, such as Blender's, have no slash command either. Claude calls them when the application is open.

**Only you can start these.** Their authors blocked Claude from launching them: `/dev-story`, `/story-done`, `/hotfix`, `/launch-checklist`, `/day-one-patch`, `/changelog`, `/settings`, `/help`. Claude Code has built-in commands with some of these names, so use `/project-settings` and `/next-step` in place of the last two.

## Rules for this project

- **Claude starts the needed skills itself** (Founder decision D-010). For the Founder-only commands above, Claude does the same work directly or says when the command is worth typing.
- Review this file and section 40 of `PRODUCTION_PHASES.md` at the start of each phase.
- Name the skills used in the task's evidence when it closes.
- The engine is UE 5.4.4. The gamedev Unreal skills cover UE 5 in general, and the studio engine reference is written for 5.8. Check API names against the installed headers.
- A skill's output is a draft until it is verified.

## The repositories you provided

| Repository | What it is | Verdict for this project |
|---|---|---|
| awesome-gamedev-agent-skills | 83 skills, Apache-2.0 | **Use.** 6 Unreal skills and the engine-neutral ones. The rest are for other engines. |
| Claude-Code-Game-Studios (listed twice) | 78 skills and 49 agents, MIT | **Use.** Main production workflow. Missing support files were added on 2026-12-23. |
| mcp-for-blender | Live Blender control, GPL-3.0 | **Use.** Connected to Blender 5.2.5. Paid generators and asset libraries are off. |
| unreal-engine-mcp (Flopperam) | Unreal editor control, README says MIT, no licence file | **Not usable on UE 5.4.** Supports UE 5.5 to 5.7. Its 4 skills describe the hosted service, which sends editor data to an outside server and has a paid tier. |
| unreal-engine-skills plugin | Epic's 3 Unreal MCP skills | **Not usable on UE 5.4.** Needs Epic's MCP plugin from UE 5.8 or later. |
| UnrealClaude | Claude panel inside Unreal, MIT | **Not usable as is.** Built for UE 5.7 and must be compiled. |
| ACE-Step 1.5 | Local AI music, MIT | **Later, temporary music only.** Needs its own Python 3.11 or 3.12 setup. Not tested on 6 GB VRAM. |
| ACE-Step | Older version of the same | **Skip.** Replaced by 1.5. |
| Audio2Face-3D-SDK | Lip sync from audio, MIT | **Evaluate in Stage B or C.** The research lists prebuilt plugins for UE 5.4 to 5.6. Building the SDK needs CUDA 12.8 or later. |
| motionbricks | AI motion generation, Apache-2.0 | **Research only.** Tested by its authors on an RTX 4090. The sample motions are licensed for evaluation only. |
| TerraForge3D | Terrain generator, MIT | **Optional.** Exports heightmaps. Its skill needs the application running. |
| material-maker | Procedural textures, MIT | **Optional.** Useful for texture sources. |
| Recreate-AAA | Builds a game from gameplay recordings, Apache-2.0 | **Do not use for content.** Recreating other games conflicts with the originality rule. Its Tripo skill uses paid credits. |
| meshoptimizer | Mesh optimisation library, MIT | **Not needed now.** Unreal has its own mesh reduction. |
| recastnavigation | Navigation library | **Not needed.** Unreal's navigation is already based on it. |
| JoltPhysics | Physics engine, MIT | **Not needed.** Unreal uses Chaos. |
| ozz-animation | Animation runtime, MIT | **Not needed.** Unreal has its own. |
| Effekseer | Effects tool, MIT | **Not needed.** Niagara is the effects system. |
| bgfx | Rendering library, BSD-2 | **Not needed.** Unreal has its own renderer. |
| Terrain3D | Godot terrain plugin, MIT | **Not usable.** Godot only. |
| billion-context | Context proxy, MIT | **Not activated.** See request F-06 in `DECISIONS.md`. |

The engine libraries contain no skills or slash commands.

## Agents worth using

49 agents are installed. These fit the project. The Godot and Unity ones do not.

| Work | Agents |
|---|---|
| Unreal engineering | unreal-specialist, ue-gas-specialist, ue-replication-specialist, ue-blueprint-specialist, ue-umg-specialist, gameplay-programmer, ai-programmer, lead-programmer |
| Design and story | game-designer, systems-designer, level-designer, narrative-director, writer, world-builder |
| Art and sound | art-director, technical-artist, audio-director, sound-designer, ux-designer |
| Quality and builds | qa-lead, qa-tester, performance-analyst, devops-engineer, security-engineer, tools-programmer |

No new permanent agents are needed for Stage 0.

## Missing capabilities

| Gap | Used instead |
|---|---|
| Unreal networking | ue-replication-specialist agent |
| Gameplay Ability System | ue-gas-specialist agent |
| StateTree | unreal-specialist agent |
| Live control of the Unreal editor | Editor Python scripts and command-line tools (S0-08) |
| Sequencer, Control Rig, animation blueprints | unreal-specialist and technical-artist agents |
| Blender rigging, modelling and export | Blender MCP and scripts from S0-05 |
| Horse and mount systems | Custom work in S0-14 |

Project skills will be written once a workflow has worked by hand: compile and test, Blender export, network check.

## Workflows

| Goal | Run in this order |
|---|---|
| New gameplay system | `/design-system` → `/design-review` → `/architecture-decision` → `/create-epics` → `/create-stories` → `/story-readiness` → you run `/dev-story` → `/code-review` → you run `/story-done` |
| Small change | `/quick-design` → build → `/code-review` |
| Combat feature | `/team-combat` → `/gamedev:game-feel` → `/balance-check` |
| Level | `/team-level` → `/gamedev:level-design` → `/playtest-report` |
| Story | `/brainstorm` → `/team-narrative` → `/consistency-check` |
| Interface | `/ux-design` → `/ux-review` → `/team-ui` |
| Sound | `/team-audio` → `/gamedev:audio-design` |
| Bug | `/bug-report` → `/bug-triage` → fix → `/regression-suite` |
| Build | `/gamedev:unreal-packaging` → `/smoke-check` → `/team-qa` |
| Stage gate | `/test-evidence-review` → `/milestone-review` → `/gate-check` → Founder decision |

The studio skills use their own stage names. The Founder's A to G lifecycle takes precedence, so their gate results are supporting evidence only.

## Installed or changed by Claude

| Date | Change | Undo |
|---|---|---|
| 2026-12-23 | Added `.claude/docs`, `scripts`, `engines` and `hooks/yaml-helper.sh` from Claude-Code-Game-Studios 1.3.0 | Delete those folders |
| 2026-12-23 | Copied `yaml-helper.sh` to the user-level `.claude/hooks` folder, where the skills look for it | Delete that file |

## Full inventory

"Founder only" means the skill can be started only by typing its command. Claude Code's built-in skills and the skills synced from claude.ai (124 folders, mostly web, video and marketing) are not listed. The synced ones that matter here are `/anthropic-skills:acestep` and `/anthropic-skills:3d-asset-generation`.

<!-- INVENTORY:START -->

174 skills found. Generated by `Tools/Automation/skill_inventory.py`; do not edit by hand.

### Studio skills (user level): 88

| Command | Arguments | What it does | Sub-guides | Use here |
|---|---|---|---|---|
| `/acestep-docs` |  | ACE-Step documentation and troubleshooting. Use when users ask about installing ACE-Step, GPU configuration, model download, Gradio UI usage, API integration, or ... |  | Yes |
| `/adopt` | `[focus: full / gdds / adrs / stories / infra]` | Brownfield audit — do existing artifacts actually work? Numbered migration plan. Unlike /project-stage-detect, checks compliance not existence. | 1-detect, 2-format-audit, 3-classify, 4-migration-plan, 5-summary, 6-write, 7-first-action | Yes |
| `/architecture-decision` | `[title / retrofit <path> / accept <ADR-id>] [--review full/lean/solo]` | Create an ADR documenting a technical decision: context, alternatives considered, consequences. | 0-accept, 0-retrofit, 1-engine-context, 3-gather-context, 4-decide, 5-generate | Yes |
| `/architecture-review` | `[focus: full / coverage / consistency / engine / rtm / single-gdd path/to/gdd.md]` | Traceability matrix mapping GDD requirements to ADRs. Finds gaps, cross-ADR conflicts, engine compatibility. PASS/CONCERNS/NOT ASSESSED/FAIL. | 1-load, 2-extract-requirements, 3-traceability, 4-conflicts, 5-engine, 6-document-coverage, 7-report, 8-write, 9-handoff, lens-engine | Yes |
| `/art-bible` | `[--review full/lean/solo]` | Author the Art Bible — visual identity gating asset production. Run before /map-systems. | lens-art-director, lens-technical-artist, lens-ux-designer | Yes |
| `/asset-audit` | `[category/all]` | Audit assets against naming conventions, file size budgets, format standards. Finds orphaned assets, missing references. |  | Yes |
| `/asset-spec` | `[system:<name> / level:<name> / character:<name>] [--review full/lean/solo]` | Per-asset visual specs plus AI generation prompts from GDDs and character profiles. After the art bible. |  | Yes |
| `/balance-check` | `[system-name/path-to-data-file]` | Find balance outliers, broken progressions, degenerate strategies, economy imbalances in formulas and data. 'Check game balance'. |  | Yes |
| `/brainstorm` | `[genre or theme hint, or 'open'] [--review full/lean/solo]` | Guides the user through finding and choosing a game concept. Use when the user wants game ideas, a new concept, a game jam idea, or to explore other directions, ... | full-concept | Yes |
| `/bug-report` | `[description] / analyze [path-to-file] / verify [BUG-ID] / close [BUG-ID]` | Structured bug report from a description, or analyze code for potential bugs. Reproduction steps, severity. |  | Yes |
| `/bug-triage` | `[sprint / full / trend]` | Re-evaluate open bugs — priority vs severity, assign to sprints, surface systemic trends. Run when the count grows. |  | Yes |
| `/changelog` | `[version/sprint-number]` | Old name of /write-changelog. Prints one line, then runs /write-changelog. |  | Founder only |
| `/code-review` | `[path-to-file-or-directory]` | Architectural review of written code: coding standards, SOLID, testability, performance. | lens-engine | Yes |
| `/consistency-check` | `[full / since-last-review / entity:<name> / item:<name>]` | Scan GDDs against the entity registry for cross-document conflicts. Grep-first approach targets conflicting sections, different stats. |  | Yes |
| `/content-audit` | `[system-name / --summary / (no arg = full audit)]` | Audit GDD content counts against what's implemented — planned vs built. |  | Yes |
| `/create-architecture` | `[focus-area: full / layers / data-flow / api-boundaries / adr-audit] [--review ...` | Author the architecture blueprint before code is written. Validates decisions against the pinned engine, flags knowledge gaps. | 0-load-context, 1-layers, 2-module-ownership, 3-data-flow, 4-api-boundaries, 5-adr-audit, 6-missing-adrs, 7-write, 8-handoff | Yes |
| `/create-control-manifest` | `[update — regenerate from current ADRs] [--review full/lean/solo]` | Builds a short list of must-do and never-do coding rules per system from accepted ADRs. Use when the user wants programmer rules or a cheat sheet from the ADRs, or needs ... |  | Yes |
| `/create-epics` | `[system-name / layer: foundation/core/feature/presentation / all] [--review ...` | Turns the GDDs and architecture into epics, one per architectural module. Use when the user wants to break the game into epics or plan the work before writing stories. ... | pr-epic-gate | Yes |
| `/create-stories` | `[epic-slug / epic-path] [--review full/lean/solo]` | Breaks one epic into implementable stories with acceptance criteria. Use when the user wants stories for an epic or the next batch of work to build. Not for turning the ... | qa-lead-gate | Yes |
| `/cut` | `[no arguments]` | Proposes cuts and a polish list to finish the game from its brief and what is built; the person picks each cut. A game to sell also gets a release date and a feature ... |  | Yes |
| `/day-one-patch` | `[scope: known-bugs / cert-feedback / all]` | Day-one launch patch — focused fix for known issues found after gold master. Mini-sprint with QA gate and rollback. |  | Founder only |
| `/design-review` | `[path-to-design-doc] [--review full/lean/solo]` | Reviews one design document for completeness, internal consistency, implementability, and design standards. Before handing to programmers. |  | Yes |
| `/design-system` | `<system-name> [--review full/lean/solo]` | Section-by-section GDD authoring for one system — walks through each required section, cross-references dependencies. | 1-parse-arguments, 2-gather-context, 3-file-skeleton, 4-section-design, 5-post-design, lens-creative-director, lens-qa-lead, lens-specialists, lens-systems-designer | Yes |
| `/dev-story` | `[story-path]` | Implements one story in code with tests, following its ADRs. Use when the user says to build, implement or start working on a story. Not for checking readiness ... | engine-checks, version-mismatch | Founder only |
| `/estimate` | `[task-description]` | Estimate task effort from complexity, dependencies, velocity, risk. Structured estimate with confidence levels. |  | Yes |
| `/gate-check` | `[target-phase: systems-design / technical-setup / pre-production / production / polish / ...` | Ready to advance between development stages? PASS/CONCERNS/NOT ASSESSED/FAIL with blockers and required artifacts. 'Can we move to production? | 2b-workflow-tier, 3-run-gate-check, 4-assessment, 5-verdict, 6-update-stage, 7-next-steps, gate-polish, gate-pre-production, gate-production, gate-release, gate-systems-design, gate-technical-setup | Yes |
| `/help` | `[optional: what you just finished, e.g. 'finished design-review' or 'stuck on ADRs']` | Old name of /next-step. Prints one line, then runs /next-step. |  | Founder only |
| `/hotfix` | `[bug-id or description]` | Emergency fix bypassing normal sprint process — hotfix branch, approvals tracked, backport verified, full audit trail. |  | Founder only |
| `/launch-checklist` | `[launch-date or 'dry-run']` | Launch readiness across every department: code, content, store, marketing, community, infrastructure, legal, go/no-go sign-offs. |  | Founder only |
| `/localize` | `[scan/extract/validate/status/brief/cultural-review/vo-pipeline/rtl-check/freeze/qa]` | Localization pipeline — find hardcoded strings, extract string tables, cultural review, VO, RTL, enforce string freeze. |  | Yes |
| `/map-systems` | `[next / system-name] [--review full/lean/solo]` | Decompose a concept into individual systems, map dependencies, prioritize design order, create the systems index. |  | Yes |
| `/milestone-review` | `[milestone-name/current] [--review full/lean/solo]` | Milestone progress review — completeness, quality metrics, risk, go/no-go recommendation. At checkpoints or before a deadline. |  | Yes |
| `/next-step` | `[optional: what you just finished, e.g. 'finished design-review' or 'stuck on ADRs']` | Names the one next step: make a game, change it after play, grow it, or the next studio-mode step. Use when asked what to do next, or stuck. |  | Yes |
| `/onboard` | `[role/area]` | Onboarding doc for a new contributor or agent — project state, conventions, priorities relevant to the specified role. |  | Yes |
| `/patch-notes` | `[version] [--style brief/detailed/full]` | Player-facing patch notes from git history and changelogs. Translates developer language into player communication. |  | Yes |
| `/perf-profile` | `[system-name or 'full']` | Performance profiling — find bottlenecks, measure against budgets, produce ranked optimization recommendations. |  | Yes |
| `/playtest-report` | `[new/analyze path-to-notes] [--review full/lean/solo]` | Structured playtest report template, or turn existing playtest notes into structured feedback. |  | Yes |
| `/project-settings` | `[key / key=value / --local key=value]` | Shows or changes a project setting and where its value comes from. Use to check or set one. |  | Yes |
| `/project-stage-detect` | `[optional: role filter like 'programmer' or 'designer']` | Analyze project state, detect stage, identify gaps, recommend next steps. 'Where are we in development? |  | Yes |
| `/propagate-design-change` | `[path/to/changed-gdd.md] [--review full/lean/solo]` | Finds architecture decisions (ADRs) made stale by a changed GDD and walks through resolving each. Use when the user changed a number or rule in a GDD and asks which ADRs ... |  | Yes |
| `/prototype` | `[what to make] [--from <your game>] [--path html/engine/paper] [--review full/lean/solo] ...` | Asks a few questions, writes a one-page brief, builds a playable browser game as one HTML folder it plays and screenshots; with an engine set, a throwaway engine or ... | 1-question, 2-load-context, 3-choose-path, 4-plan, 5-implement, 6-debrief, 7-report, 8-cd-review, 9-summary, one-shot-0-door, one-shot-1-card, one-shot-2-build, one-shot-2c-self-check, one-shot-3-handover, one-shot-4-change, one-shot-5-grow, one-shot-files, spike-mode | Yes |
| `/qa-plan` | `[sprint / feature: system-name / story: path]` | QA test plan for a sprint — classifies stories by Logic/Integration/Visual/UI, covers automated tests, manual cases, smoke scope. |  | Yes |
| `/quick-design` | `[brief description of the change]` | Lightweight spec for small changes — tuning adjustments, minor mechanics. Embeds directly into stories; skips full GDD. |  | Yes |
| `/recreateaaa-builder-progress` |  | Record Builder self-reported progress and optional screenshots. |  | Yes |
| `/recreateaaa-recording-to-game` |  | Turn a gameplay recording into a AAA-quality playable browser game, from any video URL or file. Asks which part to build, whether the original keyboard, mouse or gamepad ... | deciding, figures, reconstruction, reconstruction-setup, running, setup, stages, workflow | Yes |
| `/recreateaaa-tripo3d` |  | Generate textured, rigged and animated 3D models (GLB) with the host-side Tripo3D tools for a browser game recreation — characters/NPCs with walk/run/idle/shoot/hurt ... |  | Yes |
| `/recreateaaa-video-to-game-understanding` |  | Understand bound gameplay videos and produce an evidence-linked, granular reconstruction contract for a game Builder. Use for video-to-game analysis, object inventories, ... | contract, taxonomy | Yes |
| `/regression-suite` | `[update / audit / report]` | Map test coverage to GDD critical paths, find fixed bugs lacking regression tests, flag drift from new features. |  | Yes |
| `/release-checklist` | `[platform: pc/console/mobile/all]` | Pre-release checklist — build verification, certification requirements, store metadata, launch readiness. |  | Yes |
| `/retrospective` | `[sprint-N/milestone-name]` | Sprint or milestone retrospective from completed work, velocity, blockers. Actionable insights for the next iteration. |  | Yes |
| `/reverse-document` | `<type> <path> (e.g., 'design src/gameplay/combat', 'architecture Assets/Scripts/Core' or ...` | Writes missing design or architecture docs, or a game's brief, from code. Use when code or prototypes have no docs. | from-a-game | Yes |
| `/review-all-gdds` | `[focus: full / consistency / design-theory / since-last-review]` | Holistic cross-GDD review — contradictions between systems, dominant strategies, economic imbalance, cognitive overload, pillar drift. | 1-load, 2-consistency, 3-design-holism, 4-scenarios, 5-report, 6-write, 7-handoff | Yes |
| `/scope-check` | `[feature-name or sprint-N]` | Scope creep check — current scope versus the original plan. Flags additions, quantifies bloat, recommends cuts. 'Any scope creep?' Finishing a game from its brief is ... |  | Yes |
| `/security-audit` | `[full / network / save / input / quick]` | Security audit — save tampering, cheat vectors, network exploits, data exposure, input validation. Before public or multiplayer release. |  | Yes |
| `/settings` | `[key / key=value / --local key=value]` | Old name of /project-settings. Prints one line, then runs /project-settings. |  | Founder only |
| `/setup-engine` | `[engine] / [engine version] / refresh / upgrade [old-version] [new-version] / no args for ...` | Sets up and pins the engine version: web for a new project unless Godot, Unity or Unreal is named. Use to choose or upgrade it. | 11-upgrade, 12-output-summary, 2-guided-mode, 3-version, 4-claude-md-stack, 5-technical-preferences, 5.5-project-yaml, 6-knowledge-gap, 7-reference-docs, 7.5-scaffold, 8-verify, godot-language-config, web | Yes |
| `/skill-improve` | `[skill-name]` | Improve a skill via a test-fix-retest loop — static checks, targeted fixes, keep or revert on score change. |  | Yes |
| `/skill-test` | `static [skill-name / all] / spec [skill-or-agent-name] / category [skill-or-agent-name / ...` | Validate skill files for structural compliance and behavioral correctness. Four modes: static linter, spec, category rubric, audit. |  | Yes |
| `/smoke-check` | `[sprint / quick / --platform pc/console/mobile/all]` | Critical-path smoke gate before QA hand-off — runs the automated suite. A failed check means the build is not QA-ready. | 1-detect-setup, 2-run-tests, 3-coverage, 4-manual-checks, 5-report, 6-write-gate | Yes |
| `/soak-test` | `[duration: 30m / 1h / 2h / 4h] [focus: memory / stability / balance / all]` | Soak test protocol for extended play — what to observe and log for slow leaks, fatigue, late-appearing edge cases. |  | Yes |
| `/sprint-plan` | `[new/update/status] [--review full/lean/solo]` | New or updated sprint plan from the current milestone, completed work, and available capacity. |  | Yes |
| `/sprint-status` | `[sprint-number or blank for current]` | Fast, concise sprint snapshot — burndown and emerging risks for situational awareness. 'How is the sprint going? |  | Yes |
| `/start` | `[no arguments]` | Guides a first-time user through onboarding and picks the right workflow. Use when the user is new, just cloned or installed the studio, has no idea or engine yet, asks ... |  | Yes |
| `/story-done` | `[story-file-path] [--review full/lean/solo]` | Closes a finished story: verifies each acceptance criterion, checks for design or ADR deviations and updates its status. Use when the user says a story is done, finished ... | review-gates, sprint-next, tech-debt-row | Founder only |
| `/story-readiness` | `[story-file-path or 'all' or 'sprint'] [--review full/lean/solo]` | Checks whether a story is ready to implement: clear acceptance criteria, no open questions, valid ADR and dependencies. Use when the user asks if a story, or the ... | qa-lead-gate | Yes |
| `/team-audio` | `[feature or area to design audio for] [--review full/lean/solo]` | Orchestrate the audio team — audio-director, sound-designer, technical-artist, gameplay-programmer — direction through implementation. |  | Yes |
| `/team-combat` | `[combat feature description] [--review full/lean/solo]` | Orchestrate the combat team — game-designer, gameplay-programmer, ai-programmer, technical-artist, sound-designer, qa-tester — design through implement and validate. |  | Yes |
| `/team-level` | `[level name or area to design] [--review full/lean/solo]` | Orchestrate the level team — level-designer, narrative-director, world-builder, art-director, systems-designer, qa-tester — for complete area creation. |  | Yes |
| `/team-live-ops` | `[season name or event description] [--review full/lean/solo]` | Orchestrate the live-ops team — live-ops-designer, economy-designer, analytics-engineer, community-manager, writer — for a season or live event. |  | No, other type of game |
| `/team-narrative` | `[narrative content description] [--review full/lean/solo]` | Orchestrate the narrative team — narrative-director, writer, world-builder, level-designer — for story, world lore, narrative-driven levels. |  | Yes |
| `/team-polish` | `[feature or area to polish] [--review full/lean/solo]` | Orchestrate the polish team — performance-analyst, technical-artist, sound-designer, qa-tester — to optimize and harden a feature or area. |  | Yes |
| `/team-qa` | `[sprint / feature: system-name] [--review full/lean/solo]` | Orchestrate the QA team through a full testing cycle — qa-lead strategy and test plan, qa-tester case writing, execution, sign-off. |  | Yes |
| `/team-release` | `[version number or 'next'] [--review full/lean/solo]` | Orchestrate the release team — release-manager, qa-lead, devops-engineer, producer — to execute a release from candidate to deployment. |  | Yes |
| `/team-ui` | `[UI feature description] [--review full/lean/solo]` | Orchestrate the UI team through the UX pipeline — authoring, visual design, implementation, review, polish. Uses /ux-design, /ux-review, studio templates. |  | Yes |
| `/tech-debt` | `[scan/add/prioritize/report]` | Track, categorize and prioritize technical debt across the codebase — scans for debt indicators, maintains a register. |  | Yes |
| `/terraforge3d` |  | Use the TerraForge3D HTTP API to inspect and control capabilities exposed by the running application. |  | Yes |
| `/test-evidence-review` | `[story-path / sprint / system-name]` | Quality review of test files and evidence — goes beyond existence, evaluates assertion coverage. ADEQUATE/INCOMPLETE/MISSING/NOT ASSESSED per story. |  | Yes |
| `/test-flakiness` | `[ci-log-path / scan / registry]` | Find flaky tests from CI logs — aggregates pass rates, spots intermittent failures, recommends quarantine. After multiple runs. |  | Yes |
| `/test-helpers` | `[system-name / all / scaffold]` | Generate engine-specific test helper libraries — assertion utilities, factory functions, mocks in the engine's test folder. Reduces boilerplate. |  | Yes |
| `/test-setup` | `[force]` | Sets up the test framework and CI: tests/ directory, engine runner, GitHub Actions workflow. Use once, before the first sprint. | 1-detect, 2-plan, 3-directories, 4-ci, 5-smoke-seed, 6-summary | Yes |
| `/unreal-mcp-blueprint-authoring` |  | Blueprint authoring workflow for the Flopperam Unreal Engine MCP. Covers the full create, author, commit, verify cycle using the narrow bp_* tool surface. Use when ... |  | Yes |
| `/unreal-mcp-material-vfx` |  | Material authoring and VFX workflow for the Flopperam Unreal Engine MCP. Covers material creation, expression graphs, Niagara particle systems, Chaos destruction, and ... |  | Yes |
| `/unreal-mcp-scene-building` |  | Scene and world building workflow for the Flopperam Unreal Engine MCP. Covers actor management, landscape sculpting, foliage scattering, AI setup, cinematics, and level ... |  | Yes |
| `/unreal-mcp-unreal-mcp-overview` |  | Overview of the Flopperam Unreal Engine MCP server -- tool categories, workflows, and cross-tool relationships. Use when first connecting to a running Unreal Editor, ... |  | Yes |
| `/ux-design` | `[screen/flow name] or 'hud' or 'patterns' or 'accessibility` | Section-by-section UX spec authoring for a screen, flow or HUD. Reads the player journey to provide context; also project-wide accessibility. | 2-gather-context, 3-file-skeleton, 4-authoring, 5-crossref-handoff, sections-hud, sections-patterns, sections-ux-spec | Yes |
| `/ux-review` | `[file-path or 'all' or 'hud' or 'patterns']` | Validate a UX spec, HUD design or pattern library — accessibility, GDD alignment, readiness. APPROVED / NOT ASSESSED / NEEDS REVISION / MAJOR REVISION NEEDED. |  | Yes |
| `/vertical-slice` | `[--review full/lean/solo]` | Pre-production validation — end-to-end build to confirm the full loop is achievable before committing to Production. After GDDs, architecture, UX specs. |  | Yes |
| `/write-changelog` | `[version/sprint-number]` | Writes a changelog from git commits and sprint data. Use for an internal or player-facing one. |  | Yes |

### Plugin `gamedev@awesome-gamedev-agent-skills` unknown: 83

| Command | Arguments | What it does | Sub-guides | Use here |
|---|---|---|---|---|
| `/gamedev:router` |  | Routes any game-development request to the right skills: detects the engine (Godot, Unity, Unreal, Ebitengine, Bevy, Phaser, PixiJS, three.js, Defold, LÖVE, pygame, ... | custom-engines, engine-detection, routing-table | Yes |
| `/gamedev:ai-behavior-trees-utility-ai` |  | Engine-neutral behavior tree and utility AI code for NPCs in any language: Blackboard, reactive composites, decorators and response-curve scoring. Use when an enemy ... | behavior-tree-core, best-practices-and-pitfalls, practical-examples, utility-ai-system | Yes |
| `/gamedev:audio-design` |  | Engine-neutral game audio technique: bus layout, volume sliders in decibels, loudness, ducking music under dialogue, adaptive music and SFX variation, with Godot, Unity ... | adaptive-music | Yes |
| `/gamedev:camera-systems` |  | Builds game camera rigs with engine-neutral math, Godot and Cinemachine 3 examples. Use for 2D follow, deadzones, look-ahead, orbit, first-person look, split-screen, ... | follow-and-framing | Yes |
| `/gamedev:create-game-assets` |  | Plans, generates or sources, and validates consistent game art: style guides, sprites, pixel art, tilesets, icons and textures, with QA and licence records. Use when ... | art-direction, provenance, raster-pipeline, three-d-pipeline | Yes |
| `/gamedev:dialogue-systems` |  | Implements branching dialogue in Ink, Yarn Spinner or JSON. Use for conversation trees, choices, conditions, variables, localization IDs, bark triggers, .ink or .yarn ... | ink-and-yarn, runner | Yes |
| `/gamedev:game-ai` |  | Designs engine-neutral enemy and NPC AI: picks FSM, behavior tree, utility or GOAP, and builds perception, steering and A* pathfinding. Use for patrol and chase, "find a ... | fsm-perception-steering, pathfinding | Yes |
| `/gamedev:game-feel` |  | Adds engine-neutral juice to a working mechanic: trauma-based screen shake, hit-stop, eased tweens, squash and stretch, and knockback. Use when the game feels flat, ... | feedback-recipes | Yes |
| `/gamedev:game-ui-ux` |  | Designs a game's HUD and menu flow. Use for scaling between screens, readable health bars, accessible controller navigation through submenus, event-driven HUDs and safe ... | layout-and-flow | Yes |
| `/gamedev:game-visuals` |  | Turns everyday requests for a game's look into lighting, materials, particles and rendering choices. Use for "make it feel rainy", "sparkles in the air", "wet streets ... | looks, renderers | Yes |
| `/gamedev:input-systems` |  | Engine-neutral input architecture with Godot InputMap code: named actions, stick deadzones, buffered presses and rebinding with conflict checks. Use for controller ... | buffering-and-accessibility | Yes |
| `/gamedev:level-design` |  | Engine-neutral level design with Godot checks: player metrics from the real controller, key and ability gating with a soft-lock check, and pacing. Use when laying out a ... | pacing-and-flow | Yes |
| `/gamedev:performance-optimization` |  | Finds and fixes game frame-rate problems by measurement in Godot, Unity, Unreal or Roblox: CPU- vs GPU-bound, then the biggest fix (draw calls, pooling, GC spikes). Use ... | profiling-and-budgets | Yes |
| `/gamedev:physics-tuning` |  | Engine-neutral physics tuning with Godot checks: fixed timestep and interpolation, CCD against tunnelling, damping, solver iterations and collision layer matrices. Use ... | timestep-and-ccd | Yes |
| `/gamedev:procedural-gen` |  | Engine-neutral procedural generation in Python with Godot and Unity mappings: seeded RNG, dungeon layouts, wave function collapse, noise terrain and loot tables. Use for ... | dungeon-generation, noise | Yes |
| `/gamedev:save-systems` |  | Engine-neutral save and load with Godot and Python code: what to serialize, slots and autosave, atomic writes and versioned migration. Use for save/load or a continue ... | versioning-and-migration | Yes |
| `/gamedev:shader-programming` |  | Engine-neutral shader technique in GLSL with HLSL equivalents: how dissolve, outline, fresnel rim and post effects work, and porting GLSL to HLSL. Use when the math of ... | effects | Yes |
| `/gamedev:ebitengine-game` |  | Creates, debugs and packages 2D games in Go with Ebitengine v2: a play-and-retry loop, input, pixel-art scaling, text, audio and desktop, WASM or mobile builds. Use when ... | architecture-and-testing, assets-and-animation, audio, ci-and-release, design-and-quality, gameplay-systems, input, monetization, networking, playtest-diagnostics, project-and-builds, publishing-and-platforms, rendering, text-and-ui, tilemaps | No, other engine |
| `/gamedev:card-game` |  | Designs card games and deckbuilders in any engine: cards as data with one effect interpreter, deck zones, a trigger stack and seeded shuffles. Use for a Slay the Spire- ... | effect-resolution | No, other type of game |
| `/gamedev:fps-shooter` |  | Designs first-person shooter combat in any engine: hitscan vs projectiles, time-to-kill, damage falloff, recoil patterns, ADS sensitivity and lag-compensated hits. Use ... | shooting-and-feel | No, other type of game |
| `/gamedev:platformer` |  | Designs 2D platformer movement and levels. Use for jump or dash tutorials, gap sizing, checkpoints, wall jumps, one-way platforms, floaty controls, coyote time, jump ... | feel-tuning | No, other type of game |
| `/gamedev:puzzle` |  | Designs grid and logic puzzle games in any engine: match-3 cascades, Sokoban pushing, unique-solution grids (nonogram, Sudoku), exact undo and solver-checked levels. Use ... | board-and-resolution | No, other type of game |
| `/gamedev:roguelike` |  | Designs run-based roguelikes and roguelites in any engine: run structure, permadeath, meta-progression, seeded and daily runs, turn order and symmetric field of view. ... | run-seeds-fov | No, other type of game |
| `/gamedev:rpg` |  | Designs RPG progression and combat numbers in any engine: stats with a modifier stack, XP curves, damage formulas, items and equipment (slots, rarity, affixes) and ... | stats-combat-quests | Yes |
| `/gamedev:survival-crafting` |  | Designs survival-crafting loops in any engine: gathering, recipes and tech trees, carry weight, spoilage, hunger and temperature, and base building. Use for a ... | needs-and-crafting | No, other type of game |
| `/gamedev:tower-defense` |  | Designs tower defense games in any engine: lane and maze pathing, wave pacing, targeting priorities, armoured and flying counters, and the gold economy, with a ... | balancing | No, other type of game |
| `/gamedev:visual-novel` |  | Builds visual novels and choice-driven stories in Ren'Py or any engine: routes and endings, save-anywhere, backlog, skip-read-only and typewriter text. Use for a VN or ... | script-and-flow | No, other type of game |
| `/gamedev:godot-2d-movement` |  | Godot 4 CharacterBody2D movement in GDScript: platformer run and jump, top-down 8-direction motion, slopes and one-way platforms, with a headless landing test. Use when ... | controller-recipes | No, other engine |
| `/gamedev:godot-3d-essentials` |  | Godot 4 3D scene setup: Camera3D, lights, WorldEnvironment (sky, ambient, tonemap, fog), StandardMaterial3D, GridMap and local vs global transforms, with a headless ... | scene-and-environment | No, other engine |
| `/gamedev:godot-animation` |  | Godot 4 animation APIs: AnimationPlayer, AnimationTree state machines, AnimatedSprite2D and create_tween() Tweens, with a headless state test. Use when travel() does ... | animation-tree-and-tween | No, other engine |
| `/gamedev:godot-audio` |  | Godot 4 audio APIs: AudioStreamPlayer 2D and 3D, the bus layout, AudioServer volume and mute, polyphony, looping imports and playback position for beat sync. Use when ... | buses-and-effects | No, other engine |
| `/gamedev:godot-csharp` |  | C# and .NET in Godot 4: partial node classes, the PascalCase lifecycle, [Export] and [Signal], signals as C# events, the .csproj and calling GDScript. Use for .cs ... | csharp-setup-and-interop | No, other engine |
| `/gamedev:godot-export` |  | Exports Godot 4 projects: templates, export_presets.cfg for desktop, Web and Android, command-line exports and web COOP/COEP headers. Use on "No export template found", ... | presets-and-cli | No, other engine |
| `/gamedev:godot-gdscript` |  | GDScript 2.0 for Godot 4: static typing, @export and @onready, await and coroutines, and porting 3.x code. Use for .gd parse errors ("Cannot infer the type"), a ... | annotations-and-typing | No, other engine |
| `/gamedev:godot-gdscript-headless-testing` |  | Runs Godot 4 GDScript tests with godot --headless and a SceneTree runner that exits non-zero on failure, so CI can gate merges. Owns Godot tests in CI. Use for GitHub ... |  | No, other engine |
| `/gamedev:godot-multiplayer` |  | Godot 4 high-level multiplayer: ENet host and join, @rpc with rpc_id(), MultiplayerSpawner and MultiplayerSynchronizer, with a two-instance headless test. Use for online ... | replication-and-rpc | No, other engine |
| `/gamedev:godot-nodes-scenes` |  | Godot 4 scene-tree structure: reusable .tscn scenes, instantiate(), autoloads and a checker for broken res:// paths and uids. Use when spawning bullets or enemies, or on ... | tree-and-instancing | No, other engine |
| `/gamedev:godot-physics` |  | Godot 4 physics API in 2D and 3D: body and Area types, collision_layer and mask bits, Area signals for hurtboxes, RayCast and space queries, and Jolt (3D default since ... | bodies-and-queries | No, other engine |
| `/gamedev:godot-resources` |  | Godot 4 data-driven design with custom Resources: class_name and @export fields, .tres files, shared references vs duplicate_deep(), uids and threaded loading. Use for ... | resource-patterns | No, other engine |
| `/gamedev:godot-shaders` |  | Godot 4 Shading Language syntax and pipeline: canvas_item, spatial and particle shaders, built-ins, ShaderMaterial wiring, a headless compile check and 3.x porting. Use ... | shading-language | No, other engine |
| `/gamedev:godot-signals-groups` |  | Godot 4 signals and node groups: typed signals, connect() with Callables, one-shot and deferred connections, event-bus autoloads and call_group broadcasts. Use when ... | signal-patterns | No, other engine |
| `/gamedev:godot-tilemap` |  | Godot 4 tile maps with TileMapLayer and TileSet: atlas sources, data layers, terrain autotiling and set_cell or local_to_map at runtime. Use for 2D tile levels in Godot, ... | tileset-and-terrains | No, other engine |
| `/gamedev:godot-ui-control` |  | Godot 4 Control-node API for menus and HUDs: anchors, Containers, Theme and StyleBox, focus neighbours and stretch settings, with a headless layout check. Use when Godot ... | layout-and-theming | No, other engine |
| `/gamedev:bevy-ecs` |  | Builds and debugs Bevy 0.20 games in Rust: components, Query and Commands systems, schedules, States, observers and headless tests. Use when Cargo.toml depends on bevy, ... | queries-and-scheduling | No, other engine |
| `/gamedev:defold-core` |  | Builds and debugs Defold 1.14 games in Lua: collections, game objects, input focus, msg.post messaging, factories, collection proxies and Bob builds. Use for .collection ... | build-and-run, file-formats | No, other engine |
| `/gamedev:love2d-core` |  | Builds and debugs LÖVE (Love2D) 11.x games in Lua: main.lua callbacks, conf.lua, fixed steps, crisp pixel-art scaling, love.filesystem saves and a scripted run. Use when ... | state-stack | No, other engine |
| `/gamedev:pygame-core` |  | Builds and debugs 2D games in Python with pygame-ce (imported as pygame): the event-update-draw loop, delta time, Surfaces and Rects, Sprite groups and headless tests. ... | sprites-and-collision | No, other engine |
| `/gamedev:roblox-characters` |  | Roblox player characters: CharacterAdded lifecycle, Humanoid and HumanoidRootPart, R6, R15 and custom rigs, respawn and Tools. Use when a character script breaks after ... | lifecycle-and-animation | No, other engine |
| `/gamedev:roblox-datastores` |  | Roblox DataStoreService persistence: load on join, save on leave and BindToClose, UpdateAsync vs SetAsync, session locking and OrderedDataStore leaderboards. Use for ... | sessions-and-limits | No, other engine |
| `/gamedev:roblox-luau` |  | Writes and debugs Roblox Luau scripts, services and modules. Use for LocalScript execution, task scheduling, nil after joining, typed Luau, selene or luau-lsp errors. ... | client-server | No, other engine |
| `/gamedev:roblox-networking` |  | Roblox client-server networking and anti-exploit: RemoteEvent and RemoteFunction contracts, server authority, rate limits, hit validation and replication. Use when a ... | validation-and-testing | No, other engine |
| `/gamedev:roblox-physics` |  | Handles Roblox physics, assemblies, constraints, collision groups, raycasts, shapecasts and network ownership. Use for jitter, tunnelling, unreliable Touched events, ... | queries-and-ownership | No, other engine |
| `/gamedev:roblox-simulator-economy` |  | Roblox simulator, tycoon and idle-game economies in Luau: upgrade cost curves, income per second, rebirth pacing, big-number formatting and paid-egg odds, with a Lune ... | formulas, server-patterns | No, other engine |
| `/gamedev:roblox-studio-workflow` |  | Edits and tests a Roblox place or Rojo project. Use for where scripts and assets belong in Studio, CollectionService tags vs Attributes, source of truth, Studio MCP, ... | studio-mcp, studio-verification | No, other engine |
| `/gamedev:roblox-ui` |  | Roblox UI with ScreenGui and PlayerGui: ResetOnSpawn, UDim2 scale and offset, UIListLayout flex, safe areas, StyleSheet, gamepad selection and touch controls. Use for ... | input-navigation, responsive-layout | No, other engine |
| `/gamedev:unity-animation` |  | Unity 6.7 and 6.3 LTS character animation with the Animator (Mecanim): states and transitions, blend trees, Avatar Mask layers, root motion and humanoid IK. Use for ... | blend-trees-and-ik | No, other engine |
| `/gamedev:unity-build-pipeline` |  | Builds and ships Unity 6.7 and 6.3 LTS players: Build Profiles, IL2CPP vs Mono, managed stripping with link.xml, scripted BuildPlayer, Addressables and CI or headless ... | ci-build-script | No, other engine |
| `/gamedev:unity-build-size` |  | Finds and shrinks what makes a Unity 6.7 or 6.3 LTS build too big: Build Report reading, uncompressed textures, glTFast models, PCM audio and per-platform levers. Use ... | gltf-textures, platform-android, platform-desktop-steam, platform-ios, platform-web | No, other engine |
| `/gamedev:unity-csharp-scripting` |  | Writes and fixes Unity 6.7 and 6.3 LTS C# gameplay scripts. Use for MonoBehaviour lifecycle, per-frame allocations and GC spikes, serialized fields, missing scripts, ... | agent-checks, lifecycle-and-coroutines | No, other engine |
| `/gamedev:unity-input-system` |  | Wires Unity 6.7 and 6.3 LTS player input with the Input System package: .inputactions assets, action maps, PlayerInput and control schemes. Use when input does nothing ... | rebinding | No, other engine |
| `/gamedev:unity-navmesh` |  | Unity 6.7 and 6.3 LTS pathfinding with the AI Navigation package: NavMeshSurface baking, NavMeshAgent, NavMeshLink jumps and runtime rebakes. Use when a Unity enemy ... |  | No, other engine |
| `/gamedev:unity-physics` |  | Unity 6.7 and 6.3 LTS dynamic bodies in 3D and 2D. Use when an enemy or object falls through the floor, OnTriggerEnter never fires or a ground ray hits the player, and ... | physics-2d, raycasting-and-joints | No, other engine |
| `/gamedev:unity-scriptableobjects` |  | Unity 6.7 and 6.3 LTS data and decoupling with ScriptableObjects: CreateAssetMenu config assets, shared runtime variables, event channels and .asset files made from ... | event-channels | No, other engine |
| `/gamedev:unity-tilemap-2d` |  | Unity 6.7 and 6.3 LTS 2D tilemaps. Use for the Tile Palette, Rule Tiles, runtime SetTile, hex and isometric grids and TilemapCollider2D issues including gaps, characters ... |  | No, other engine |
| `/gamedev:unreal-behavior-trees` |  | Unreal Engine 5 NPC AI with Behavior Trees, Blackboards, EQS and StateTree: decorators with Observer Aborts, C++ BTTask nodes and running trees from an AIController. Use ... | custom-bttask | Yes |
| `/gamedev:unreal-blueprints` |  | Unreal Engine 5 Blueprint visual scripting: Blueprint Classes vs the Level Blueprint, Event Graph, and Cast, Interfaces and Event Dispatchers. Use for BP graphs, how one ... | communication | Yes |
| `/gamedev:unreal-cpp-gameplay` |  | Unreal Engine 5 C++ gameplay code: UCLASS and UPROPERTY reflection, the Gameplay Framework, GC-safe pointers, Build.cs and command-line builds. Use for GENERATED_BODY, ... | components-and-gc | Yes |
| `/gamedev:unreal-enhanced-input` |  | Unreal Engine 5 player input with Enhanced Input: Input Actions (IA_), Mapping Contexts (IMC_), ETriggerEvent bindings and remappable keys. Use when wiring move, look or ... | cpp-setup | Yes |
| `/gamedev:unreal-niagara` |  | Unreal Engine 5 Niagara VFX: systems, emitters, User parameters, spawning from C++ or Blueprints, bounds and GPU vs CPU sim. Use for any Unreal particle effect, NS_ ... |  | Yes |
| `/gamedev:unreal-packaging` |  | Packages and ships Unreal Engine 5 projects: Shipping builds, cooking, pak/IoStore and RunUAT BuildCookRun with UAT and cook log reading. Use for a packaged game with a ... |  | Yes |
| `/gamedev:phaser-arcade-physics` |  | Phaser 4 Arcade Physics movement and collision: bodies, velocity, gravity, colliders vs overlaps, groups and bullet pools. Use for a Phaser platformer or top-down ... | bodies-and-collision | No, other engine |
| `/gamedev:phaser-core` |  | Sets up and debugs Phaser 4 games (and pinned Phaser 3.90): Game config, Scene lifecycle, the loader, scene transitions and Phaser 3 to 4 migration. Use when code ... | scene-flow | No, other engine |
| `/gamedev:pixijs-rendering` |  | Builds and debugs 2D browser game rendering with PixiJS v8: async init, Assets loading, the Container and Sprite scene graph, pointer dragging and v7-to-v8 migration. ... | assets-and-display | No, other engine |
| `/gamedev:threejs-gltf-loading` |  | Loads glTF/GLB models into three.js r187 and plays their animations: GLTFLoader, DRACO, Meshopt and KTX2 decoders, AnimationMixer cross-fades and SkeletonUtils clones. ... | loaders-and-animation | No, other engine |
| `/gamedev:threejs-materials-lighting` |  | Lights and shades three.js r187 scenes: standard, physical and unlit materials, lights, shadows, HDR environment lighting and tone mapping. Use when a mesh renders black ... | materials-lights-table | No, other engine |
| `/gamedev:threejs-scene-setup` |  | Sets up and debugs a plain three.js r187 game or 3D scene: import maps, Scene, PerspectiveCamera and WebGLRenderer, setAnimationLoop with Timer, resize, OrbitControls ... | scene-graph | No, other engine |
| `/gamedev:web-game-playtest` |  | Playtests a browser game through real inputs and verifies the result with screenshots, game state and browser errors. Use for a playable web build, a canvas smoke test, ... | browser-plans | No, other engine |
| `/gamedev:game-docs` |  | Writes and maintains a game's design docs: a one-page GDD with a feature index and short feature notes, kept true to the code by a link and status checker. Use for ... | architecture-template, doc-rules, feature-templates, gdd-template, workflow-modes | Yes |
| `/gamedev:game-jam` |  | Plans and ships a game jam entry against a fixed deadline: reads the jam rules, scopes to the clock, keeps a cut list and checks the build before submitting. Use for ... |  | No, other type of game |
| `/gamedev:game-loop` |  | Builds a complete playable game from a short idea, or keeps playing and improving an existing game autonomously. Use for "make me a game", "surprise me with a game", ... | checkpoints, direction, playtesting, ultra | Yes |
| `/gamedev:itch-publish` |  | Publishes and updates games on itch.io with the butler CLI: butler push to user/game:channel, channel platform tags, HTML5 builds, --userversion and CI uploads. Use for ... | butler-ci | No, other type of game |
| `/gamedev:prototype-fast` |  | Builds a quick throwaway prototype to answer one question, usually "is this mechanic fun?", or scopes a vertical slice for a pitch. Use for "prototype this", a quick ... |  | Yes |
| `/gamedev:steam-publish` |  | Publishes or updates a game on Steam with Steamworks and SteamPipe: depots, app_build .vdf scripts, steamcmd uploads, beta branches, SetLive, store review and Coming ... | steampipe-build-scripts | Yes |

### Plugin `unreal-engine-skills@anthropic-plugin-directory` 3.1.1-a6aa73ada02a: 3

| Command | Arguments | What it does | Sub-guides | Use here |
|---|---|---|---|---|
| `/unreal-engine-skills-for-claude-code:create-toolset` |  | Use this skill when authoring or extending an Unreal Engine toolset, a class of static, AI-callable functions registered with `ToolsetRegistry` and exposed through the ... |  | Yes |
| `/unreal-engine-skills-for-claude-code:unreal-mcp` |  | Use this skill to perform actions inside an Unreal Engine project via a live-editor MCP connection. Trigger when the user wants to change, query, or run something in ... | operations, setup | Yes |
| `/unreal-engine-skills-for-claude-code:unreal-skill` |  | Use this skill when creating, editing, or reviewing an Unreal Engine Agent Skill, a named bundle of instructions registered with the unreal-mcp server (distinct from ... |  | Yes |

<!-- INVENTORY:END -->
