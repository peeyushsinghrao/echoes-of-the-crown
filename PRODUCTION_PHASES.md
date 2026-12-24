```
Worked for 31s
```

```
Document 05 — `PRODUCTION_PHASES.md`
```

```
This is the central production work breakdown for Echoes of the Crown. It
preserves the original A–G lifecycle, the 24 independent workstreams, and the
production-gate approach in your research.
```

```
One distinction is important: A–G represents the overall project lifecycle; P01–
P24 represents the independent departments. Each department can work across
multiple stages, and Claude coordinates their dependencies.
```

```
````md
# ECHOES OF THE CROWN
# MASTER PRODUCTION PHASES AND WORK BREAKDOWN STRUCTURE
```

```
**Document:** PRODUCTION_PHASES.md
**Project:** Echoes of the Crown
**Version:** 0.1 — Founder Review Draft
**Date:** 22 December 2026
**Status:** DRAFT — Awaiting Founder Approval
```

```
**Document Owner:** Founder
**Production Manager:** Claude Code
**Project Type:** Third-Person 3D Action-Adventure RPG
**Engine:** Unreal Engine 5
**3D Production:** Blender
**Primary Platform:** Windows PC
```

```
# 0. DOCUMENT PURPOSE
```

```
## 0.1 Purpose
```

```
This document defines how the entire production of Echoes of the Crown is
divided, organized, assigned, executed, integrated and verified.
```

```
It establishes the project's production work breakdown structure (WBS).
```

```
It must answer:
```

- `What departments does the studio need?` 

- `What is each department responsible for?` 

- `What are the independent production phases within each department?` 

- `What tasks must each department complete?` 

- `What subtasks are necessary?` 

- `Which tasks depend on other departments?` 

- `What tools and skills are required?` 

- `What deliverables must be produced?` 

- `What are the acceptance criteria?` 

- `How is each task verified?` 

- `When can a department move to its next production phase?` 

- `How does Claude coordinate the complete studio?` 

- `How can Claude autonomously improve this production plan?` 

```
This document is the central operational roadmap for the production of the
entire game.
```

# `## 0.2 Production Philosophy` 

```
We are organizing the game like a professional multidisciplinary game-production
studio.
```

```
We will not organize the entire game as one enormous linear checklist.
```

```
Instead:
```

`1. Each major discipline has its own independent workstream.` 

`2. Each workstream contains its own production phases.` 

`3. Each phase contains tasks.` 

`4. Each task contains actionable subtasks.` 

`5. Each task has dependencies and acceptance criteria.` 

`6. Each department owns its deliverables.` 

`7. Claude coordinates dependencies and integration.` 

`8. Departments work in parallel whenever appropriate.` 

`9. Shared milestones coordinate the overall production.` 

`10. The Founder approves consequential project decisions.` 

```
Audio must have its own production structure.
```

```
VFX must have its own production structure.
```

```
World Design and Level Design must have their own production responsibilities.
```

```
Character Art, Rigging and Animation must not be collapsed into one generic
asset-production checklist.
```

```
Programming, multiplayer, AI and gameplay systems must have their own
responsibilities.
```

```
QA and performance must operate throughout production.
```

```
## 0.3 The Two Organizational Dimensions
```

```
The entire production uses two separate organizational systems.
```

```
### Dimension 1 — Master Production Lifecycle
```

```
The A–G lifecycle describes the overall development stage.
```

```
| Stage | Name |
```

- `|---|---|` 

- `| A | Concept Development and Stage 0 Validation |` 

- `| B | Game Design and Pre-Production |` 

- `| C | Technical Pre-Production |` 

- `| D | Research and Development / Vertical Slice |` 

- `| E | Full Production |` 

- `| F | QA, Optimization and Gold Master |` 

- `| G | Launch and Post-Launch |` 

```
### Dimension 2 — Departmental Workstreams
```

```
P01–P24 describe independent studio responsibilities.
```

```
For example:
```

- `P19 is VFX Production.` 

- `P20 is Audio Production.` 

- `P05 is World and Level Design.` 

- `P17 is the Horse and Two-Rider Mount System.` 

```
These departments do not have to wait for all other departments to finish their
entire production.
```

```
They work according to dependencies and shared deliverables.
```

```
## 0.4 Authority
```

```
Claude is authorized to manage this document independently within the authority
defined in STUDIO_OPERATIONS.md.
```

```
Claude may:
```

- `Create new workstreams.` 

- `Add new departments.` 

- `Split workstreams.` 

- `Combine overlapping responsibilities.` 

- `Create new production phases.` 

- `Remove redundant operational phases.` 

- `Add tasks.` 

- `Remove redundant tasks.` 

- `Add subtasks.` 

- `Reorganize tasks.` 

- `Change task order.` 

- `Change dependencies.` 

- `Improve completion criteria.` 

- `Introduce missing deliverables.` 

- `Introduce new quality gates.` 

- `Change specialist assignments.` 

- `Improve department workflows.` 

- `Add appropriate tools and skills.` 

```
It does not require prior Founder approval for ordinary operational changes.
```

```
After making meaningful changes, Claude must report what changed and why.
```

```
However, Claude must never use its production-planning authority to silently
remove an approved game requirement, weaken an approved quality requirement or
change the Founder's authority.
```

```
Consequential changes require Founder approval.
```

```
## 0.5 No Fixed Production-Structure Limit
```

```
The 24 initial workstreams are a starting structure, not a maximum.
```

```
Claude may discover that the game requires additional disciplines or
departments.
```

```
Examples:
```

- `Facial Animation.` 

- `Technical Sound Design.` 

- `World Procedural Tools.` 

- `Cinematic Editing.` 

- `Narrative Systems Engineering.` 

- `Motion Capture.` 

- `Lighting Technical Direction.` 

- `Localization.` 

- `Accessibility Engineering.` 

- `Platform Certification.` 

- `Live Build Operations.` 

```
These are examples, not mandatory additions.
```

```
Claude must introduce a separate workstream when the responsibility genuinely
deserves independent ownership.
```

```
Do not create unnecessary departments purely to imitate a large company's
organization chart.
```

- `# 1. PROJECT PRODUCTION BASELINE` 

```
## 1.1 Product Baseline
```

```
The current approved project direction is:
```

```
| Category | Direction |
|---|---|
| Genre | Third-person action-adventure RPG |
| World | Semi-open world with an expansive feeling |
| Protagonists | Kunal and Ishi |
| Single-player | One player and one AI companion |
| Multiplayer | Optional two-player online co-op |
| Companion | Tactical AI with personality |
| Shared horse | One horse carrying both protagonists |
| Combat | Cinematic, challenging and combo-based |
| Enemies | Distinct AI behaviors |
| Bosses | Memorable encounters |
| Progression | Meaningful RPG progression |
| Visual direction | Grounded realism with stylization |
| Campaign target | Approximately 3–5 hours |
| Platform | PC first |
| Engine | Unreal Engine 5 |
| 3D production | Blender |
| Development coordinator | Claude Code |
```

```
## 1.2 Provisional Production Assumptions
```

```
These are proposals that Claude must validate.
```

```
| Subject | Working Proposal |
|---|---|
| World structure | Central hub connected to several regions |
| World layout | Hearth Camp, Highland Basin, Sunken Causeway, Ashen Quarry and
Finale Citadel |
| Playable footprint | Approximately 1.2–1.8 km² |
| Vertical slice | Approximately 10–20 minutes |
| Performance | 60 FPS on an approved target PC profile |
| Networking | Two-player online co-op with a suitable hosted-session
architecture |
```

```
| Asset pipeline | Blender to Unreal |
| Engine | UE 5.4.4 (Founder decision D-006) |
| Blender | 5.2.5 LTS (Founder decision D-001) |
```

```
No provisional assumption becomes approved solely because it appears in this
document.
```

```
## 1.3 Production Priorities
```

```
The studio should prioritize:
```

`1. A complete playable game.` 

`2. Believable protagonists.` 

`3. Responsive gameplay.` 

`4. Cohesive world design.` 

`5. Reliable single-player.` 

`6. Functional optional co-op.` 

`7. The shared two-rider horse.` 

`8. Professional presentation.` 

`9. Reusable production pipelines.` 

`10. Verified quality.` 

```
Do not prioritize raw asset quantity or the number of implemented features over
actual product quality.
```

```
# 2. WORK BREAKDOWN STRUCTURE
## 2.1 Hierarchy
Every production assignment follows this hierarchy:
```text
PROJECT
|
+-- MASTER STAGE
|   |
|   +-- A / B / C / D / E / F / G
|
+-- DEPARTMENT
|   |
|   +-- P01 / P02 / P03 ... P24
|       |
|       +-- DEPARTMENT PHASE
|           |
|           +-- TASK
|               |
|               +-- SUBTASK
|                   |
|                   +-- DELIVERABLE
|                       |
|                       +-- VERIFICATION
````
### 2.2 ID Convention
Use stable identifiers.
Examples:
```text
P19          VFX Department
P19.01       VFX Research and Direction Phase
P19.01-T01   First task in that phase
P19.01-T01.1 First subtask
P19.01-T01.2 Second subtask
```
```

```
A task ID must remain stable when its title or description changes.
Do not reuse deleted IDs.
### 2.3 Master Stage IDs
Use:
* ST-A
* ST-B
* ST-C
```

```
* ST-D
* ST-E
* ST-F
* ST-G
```

```
### 2.4 Priority Levels
```

```
| Priority | Meaning                                      |
| -------- | -------------------------------------------- |
| P0       | Critical blocker or foundational requirement |
| P1       | High importance                              |
| P2       | Normal production requirement                |
| P3       | Optional improvement                         |
```

```
### 2.5 Task Statuses
```

```
```text
BACKLOG
   |
   v
READY
   |
   v
IN PROGRESS
   |
   v
INTEGRATION
   |
   v
REVIEW
   |
   v
VERIFIED
   |
   v
DONE
```
```

```
Additional statuses:
```

- `BLOCKED` 

- `DEFERRED` 

- `NEEDS REVISION` 

- `CANCELLED` 

- `REJECTED` 

```
A task cannot be marked DONE without appropriate verification evidence.
```

```
### 3\. STANDARD TASK SPECIFICATION
```

```
Every meaningful task and subtask must use the following structure.
```

```
| Field               | Description                           |
| ------------------- | ------------------------------------- |
| ID                  | Unique task ID                        |
| Master Stage        | A–G                                   |
```

```
| Department          | P01–P24                               |
| Phase               | Department phase                      |
| Task Name           | Clear task title                      |
| Objective           | Intended result                       |
| Description         | Work required                         |
| Subtasks            | Actionable smaller activities         |
| Priority            | P0–P3                                 |
| Owner               | Responsible specialist                |
| Required Skills     | Applicable Claude skills              |
| Required Tools      | Software and libraries                |
| Inputs              | Necessary source materials            |
| Dependencies        | Other tasks that must be completed    |
| Deliverables        | Actual outputs                        |
| Acceptance Criteria | Measurable requirements               |
| Verification        | How completion is proven              |
| Risks               | Potential problems                    |
| Estimated Effort    | Initial estimate                      |
| Actual Effort       | Measured time                         |
| Status              | Current state                         |
| Evidence            | Test, build, review or asset evidence |
```

```
### 3.1 Subtask Requirements
```

```
A subtask must describe a specific action.
```

```
Bad example:
```

```
"Improve animation."
```

```
Good example:
```

- `Inspect the current locomotion state machine.` 

- `Identify transition failures.` 

- `Produce an updated transition specification.` 

- `Implement the approved changes.` 

- `Test the transitions in the target camera.` 

- `Record the verification results.` 

```
Avoid vague subtasks.
```

```
### 3.2 Definition of Ready
```

```
A task is READY when:
```

- `Its objective is clear.` 

- `Required inputs are available.` 

- `Dependencies are satisfied or explicitly scheduled.` 

- `The responsible owner is assigned.` 

- `Acceptance criteria are defined.` 

- `Relevant tools and skills are identified.` 

```
### 3.3 Definition of Done
```

```
A task is DONE when:
```

- `Deliverables exist.` 

- `Required integration is complete.` 

- `Acceptance criteria pass.` 

- `Tests have actually executed.` 

- `Visual or audio inspection has occurred where relevant.` 

- `Remaining limitations are documented.` 

- `Required documentation is updated.` 

```
### 4\. MASTER PRODUCTION LIFECYCLE
```

```
The following seven stages are the official project lifecycle.
```

```
Some department work may overlap across stages.
```

```
However, major stage progression requires the appropriate exit-gate review.
```

```
### STAGE A — CONCEPT DEVELOPMENT AND STAGE 0 VALIDATION
```

```
Objective: Establish the game and prove the actual development pipeline before
committing major production resources.
```

```
### A.1 Project Foundation
```

```
Tasks:
```

- `Establish repository.` 

- `Establish project naming.` 

- `Review original research.` 

- `Finalize initial project documentation.` 

- `Record approved requirements.` 

- `Record provisional assumptions.` 

- `Establish initial decision register.` 

- `Establish initial risk register.` 

- `Establish backup procedures.` 

- `Define Stage 0 acceptance criteria.` 

```
Deliverables:
```

- `Project documentation.` 

- `Decision register.` 

- `Project repository.` 

- `Initial production roadmap.` 

- `Initial technical architecture.` 

```
### A.2 Development Environment
```

```
Tasks:
```

- `Inspect Windows environment.` 

- `Inspect CPU.` 

- `Inspect RAM.` 

- `Inspect GPU and VRAM.` 

- `Inspect storage.` 

- `Inspect drivers.` 

- `Inspect thermal stability.` 

- `Install validated Unreal version.` 

- `Install validated Blender version.` 

- `Configure C++ compiler.` 

- `Install Git.` 

- `Configure Claude Code.` 

- `Inspect available skills.` 

- `Configure authorized project tools.` 

```
Deliverables:
```

- `Hardware audit.` 

- `Software inventory.` 

- `Working development environment.` 

- `### A.3 Claude Development System` 

```
Tasks:
```

- `Configure CLAUDE.md.` 

- `Configure specialist agents.` 

- `Configure project skills.` 

- `Establish task management.` 

- `Establish documentation rules.` 

- `Test repository access.` 

- `Test safe command execution.` 

- `Evaluate MCP.` 

- `Establish agent permissions.` 

- `Test Git worktree workflow.` 

- `Test controlled editor operations.` 

```
Deliverables:
```

- `Working Claude Code environment.` 

- `Agent configuration.` 

- `Skills configuration.` 

- `Initial operating procedures.` 

```
### A.4 Blender-to-Unreal Validation
```

```
Tasks:
```

- `Create test mesh.` 

- `Validate scale.` 

- `Validate transforms.` 

- `Create test materials.` 

- `Export asset.` 

- `Import into Unreal.` 

- `Validate collision.` 

- `Test skeletal mesh.` 

- `Test animation.` 

- `Test reimport.` 

- `Generate validation report.` 

```
Deliverable:
```

```
A reproducible asset pipeline.
```

```
### A.5 Technical Prototype
```

```
Tasks:
```

- `Compile basic Unreal project.` 

- `Test character movement.` 

- `Test camera.` 

- `Test basic interaction.` 

- `Test one combat ability.` 

- `Test one enemy.` 

- `Test basic companion behavior.` 

- `Test multiplayer connection.` 

- `Test shared horse.` 

- `Test two rider positions.` 

- `Test basic cinematic.` 

- `Create test environment.` 

- `Package Windows build.` 

- `Profile performance.` 

```
Deliverables:
```

- `Playable Stage 0 prototype.` 

- `Technical validation reports.` 

- `Packaged build.` 

```
### A.6 Stage 0 Exit Gate
```

```
The Founder reviews:
```

- `Environment stability.` 

- `Code compilation.` 

- `Asset pipeline.` 

- `AI integration.` 

- `Character prototype.` 

- `Gameplay prototype.` 

- `Enemy prototype.` 

- `Companion prototype.` 

- `Multiplayer prototype.` 

- `Shared horse prototype.` 

- `Packaged build.` 

- `Performance.` 

- `Risks.` 

- `Actual costs.` 

```
GO: Proceed to full pre-production.
```

```
CONDITIONAL GO: Proceed after resolving specified issues.
```

```
NO-GO: Rework the failed foundations.
```

```
Do not automatically advance because the planned validation period has ended.
```

```
### STAGE B — GAME DESIGN AND PRE-PRODUCTION
```

```
Objective: Establish exactly what the game is before manufacturing its complete
content.
```

```
### B.1 Narrative Development
```

- `Develop multiple original story premises.` 

- `Research suitable narrative approaches.` 

- `Compare story concepts.` 

- `Evaluate originality.` 

- `Evaluate gameplay potential.` 

- `Evaluate emotional potential.` 

- `Establish the selected concept.` 

- `Define the central conflict.` 

- `Develop world history.` 

- `Design the beginning, middle and ending.` 

- `Establish story progression.` 

- `Create supporting-character concepts.` 

- `Develop Kunal and Ishi.` 

- `Design relationship development.` 

- `Establish dialogue direction.` 

- `Develop mission narrative.` 

- `### B.2 Gameplay Design` 

- `Establish the core gameplay loop.` 

- `Define controls.` 

- `Design exploration.` 

- `Design character interactions.` 

- `Develop combat.` 

- `Develop character abilities.` 

- `Develop enemy roles.` 

- `Design boss encounters.` 

- `Design companion behavior.` 

- `Design traversal.` 

- `Define progression.` 

- `Design reward systems.` 

- `Define quest structures.` 

- `### B.3 World and Level Pre-Production` 

- `Develop regional identities.` 

- `Establish the world structure.` 

- `Plan the hub.` 

- `Plan exploration routes.` 

- `Establish world metrics.` 

- `Greybox major regions.` 

- `Greybox the main encounters.` 

- `Test exploration flow.` 

- `Test navigation.` 

- `Test mission progression.` 

```
### B.4 Art and Presentation Direction
```

- `Establish visual identity.` 

- `Create character concepts.` 

- `Establish environment language.` 

- `Establish material direction.` 

- `Establish animation direction.` 

- `Establish lighting direction.` 

- `Establish cinematic direction.` 

- `Establish VFX direction.` 

- `Establish audio direction.` 

- `Establish UI direction.` 

- `### B.5 Greybox Prototype` 

```
Deliver a playable untextured prototype that demonstrates:
```

- `Movement.` 

- `Camera.` 

- `Exploration.` 

- `Interaction.` 

- `Basic traversal.` 

- `Combat.` 

- `Enemy behavior.` 

- `Companion behavior.` 

- `A basic mission.` 

- `Character interaction.` 

- `The world layout.` 

```
### B.6 Stage B Exit Gate
```

- `Core gameplay is playable.` 

- `The core loop is evaluated by fresh players.` 

- `Major design systems have specifications.` 

- `The narrative direction is approved.` 

- `World structure is coherent.` 

- `Greybox navigation is tested.` 

- `Major creative conflicts are resolved.` 

- `Production risks are updated.` 

```
### STAGE C — TECHNICAL PRE-PRODUCTION
```

```
Objective: Establish reusable production-quality technical foundations.
```

```
### C.1 Core Architecture
```

- `Lock engine version.` 

- `Establish C++ architecture.` 

- `Establish modules.` 

- `Establish naming.` 

- `Establish coding standards.` 

- `Establish data-driven configuration.` 

- `Establish dependency rules.` 

- `Establish logging.` 

- `Establish diagnostics.` 

```
### C.2 Core Gameplay Systems
```

- `Character foundation.` 

- `Input.` 

- `Camera.` 

- `Interaction.` 

- `Attributes.` 

- `Ability framework.` 

- `Combat architecture.` 

- `AI foundation.` 

- `Companion architecture.` 

- `Quest architecture.` 

- `Save architecture.` 

- `### C.3 Multiplayer Architecture` 

- `Select online service.` 

- `Establish session handling.` 

- `Establish server authority.` 

- `Establish replication.` 

- `Test player ownership.` 

- `Test character handover.` 

- `Establish multiplayer testing.` 

- `### C.4 Mount Architecture` 

- `Horse Actor.` 

- `Driver seat.` 

- `Passenger seat.` 

- `Mount state.` 

- `Rider attachment.` 

- `Movement integration.` 

- `Animation synchronization.` 

- `Multiplayer synchronization.` 

```
### C.5 Production Infrastructure
```

- `Source control.` 

- `Binary asset management.` 

- `Blender export pipeline.` 

- `Asset validation.` 

- `Build automation.` 

- `Regression testing.` 

- `Profiling.` 

- `Backups.` 

- `Recovery.` 

```
### C.6 Stage C Exit Gate
```

```
The engineering foundation must support the intended gameplay without major
architectural rewrites.
```

```
The asset pipeline must be repeatable.
```

```
Testing and rollback must work.
```

```
### STAGE D — RESEARCH AND DEVELOPMENT / VERTICAL SLICE
```

```
Objective: Prove that intended final quality can be produced through repeatable
production workflows.
```

```
### D.1 Vertical Slice Content
```

```
Produce one representative playable 10–20-minute section.
```

```
The slice should include:
```

- `Both protagonists.` 

- `Production-quality character foundations.` 

- `One representative region.` 

- `Exploration.` 

- `Combat.` 

- `Multiple enemy behaviors.` 

- `One boss encounter.` 

- `AI companion.` 

- `Ability and progression demonstration.` 

- `Shared two-rider horse.` 

- `Co-op demonstration.` 

- `A story sequence.` 

- `A cinematic.` 

- `Audio.` 

- `VFX.` 

- `UI.` 

```
### D.2 Repeatability
```

```
Verify:
```

- `Character pipeline can be repeated.` 

- `Environment pipeline can be repeated.` 

- `Animation pipeline can be repeated.` 

- `Audio pipeline can be repeated.` 

- `VFX pipeline can be repeated.` 

- `Gameplay integration works.` 

- `Testing can be repeated.` 

- `Performance can be reproduced.` 

```
### D.3 Stage D Exit Gate
```

```
Required:
```

- `Packaged playable vertical slice.` 

- `Quality-approved hero assets.` 

- `Repeatable pipelines.` 

- `Working core systems.` 

- `Validated co-op.` 

- `Validated shared horse.` 

- `Performance report.` 

- `Actual production effort measurements.` 

- `Updated budget.` 

- `Revised schedule.` 

- `Founder Go/No-Go.` 

```
A polished cinematic is not a substitute for a playable slice.
```

```
### STAGE E — FULL PRODUCTION
```

```
Objective: Produce the complete game at the quality demonstrated by the approved
vertical slice.
```

```
### E.1 Content Production
```

- `Complete all regions.` 

- `Complete levels.` 

- `Complete characters.` 

- `Complete environments.` 

- `Complete enemies.` 

- `Complete bosses.` 

- `Complete quests.` 

- `Complete cinematics.` 

- `Complete dialogue.` 

- `Complete audio.` 

- `Complete VFX.` 

- `Complete UI.` 

```
### E.2 Gameplay Completion
```

- `Complete combat.` 

- `Complete abilities.` 

- `Complete companion behavior.` 

- `Complete progression.` 

- `Complete multiplayer.` 

- `Complete shared horse.` 

- `Complete save system.` 

- `Complete mission progression.` 

```
### E.3 Integration
```

```
Integrate and test continuously.
```

```
Do not wait until all content is produced.
```

```
### E.4 Alpha Milestone
```

```
Feature-complete campaign with committed major systems implemented.
```

```
### E.5 Beta Milestone
```

```
Content-complete campaign playable from beginning to end.
```

```
Remaining work is primarily correction, balance, polish and release preparation.
### E.6 Stage E Exit Gate
```

- `Complete campaign.` 

- `Both protagonists functional.` 

- `Complete single-player.` 

- `Complete co-op.` 

- `Shared horse.` 

- `Complete progression.` 

- `Integrated presentation.` 

- `Feature-complete Alpha.` 

- `Content-complete Beta.` 

```
### STAGE F — QA, OPTIMIZATION AND GOLD MASTER
```

```
Objective: Establish release-quality stability, performance and consistency.
### F.1 QA
```

- `Functional tests.` 

- `Gameplay tests.` 

- `AI tests.` 

- `Combat tests.` 

- `Mission tests.` 

- `Progression tests.` 

- `Multiplayer tests.` 

- `Mount tests.` 

- `Save tests.` 

- `Cinematic tests.` 

- `Audio tests.` 

- `VFX tests.` 

- `UI tests.` 

```
### F.2 Optimization
```

- `CPU.` 

- `GPU.` 

- `Memory.` 

- `Rendering.` 

- `Animation.` 

- `AI.` 

- `Streaming.` 

- `Audio.` 

- `VFX.` 

- `Networking.` 

```
### F.3 Compatibility
```

- `Supported hardware.` 

- `Graphics settings.` 

- `Display configurations.` 

- `Input.` 

- `Controller.` 

- `Multiplayer connectivity.` 

- `### F.4 Release Candidate` 

- `Final packaged build.` 

- `Smoke tests.` 

- `Regression.` 

- `Save testing.` 

- `Release documentation.` 

- `Compliance.` 

- `Asset licensing.` 

- `Release checklist.` 

```
### F.5 Stage F Exit Gate
```

```
No unresolved critical defects that violate the approved release requirements.
Required compatibility and performance tests pass.
```

```
The Gold Master candidate receives Founder approval.
```

```
### STAGE G — LAUNCH AND POST-LAUNCH
```

```
Objective: Release and maintain the PC game.
```

```
### G.1 Release Preparation
```

- `Storefront preparation.` 

- `Product description.` 

- `Screenshots.` 

- `Trailer.` 

- `System requirements.` 

- `Final build.` 

- `Release notes.` 

- `Distribution preparation.` 

```
### G.2 Launch
```

- `Release monitoring.` 

- `Crash monitoring.` 

- `Player feedback.` 

- `Critical issue detection.` 

- `Support process.` 

```
### G.3 Post-Launch
```

- `Hotfixes.` 

- `Patches.` 

- `Compatibility updates.` 

- `Save integrity monitoring.` 

- `Performance analysis.` 

- `Player feedback analysis.` 

- `Retrospective.` 

- `Future development decisions.` 

```
Console development remains a separate approval decision.
```

- `### 5\. DEPARTMENTAL WORKSTREAM REGISTER ### Initial Department Architecture | ID  | Department                               | Main Ownership | | --- | ---------------------------------------- | ---------------------------------- | | P01 | Studio Management & Production           | Complete production operation | | P02 | Product Direction & Research             | Research and product intelligence  | | P03 | Narrative, Story & Character Writing     | Story and dialogue | | P04 | Game Design & Gameplay Systems           | Gameplay rules and experience | | P05 | World Design & Level Design              | World and playable spaces | | P06 | Character Concept & Character Art        | Hero and character assets | | P07 | Environment Art & Prop Production        | Environment and props | | P08 | Character Rigging & Technical Animation  | Rigs and deformation | | P09 | Animation & Character Performance        | Character movement and performance | | P10 | Lighting, Rendering & Visual Development | Visual presentation | | P11 | Cinematic Direction & Camera Production  | Cinematic production | | P12 | Core Gameplay & Character Engineering    | Core engineering | | P13 | Combat & Ability Systems                 | Combat implementation | | P14 | Enemy AI, Companion AI & Boss Encounters | Gameplay intelligence | | P15 | RPG, Quests & Progression Systems        | Progression and missions | | P16 | Multiplayer & Networking                 | Online co-op | | P17 | Horse & Two-Rider Mount System           | Shared horse | | P18 | UI/UX & Interface Engineering            | Interface | | P19 | Visual Effects Production                | VFX | | P20 | Audio Design, Sound Engineering & Music  | Audio | | P21 | Technical Art & Asset Pipeline           | Art technology and asset workflows | | P22 | Quality Assurance & Playtesting          | Product verification | | P23 | Performance & Optimization               | Performance | | P24 | Build Engineering, Release & Post-Launch | Build and release |` 

```
### 6\. P01 — STUDIO MANAGEMENT & PRODUCTION
```

```
Department Owner: Claude Code Department Type: Central management workstream
Priority: P0 Active Across: Stages A–G
```

# `### Mission` 

```
Manage the complete production organization and ensure every department works
toward the approved game vision.
```

```
### P01.01 — Studio Foundation and Governance
```

```
### P01.01-T01 — Establish Studio Management Structure
```

```
Subtasks:
```

- `Define Manager 1 responsibilities.` 

- `Define Manager 2 responsibilities.` 

- `Establish department ownership.` 

- `Establish reporting structure.` 

- `Define approval levels.` 

- `Define escalation procedures.` 

- `Record authority boundaries.` 

```
### P01.01-T02 — Establish Production Governance
Subtasks:
```

- `Establish task-management rules.` 

- `Establish document ownership.` 

- `Establish decision tracking.` 

- `Establish milestone approval.` 

- `Establish quality-gate rules.` 

- `Establish change reporting.` 

- `Establish production status labels.` 

```
### P01.01-T03 — Establish Production Operating Procedures
```

```
Subtasks:
```

- `Define how tasks are assigned.` 

- `Define how specialists are selected.` 

- `Define how work is reviewed.` 

- `Define how integration occurs.` 

- `Define how defects are escalated.` 

- `Define how session continuity is maintained.` 

```
### P01.02 — Production Planning
```

```
### P01.02-T01 — Build Master Production Roadmap
```

```
Subtasks:
```

- `Establish A–G stages.` 

- `Establish shared milestones.` 

- `Establish departmental dependencies.` 

- `Identify critical-path tasks.` 

- `Establish initial estimates.` 

- `Identify uncertainty.` 

- `Define gate deliverables.` 

```
### P01.02-T02 — Establish Department Planning
Subtasks:
```

- `Review all workstreams.` 

- `Establish department objectives.` 

- `Establish phase structures.` 

- `Assign ownership.` 

- `Define dependencies.` 

- `Define deliverables.` 

- `Define acceptance criteria.` 

```
### P01.02-T03 — Establish Production Capacity
Subtasks:
```

- `Inspect available tools.` 

- `Inspect available agent capabilities.` 

- `Identify human-only responsibilities.` 

- `Estimate realistic throughput.` 

- `Identify external specialist needs.` 

- `Avoid unnecessary staffing assumptions. ### P01.03 — Production Tracking` 

```
### P01.03-T01 — Maintain TASKS.md
```

```
Subtasks:
```

- `Create actionable tasks.` 

- `Assign owners.` 

- `Set priority.` 

- `Track dependencies.` 

- `Track status.` 

- `Track blockers.` 

- `Record evidence.` 

- `Review completed work.` 

```
### P01.03-T02 — Maintain Milestone Tracking
Subtasks:
```

- `Track milestone progress.` 

- `Check required deliverables.` 

- `Record failed gates.` 

- `Identify missing work.` 

- `Prepare gate reports.` 

```
### P01.03-T03 — Coordinate Parallel Work
Subtasks:
```

- `Identify independent tasks.` 

- `Establish safe parallel assignments.` 

- `Allocate specialist agents.` 

- `Monitor shared-resource conflicts.` 

- `Coordinate integration windows.` 

```
### P01.04 — Risk and Resource Management
### P01.04-T01 — Maintain Production Risks
Subtasks:
```

- `Identify creative risks.` 

- `Identify technical risks.` 

- `Identify production risks.` 

- `Identify financial risks.` 

- `Identify legal and licensing risks.` 

- `Define mitigations.` 

- `Track risk status.` 

```
### P01.04-T02 — Maintain Budget Records
Subtasks:
```

- `Record actual spending.` 

- `Track subscriptions.` 

- `Track paid assets.` 

- `Track external services.` 

- `Compare estimates.` 

- `Identify cost increases.` 

- `Prepare approval requests.` 

```
### P01.04-T03 — Resource Planning
Subtasks:
```

- `Identify specialist requirements.` 

- `Identify software requirements.` 

- `Identify hardware limitations.` 

- `Identify production bottlenecks.` 

```
* Recommend appropriate resource allocation.
### P01.05 — Quality and Change Governance
### P01.05-T01 — Coordinate Quality Reviews
Subtasks:
```

- `Define department review points.` 

- `Check deliverables.` 

- `Coordinate independent review.` 

- `Track revisions.` 

- `Confirm acceptance.` 

```
### P01.05-T02 — Manage Production Changes
Subtasks:
```

- `Record proposed changes.` 

- `Identify affected tasks.` 

- `Identify affected departments.` 

- `Assess schedule impact.` 

- `Assess cost impact.` 

- `Apply authorized changes.` 

- `Report outcomes.` 

```
### P01.05-T03 — Maintain Project Continuity
```

```
Subtasks:
```

- `Update PROJECT_MEMORY.md.` 

- `Update DECISIONS.md.` 

- `Update relevant roadmaps.` 

- `Record important discoveries.` 

```
* Record next actions.
### P01.06 — Milestone and Studio Reporting
### P01.06-T01 — Prepare Periodic Reports
Subtasks:
```

- `Summarize verified progress.` 

- `Report incomplete work.` 

- `Report failures.` 

- `Report risks.` 

- `Report resource needs.` 

- `Report Founder decisions required.` 

```
### P01.06-T02 — Conduct Stage-Gate Reviews
Subtasks:
```

- `Collect evidence.` 

- `Check exit criteria.` 

- `Identify exceptions.` 

- `Prepare recommendation.` 

```
* Present GO / CONDITIONAL GO / NO-GO.
### P01.06-T03 — Post-Production Retrospective
Subtasks:
```

- `Review actual schedule.` 

- `Review actual cost.` 

- `Review quality.` 

- `Review technical architecture.` 

- `Document lessons.` 

- `Recommend future improvements.` 

```
P01 Final Deliverables: Living production system, accurate roadmap, task
management, decision tracking, risk records and milestone reports.
```

```
### 7\. P02 — PRODUCT DIRECTION & RESEARCH
```

```
Department Owner: Claude Code Active Across: Stages A–G
```

```
### Mission
```

```
Supply the studio with reliable research, comparisons, evidence and production
recommendations.
```

```
### P02.01 — Product Discovery
```

```
### P02.01-T01 — Establish Product Research Questions
```

```
Subtasks:
```

- `Identify product assumptions.` 

- `Identify unknown requirements.` 

- `Identify genre-related questions.` 

- `Identify audience-related questions.` 

- `Identify technical feasibility questions.` 

- `Prioritize research.` 

```
### P02.01-T02 — Research Comparable Games
Subtasks:
```

- `Identify relevant reference games.` 

- `Study gameplay.` 

- `Study world structures.` 

- `Study companion systems.` 

- `Study co-op.` 

- `Study presentation.` 

- `Study player feedback.` 

- `Extract transferable lessons.` 

```
### P02.01-T03 — Establish Research Records
Subtasks:
```

- `Record source.` 

- `Record publication date.` 

- `Record relevant version.` 

- `Extract findings.` 

- `Identify limitations.` 

- `Identify verification status.` 

- `Produce recommendations.` 

```
### P02.02 — Production Research
```

```
### P02.02-T01 — Research Professional Production Methods
```

```
Subtasks:
```

- `Study production pipelines.` 

- `Study department coordination.` 

- `Study vertical-slice practices.` 

- `Study milestone gates.` 

- `Study feature sign-off.` 

- `Study asset handoffs.` 

- `Study QA approaches.` 

```
### P02.02-T02 — Research AI-Assisted Production
Subtasks:
```

- `Investigate Claude Code capabilities.` 

- `Investigate specialist agents.` 

- `Investigate skill systems.` 

- `Investigate MCP integrations.` 

- `Investigate automation.` 

- `Evaluate real productivity benefits.` 

- `Identify limitations.` 

```
### P02.02-T03 — Research Production Feasibility
Subtasks:
```

- `Assess major features.` 

- `Estimate technical difficulty.` 

- `Identify bottlenecks.` 

- `Estimate production effort.` 

- `Identify human specialist requirements.` 

```
* Recommend validation prototypes.
### P02.03 — Technical Research
### P02.03-T01 — Unreal Research
Subtasks:
```

- `Investigate relevant engine systems.` 

- `Compare plugins.` 

- `Verify version compatibility.` 

- `Review official documentation.` 

- `Evaluate technical examples.` 

```
### P02.03-T02 — Blender Research
Subtasks:
```

- `Investigate modeling pipelines.` 

- `Investigate rigging.` 

- `Investigate animation.` 

- `Investigate export systems.` 

- `Investigate automation.` 

- `Evaluate add-ons.` 

```
### P02.03-T03 — Gameplay and Networking Research
Subtasks:
```

- `Investigate co-op architecture.` 

- `Investigate companion systems.` 

- `Investigate two-rider mounts.` 

- `Investigate save architecture.` 

- `Investigate performance approaches.` 

```
### P02.04 — Creative Research
### P02.04-T01 — Narrative Research
Subtasks:
```

- `Study character-driven storytelling.` 

- `Study original premises.` 

- `Study narrative pacing.` 

- `Study contextual dialogue.` 

- `Study relationship development.` 

```
### P02.04-T02 — Visual Research
Subtasks:
```

- `Study cinematography.` 

- `Study character presentation.` 

- `Study materials.` 

- `Study lighting.` 

- `Study visual consistency.` 

```
### P02.04-T03 — Audio and VFX Research
```

```
Subtasks:
```

- `Study game-audio workflows.` 

- `Study adaptive audio.` 

- `Study spatial sound.` 

- `Study gameplay VFX.` 

- `Study cinematic VFX.` 

- `Evaluate performance techniques.` 

```
### P02.05 — Research Evaluation
```

```
### P02.05-T01 — Verify Important Claims
Subtasks:
```

- `Check source quality.` 

- `Check recency.` 

- `Check software versions.` 

- `Check licensing.` 

- `Separate evidence from assumptions.` 

```
### P02.05-T02 — Present Technical Recommendations
```

```
Subtasks:
```

- `Compare alternatives.` 

- `Identify risks.` 

- `Estimate integration work.` 

- `Recommend experiments.` 

- `Submit consequential changes for approval.` 

```
P02 Deliverables: AAA_RESEARCH.md, technical comparisons, production research,
benchmarks, feasibility reports and decision recommendations.
```

```
### 8\. P03 — NARRATIVE, STORY & CHARACTER WRITING
```

```
Department Owner: Claude-managed Narrative Specialist Creative Approval: Founder
Active Across: Stages A–G
```

```
### Mission
```

```
Develop an original, memorable and internally consistent story.
```

```
### P03.01 — Narrative Discovery
```

```
### P03.01-T01 — Develop Original Story Premises
```

```
Subtasks:
```

- `Research narrative genres.` 

- `Explore original settings.` 

- `Generate substantially different premises.` 

- `Identify central conflicts.` 

- `Identify possible stakes.` 

- `Explore emotional directions.` 

```
* Evaluate gameplay potential.
### P03.01-T02 — Compare Story Concepts
Subtasks:
```

- `Compare originality.` 

- `Compare emotional potential.` 

- `Compare character potential.` 

- `Compare gameplay integration.` 

- `Compare production feasibility.` 

- `Identify narrative weaknesses.` 

- `Prepare recommendations.` 

```
### P03.01-T03 — Founder Story Review
```

```
Subtasks:
```

- `Present leading concepts.` 

- `Explain differences.` 

- `Present strengths and weaknesses.` 

- `Present risks.` 

```
* Revise the selected direction after Founder feedback.
Gate: Founder approval of the central story direction.
### P03.02 — World Narrative Architecture
### P03.02-T01 — Establish World Identity
Subtasks:
```

- `Establish historical context.` 

- `Establish political and social structure where relevant.` 

- `Establish cultural identity.` 

- `Define world rules.` 

- `Develop mythology where appropriate.` 

```
### P03.02-T02 — Establish Central Conflict
```

```
Subtasks:
```

- `Define the central problem.` 

- `Define opposing forces.` 

- `Define stakes.` 

- `Define narrative escalation.` 

- `Define consequences.` 

```
### P03.02-T03 — Establish Narrative Structure
Subtasks:
```

- `Design opening.` 

- `Design major story developments.` 

- `Design major revelations.` 

- `Design climax.` 

- `Design ending.` 

- `Check continuity.` 

```
### P03.03 — Protagonist Development
```

```
### P03.03-T01 — Develop Kunal
```

```
Subtasks:
```

- `Develop fictional character identity.` 

- `Establish motivations.` 

- `Establish personality.` 

- `Establish strengths and weaknesses.` 

- `Establish dialogue style.` 

- `Establish body-language principles.` 

- `Establish development throughout the campaign. ### P03.03-T02 — Develop Ishi` 

```
Subtasks:
```

- `Develop fictional character identity.` 

- `Establish motivations.` 

- `Establish personality.` 

- `Establish strengths and weaknesses.` 

- `Establish dialogue style.` 

- `Establish body-language principles.` 

```
* Establish character development.
### P03.03-T03 — Develop Relationship
Subtasks:
```

- `Establish initial rivalry.` 

- `Define natural teasing.` 

- `Develop disagreements.` 

- `Establish shared experiences.` 

- `Develop gradual trust.` 

- `Develop Kunal's one-sided feelings.` 

- `Preserve Ishi's independent character agency.` 

```
* Evaluate emotional continuity.
### P03.04 — Supporting Characters and Antagonists
### P03.04-T01 — Supporting Characters
Subtasks:
```

- `Identify required roles.` 

- `Develop character concepts.` 

- `Establish motivations.` 

- `Establish relationships.` 

```
* Integrate into quests.
### P03.04-T02 — Antagonists
Subtasks:
```

- `Develop antagonist concept.` 

- `Establish motivations.` 

- `Establish conflict with the protagonists.` 

- `Develop story presence.` 

```
* Connect antagonist progression to missions.
### P03.05 — Narrative Production
### P03.05-T01 — Campaign Narrative
Subtasks:
```

- `Develop story chapters.` 

- `Develop mission narrative.` 

- `Write story transitions.` 

- `Develop quest dialogue.` 

- `Integrate world information.` 

- `Track narrative consequences.` 

```
### P03.05-T02 — Dialogue
Subtasks:
```

- `Main dialogue.` 

- `Contextual banter.` 

- `Exploration dialogue.` 

- `Combat dialogue.` 

- `Riding dialogue.` 

- `Disagreement dialogue.` 

- `Character reactions.` 

- `Mission dialogue.` 

```
### P03.05-T03 — Cinematic Scripts
Subtasks:
```

- `Write scene objectives.` 

- `Write scene descriptions.` 

- `Write dialogue.` 

- `Define emotional beats.` 

- `Define character actions.` 

- `Coordinate with Cinematics.` 

```
### P03.06 — Narrative Integration
### P03.06-T01 — Gameplay Integration
Subtasks:
```

- `Connect missions with gameplay.` 

- `Integrate dialogue events.` 

- `Integrate quest state.` 

- `Integrate companion reactions.` 

- `Integrate environmental storytelling. ### P03.06-T02 — Narrative Continuity` 

```
Subtasks:
```

- `Maintain character knowledge.` 

- `Track story events.` 

- `Check dialogue continuity.` 

- `Check character consistency.` 

```
* Check contradictions.
### P03.07 — Narrative Quality Assurance
### P03.07-T01 — Script Review
Subtasks:
```

- `Review pacing.` 

- `Review character consistency.` 

- `Check plot holes.` 

- `Review originality.` 

- `Review emotional transitions.` 

- `Review dialogue quality. ### P03.07-T02 — Fresh-Eyes Testing` 

```
Subtasks:
```

- `Present narrative to external reviewers.` 

- `Identify confusion.` 

- `Evaluate emotional impact.` 

- `Collect feedback.` 

- `Revise approved material.` 

```
Deliverables: Narrative and Identity Bible, scripts, dialogue databases, mission
narrative and continuity records.
```

```
### 9\. P04 — GAME DESIGN & GAMEPLAY SYSTEMS
```

```
Department Owner: Claude-managed Game Designer Creative Approval: Founder Active
Across: Stages A–F
```

```
### Mission
```

```
Design the complete player experience and the rules connecting gameplay systems.
```

```
### P04.01 — Game Design Foundation
```

```
### P04.01-T01 — Establish Gameplay Pillars
Subtasks:
```

- `Translate project pillars into gameplay outcomes.` 

- `Identify player-facing promises.` 

- `Establish design priorities.` 

```
* Identify unnecessary complexity.
### P04.01-T02 — Design Core Gameplay Loop
Subtasks:
```

- `Define exploration loop.` 

- `Define encounter loop.` 

- `Define progression loop.` 

- `Define narrative loop.` 

- `Define reward relationships.` 

- `Test loop coherence.` 

```
### P04.02 — Player Movement and Interaction Design
### P04.02-T01 — Movement Design
Subtasks:
```

- `Define movement modes.` 

- `Define responsiveness goals.` 

- `Establish traversal requirements.` 

- `Establish camera expectations.` 

```
* Validate movement in greybox.
### P04.02-T02 — Interaction Design
Subtasks:
```

- `Define interactable categories.` 

- `Define player feedback.` 

- `Define interaction conditions.` 

- `Define interaction cancellation.` 

```
* Coordinate with UI and engineering.
### P04.03 — Combat Design
### P04.03-T01 — Core Combat Design
```

```
Subtasks:
```

- `Define combat goals.` 

- `Define player actions at a gameplay abstraction level.` 

- `Define combat states.` 

- `Define defensive and evasive opportunities.` 

- `Define resource requirements.` 

- `Define feedback expectations.` 

- `Define difficulty principles.` 

```
### P04.03-T02 — Character Combat Identities
Subtasks:
```

- `Define Kunal's gameplay identity.` 

- `Define Ishi's gameplay identity.` 

- `Identify meaningful differences.` 

- `Design ability roles.` 

- `Evaluate solo balance.` 

- `Evaluate co-op balance.` 

```
### P04.03-T03 — Combat Feedback
Subtasks:
```

- `Define animation feedback.` 

- `Define sound feedback.` 

- `Define VFX feedback.` 

- `Define camera feedback.` 

```
* Define enemy reaction expectations.
### P04.04 — Enemy and Encounter Design
### P04.04-T01 — Enemy Archetypes
Subtasks:
```

- `Identify required roles.` 

- `Define behavior differences.` 

- `Establish encounter roles.` 

```
* Establish difficulty progression.
### P04.04-T02 — Encounter Design
Subtasks:
```

- `Define encounter objectives.` 

- `Define enemy composition.` 

- `Define arena requirements.` 

- `Define encounter pacing.` 

- `Test in greybox.` 

```
### P04.04-T03 — Boss Design
```

```
Subtasks:
```

- `Establish boss identity.` 

- `Define encounter objectives.` 

- `Define readable attack patterns at a gameplay level.` 

- `Define encounter progression.` 

- `Define arena requirements.` 

- `Define rewards.` 

- `Test fairness.` 

```
### P04.05 — Traversal and Exploration Systems
### P04.05-T01 — Traversal Design
Subtasks:
```

- `Define supported movement interactions.` 

- `Define traversal boundaries.` 

- `Establish movement metrics.` 

- `Test traversal flow.` 

```
### P04.05-T02 — Exploration Systems
Subtasks:
```

- `Define discovery.` 

- `Define landmark communication.` 

- `Define optional exploration.` 

- `Define environmental interaction.` 

```
* Define exploration rewards.
### P04.06 — RPG and Progression Design
### P04.06-T01 — Progression Model
```

```
Subtasks:
```

- `Define character development.` 

- `Define ability unlocks.` 

- `Define upgrades.` 

- `Define rewards.` 

- `Evaluate campaign pacing.` 

```
### P04.06-T02 — Equipment and Inventory
```

```
Subtasks:
```

- `Establish whether each system is needed.` 

- `Define player-facing value.` 

- `Define scope.` 

- `Define interface requirements.` 

```
### P04.07 — Design Prototyping and Balancing
```

```
### P04.07-T01 — Greybox Design Tests
```

```
Subtasks:
```

- `Test core loop.` 

- `Test movement.` 

- `Test encounters.` 

- `Test exploration.` 

- `Test progression.` 

- `Record player feedback.` 

```
### P04.07-T02 — Gameplay Balancing
```

```
Subtasks:
```

- `Review ability effectiveness.` 

- `Review enemy challenge.` 

- `Review encounter duration.` 

- `Review reward pacing.` 

- `Review solo and co-op balance.` 

```
Deliverables: GDD, gameplay specifications, combat design, system rules and
balance records.
```

```
### 10\. P05 — WORLD DESIGN & LEVEL DESIGN
```

```
Department Owner: Claude-managed World/Level Designer Active Across: Stages A–F
### Mission
```

```
Design the complete playable world and its individual levels.
```

```
World Design owns the broader spatial vision.
```

```
Level Design owns playable spatial arrangements.
```

```
### P05.01 — World Research and Geography
```

```
### P05.01-T01 — World Reference Study
```

```
Subtasks:
```

- `Study relevant world structures.` 

- `Study interconnected exploration.` 

- `Study controlled open-world illusion.` 

- `Study landmarks and sightlines.` 

```
* Study verticality and shortcuts.
### P05.01-T02 — World Layout
Subtasks:
```

- `Establish central hub.` 

- `Establish regional relationships.` 

- `Define primary routes.` 

- `Define region transitions.` 

- `Define geographical identity.` 

```
* Validate narrative consistency.
### P05.02 — Regional Design
### P05.02-T01 — Region Briefs
Subtasks:
```

- `Define each region's role.` 

- `Define visual identity.` 

- `Define exploration purpose.` 

- `Define major landmarks.` 

- `Define traversal requirements.` 

- `Define encounters.` 

- `Define narrative purpose. ### P05.02-T02 — Hub Design` 

```
Subtasks:
```

- `Establish hub layout.` 

- `Define player activities.` 

- `Define important locations.` 

- `Define navigation.` 

- `Define character interaction areas.` 

- `Define progression-related spaces.` 

```
### P05.03 — Level Metrics and Standards
```

```
### P05.03-T01 — Establish Spatial Metrics
```

```
Subtasks:
```

- `Establish player dimensions.` 

- `Establish relevant traversal widths.` 

- `Establish navigation dimensions.` 

- `Establish camera clearances.` 

- `Establish encounter-space requirements.` 

- `Validate in Unreal.` 

```
Do not lock dimensions based on guesswork.
```

```
### P05.03-T02 — Establish Level Documentation
Subtasks:
```

- `Create level brief template.` 

- `Create encounter brief template.` 

- `Define greybox conventions.` 

- `Define navigation standards.` 

- `Define level acceptance criteria.` 

```
### P05.04 — Greybox and Whitebox Production
```

```
### P05.04-T01 — Hub Greybox
Subtasks:
```

- `Build basic layout.` 

- `Establish major routes.` 

- `Place essential locations.` 

- `Validate accessibility.` 

- `Test navigation.` 

```
### P05.04-T02 — Region Greyboxes
```

# `Subtasks:` 

- `Greybox Region 1. * Greybox Region 2. * Greybox Region 3. * Greybox finale area.` 

- `Connect passages.` 

```
* Test movement.
```

```
### P05.04-T03 — Exploration Flow
```

```
Subtasks:
```

- `Test sightlines.` 

- `Test landmarks.` 

- `Test shortcuts.` 

- `Test alternate routes.` 

- `Test dead ends.` 

- `Test player orientation.` 

```
### P05.05 — Encounter and Mission Spaces
### P05.05-T01 — Combat Arenas
```

```
Subtasks:
```

- `Create encounter spaces.` 

- `Validate navigation.` 

- `Validate sightlines.` 

- `Validate gameplay readability.` 

- `Test companion behavior.` 

- `Test multiplayer.` 

```
### P05.05-T02 — Boss Arenas
Subtasks:
```

- `Develop encounter layout.` 

- `Define traversal boundaries.` 

- `Coordinate design needs.` 

- `Validate camera.` 

- `Test arena flow.` 

```
### P05.05-T03 — Narrative Spaces
Subtasks:
```

- `Place story locations.` 

- `Plan interaction spaces.` 

- `Establish cinematic staging.` 

- `Coordinate environmental storytelling. ### P05.06 — Level Production and Handoffs` 

```
### P05.06-T01 — Environment Handoff
```

```
Subtasks:
```

- `Provide greybox.` 

- `Provide asset requirements.` 

- `Provide collision requirements.` 

- `Provide lighting expectations.` 

```
* Provide set-dressing plans.
### P05.06-T02 — Gameplay Integration
Subtasks:
```

- `Validate navigation.` 

- `Integrate interactions.` 

- `Integrate encounter triggers.` 

- `Validate progression.` 

- `Check streaming.` 

```
### P05.07 — Level Polish and Validation
### P05.07-T01 — Playtesting
Subtasks:
```

- `Conduct blind playtests.` 

- `Identify confusing routes.` 

- `Identify pacing problems.` 

- `Identify dead areas.` 

- `Revise level flow.` 

```
### P05.07-T02 — Final Quality
Subtasks:
```

- `Review visual composition.` 

- `Review traversal.` 

- `Review encounter quality.` 

- `Review performance.` 

- `Obtain acceptance.` 

```
Deliverables: World and Level Design Bible, regional briefs, greyboxes, maps and
accepted playable levels.
```

```
### 11\. P06 — CHARACTER CONCEPT & CHARACTER ART
```

```
Department Owner: Claude-managed Character Artist Active Across: Stages B–F
```

```
### Mission
```

```
Produce the canonical characters and supporting character assets.
### P06.01 — Character Research
### P06.01-T01 — Character Production Research
Subtasks:
```

- `Study professional character pipelines.` 

- `Research anatomy and proportions.` 

- `Research stylized realism.` 

- `Research material workflows.` 

```
* Research hair and clothing workflows.
### P06.01-T02 — Technical Specifications
Subtasks:
```

- `Establish polygon targets.` 

- `Establish texture targets.` 

- `Establish LOD requirements.` 

- `Establish rig compatibility.` 

```
* Establish Unreal import requirements.
### P06.02 — Character Concept Development
### P06.02-T01 — Kunal Concept
Subtasks:
```

- `Collect approved fictional references.` 

- `Develop silhouette alternatives.` 

- `Develop clothing concepts.` 

- `Develop visual identity.` 

- `Prepare concept views.` 

- `Submit for review.` 

```
### P06.02-T02 — Ishi Concept
Subtasks:
```

- `Collect approved fictional references.` 

- `Develop silhouette alternatives.` 

- `Develop clothing concepts.` 

- `Develop visual identity.` 

- `Prepare concept views.` 

- `Submit for review.` 

```
### P06.02-T03 — Concept Review
Subtasks:
```

- `Compare concepts.` 

- `Check character distinction.` 

- `Check art consistency.` 

- `Revise selected concepts.` 

- `Obtain Founder approval.` 

```
### P06.03 — Hero Character Production
### P06.03-T01 — High-Poly Production
Subtasks:
```

- `Establish base mesh.` 

- `Develop anatomy.` 

- `Develop facial structure.` 

- `Develop body forms.` 

- `Develop clothing.` 

- `Develop details.` 

```
### P06.03-T02 — Retopology and UV
Subtasks:
```

- `Produce production topology.` 

- `Validate edge flow.` 

- `Prepare UVs.` 

- `Validate deformation areas.` 

- `Prepare baking.` 

```
### P06.03-T03 — Materials and Texturing
Subtasks:
```

- `Establish material layers.` 

- `Create texture maps.` 

- `Validate roughness and response.` 

- `Validate material consistency.` 

- `Test in Unreal.` 

```
### P06.03-T04 — Hair and Clothing
```

```
Subtasks:
```

- `Create hair.` 

- `Create clothing assets.` 

- `Test deformation compatibility.` 

- `Test simulation where justified.` 

- `Test performance.` 

```
### P06.04 — Supporting Character Production
### P06.04-T01 — NPC Assets
Subtasks:
```

- `Define NPC categories.` 

- `Establish reusable templates.` 

- `Develop modular variations.` 

- `Produce approved assets.` 

- `Validate animation compatibility.` 

```
### P06.04-T02 — Enemy and Boss Characters
Subtasks:
```

- `Receive design briefs.` 

- `Create concepts.` 

- `Create models.` 

- `Produce materials.` 

```
* Coordinate rig requirements.
### P06.05 — Unreal Integration
### P06.05-T01 — Hero Import
Subtasks:
```

- `Export skeletal assets.` 

- `Import.` 

- `Validate skeleton.` 

- `Validate materials.` 

- `Validate LODs.` 

- `Validate facial features.` 

- `Check in-game appearance.` 

```
### P06.05-T02 — Canonical Asset Protection
```

```
Subtasks:
```

- `Establish master files.` 

- `Establish version records.` 

- `Establish approved references.` 

- `Record asset provenance.` 

- `Protect canonical versions.` 

```
### P06.06 — Character Polish and Acceptance
```

```
Subtasks:
```

- `Review silhouette.` 

- `Review facial quality.` 

- `Review materials.` 

- `Review animation deformation.` 

- `Review lighting response.` 

- `Review LOD transitions.` 

- `Review packaged-game presentation.` 

```
Deliverables: Canonical Kunal and Ishi models, supporting characters, approved
materials and production asset files.
```

```
### 12\. P07 — ENVIRONMENT ART & PROP PRODUCTION
```

```
Department Owner: Environment Artist Active Across: Stages B–F
```

```
### Mission
```

```
Produce the environment, architecture and props required by the approved world.
```

```
### P07.01 — Environment Research and Direction
```

```
### P07.01-T01 — Regional Art Research
Subtasks:
```

- `Study regional reference material.` 

- `Establish environmental identity.` 

- `Study architecture.` 

- `Study materials.` 

- `Establish natural and man-made asset categories.` 

```
### P07.01-T02 — Asset Specifications
```

```
Subtasks:
```

- `Define modular dimensions.` 

- `Define mesh standards.` 

- `Define texture standards.` 

- `Define collision standards.` 

- `Define LOD standards.` 

```
### P07.02 — Modular Environment Kits
### P07.02-T01 — Architecture Kits
Subtasks:
```

- `Identify reusable structural elements.` 

- `Model modular pieces.` 

- `Create material variants.` 

- `Validate snapping.` 

- `Test in greybox levels.` 

```
### P07.02-T02 — Natural Environment Kits
Subtasks:
```

- `Create terrain assets.` 

- `Create rocks.` 

- `Create vegetation.` 

- `Create environmental variations.` 

- `Validate performance.` 

```
### P07.03 — Props and Set Dressing
### P07.03-T01 — Functional Props
Subtasks:
```

- `Model approved interactive props.` 

- `Prepare collision.` 

- `Prepare materials.` 

- `Coordinate interactions.` 

```
* Integrate into Unreal.
### P07.03-T02 — Decorative Props
Subtasks:
```

- `Create decorative sets.` 

- `Produce variants.` 

- `Validate visual consistency.` 

- `Track asset sources.` 

```
### P07.04 — Environment Texturing and Materials
Subtasks:
```

- `Create master material-compatible assets.` 

- `Produce texture maps.` 

- `Validate UVs.` 

- `Validate material response.` 

- `Optimize texture sizes.` 

- `Check visual cohesion.` 

```
### P07.05 — Regional Environment Production
### P07.05-T01 — Hub Environment
```

```
Subtasks:
```

- `Produce architecture.` 

- `Produce props.` 

- `Produce terrain dressing.` 

- `Integrate environmental storytelling.` 

- `Review visual composition.` 

```
### P07.05-T02 — Exploration Regions
Subtasks:
```

- `Produce region-specific kits.` 

- `Dress traversal paths.` 

- `Build landmarks.` 

- `Integrate environmental storytelling.` 

- `Test sightlines.` 

```
### P07.05-T03 — Finale Environment
Subtasks:
```

- `Produce approved finale assets.` 

- `Coordinate cinematic spaces.` 

- `Coordinate encounter spaces.` 

- `Verify asset quality. ### P07.06 — Integration and Optimization` 

# `Subtasks:` 

- `Validate collision.` 

- `Validate LODs.` 

- `Validate Nanite usage where appropriate.` 

- `Validate texture memory.` 

- `Validate streaming.` 

- `Resolve import issues.` 

- `Review final scene quality.` 

```
Deliverables: Environment asset library, modular kits, props and completed
environment art.
```

```
### 13\. P08 — CHARACTER RIGGING & TECHNICAL ANIMATION
```

```
Department Owner: Technical Animator / Rigger Active Across: Stages B–F
```

```
### Mission
```

```
Build reliable character rigs and technical animation foundations.
```

```
### P08.01 — Rigging Research and Standards
```

```
### P08.01-T01 — Rig Architecture Research
Subtasks:
```

- `Establish required skeleton structure.` 

- `Research Unreal compatibility.` 

- `Research retargeting.` 

- `Research deformation standards.` 

- `Identify facial rig requirements.` 

```
### P08.02 — Hero Character Rigging
```

```
### P08.02-T01 — Kunal Rig
```

```
Subtasks:
```

- `Establish skeleton.` 

- `Prepare hierarchy.` 

- `Create controls.` 

- `Skin mesh.` 

- `Test deformation.` 

- `Validate movement.` 

```
### P08.02-T02 — Ishi Rig
```

```
Subtasks:
```

- `Establish skeleton.` 

- `Prepare hierarchy.` 

- `Create controls.` 

- `Skin mesh.` 

- `Test deformation.` 

```
* Validate movement.
### P08.03 — Facial Rigging
### P08.03-T01 — Facial Foundation
Subtasks:
```

- `Define facial requirements.` 

- `Establish controls.` 

- `Create facial poses.` 

- `Validate expressions.` 

- `Test in Unreal.` 

```
### P08.03-T02 — Dialogue Compatibility
Subtasks:
```

- `Prepare phoneme or viseme support where required.` 

- `Establish facial animation workflow.` 

- `Test dialogue expressions.` 

- `Validate performance.` 

```
### P08.04 — Supporting Rigs
Subtasks:
```

- `Establish reusable NPC rig.` 

- `Establish enemy rig templates.` 

- `Establish boss-specific requirements.` 

- `Validate retargeting.` 

```
### P08.05 — Horse Rigging
```

```
### P08.05-T01 — Horse Skeleton
Subtasks:
```

- `Establish quadruped hierarchy.` 

- `Create controls.` 

- `Validate deformation.` 

- `Test locomotion poses.` 

```
### P08.05-T02 — Rider Compatibility
```

```
Subtasks:
```

- `Prepare driver and passenger attachments.` 

- `Validate seat transforms.` 

- `Validate rider alignment.` 

- `Coordinate with P17.` 

```
### P08.06 — Unreal Technical Integration
```

```
Subtasks:
```

- `Export rigs.` 

- `Import skeletons.` 

- `Validate bone hierarchy.` 

- `Test animation retargeting.` 

- `Test Control Rig where appropriate.` 

- `Validate runtime performance.` 

```
Deliverables: Hero rigs, NPC rig systems, enemy rigs, horse rig and technical
animation tools.
```

```
### 14\. P09 — ANIMATION & CHARACTER PERFORMANCE
```

```
Department Owner: Animation Director / Animator Active Across: Stages B–F
### Mission
```

```
Produce convincing movement, character acting and gameplay animation.
```

```
### P09.01 — Animation Research and Direction
```

```
### P09.01-T01 — Establish Animation Style
Subtasks:
```

- `Study animation references.` 

- `Establish movement identity.` 

- `Establish animation quality.` 

- `Define character-specific performance principles.` 

- `Establish gameplay responsiveness requirements.` 

```
### P09.02 — Hero Locomotion
```

```
### P09.02-T01 — Kunal Locomotion
```

```
Subtasks:
```

- `Idle.` 

- `Start and stop.` 

- `Walking.` 

- `Running.` 

- `Turning.` 

- `Direction changes.` 

- `Relevant traversal actions.` 

```
### P09.02-T02 — Ishi Locomotion
Subtasks:
```

- `Idle.` 

- `Start and stop.` 

- `Walking.` 

- `Running.` 

- `Turning.` 

- `Direction changes.` 

- `Relevant traversal actions.` 

```
### P09.02-T03 — Locomotion Integration
Subtasks:
```

- `Create animation state logic.` 

- `Blend animations.` 

- `Test movement responsiveness.` 

- `Validate transitions.` 

- `Test camera presentation.` 

```
### P09.03 — Gameplay Animation
```

```
### P09.03-T01 — Interaction Animation
```

```
Subtasks:
```

- `Common interactions.` 

- `Environmental interactions.` 

- `Character interactions.` 

- `Contextual performances.` 

- `Animation transitions.` 

```
### P09.03-T02 — Combat Animation
```

```
Subtasks:
```

- `Character attack performances.` 

- `Defensive movements.` 

- `Evasive actions.` 

- `Hit reactions.` 

- `Staggers.` 

- `Recovery.` 

- `Ability performances.` 

```
Detailed game action design must follow the approved GDD.
### P09.03-T03 — Traversal Animation
```

```
Subtasks:
```

- `Approved climbing or traversal.` 

- `Landing.` 

- `Jumping where implemented.` 

- `Obstacles.` 

- `Transitions.` 

```
### P09.04 — Facial and Character Acting
Subtasks:
```

- `Establish expression sets.` 

- `Create emotional performances.` 

- `Animate dialogue.` 

- `Animate reactions.` 

- `Coordinate facial and body movement.` 

- `Validate in actual camera shots.` 

```
### P09.05 — Enemy and Boss Animation
```

```
Subtasks:
```

- `Enemy locomotion.` 

- `Enemy reactions.` 

- `Encounter performances.` 

- `Boss transitions.` 

- `Boss presentation.` 

- `Animation integration.` 

```
### P09.06 — Horse and Rider Animation
```

```
### P09.06-T01 — Horse Locomotion
```

```
Subtasks:
```

- `Appropriate gait animations.` 

- `Starting and stopping.` 

- `Turning.` 

- `Movement transitions.` 

```
* Terrain response.
### P09.06-T02 — Driver Animation
Subtasks:
```

- `Front-seat idle.` 

- `Riding movement.` 

- `Turns. * Reactions.` 

```
* Mounting and dismounting.
### P09.06-T03 — Passenger Animation
Subtasks:
```

- `Rear-seat idle.` 

- `Riding movement.` 

- `Reactions.` 

- `Contextual interactions.` 

- `Mounting and dismounting. ### P09.06-T04 — Two-Rider Synchronization Subtasks: * Align both rider animations.` 

- `Test horse movement.` 

- `Test turning. * Test stops. * Test camera. * Test multiplayer playback. ### P09.07 — Animation Integration and Polish Subtasks:` 

- `Integrate animation assets.` 

- `Validate retargeting.` 

- `Validate root movement.` 

- `Validate transitions.` 

- `Review character weight.` 

- `Review animation blending.` 

- `Profile performance.` 

```
Deliverables: Complete animation libraries, character performances, horse/rider
animation and integrated gameplay animation.
```

```
### 15\. P10 — LIGHTING, RENDERING & VISUAL DEVELOPMENT
```

```
Department Owner: Lighting Artist / Visual Development Lead Active Across:
Stages B–F
```

```
### Mission
```

```
Establish the complete visual presentation of the game.
```

```
### P10.01 — Visual Development Research
```

```
### P10.01-T01 — Visual Reference Studies
```

```
Subtasks:
```

- `Study environment lighting.` 

- `Study cinematic lighting.` 

- `Study character presentation.` 

- `Study atmospheric rendering.` 

- `Study material response.` 

```
### P10.02 — Art Direction Calibration
### P10.02-T01 — Master Look Development
Subtasks:
```

- `Establish color direction.` 

- `Establish material response.` 

- `Establish contrast.` 

- `Establish exposure rules.` 

- `Establish visual consistency.` 

```
### P10.02-T02 — Look-Development Map
```

```
Subtasks:
```

- `Build representative test scene.` 

- `Calibrate materials.` 

- `Calibrate lighting.` 

- `Compare hero assets. * Approve visual baseline. ### P10.03 — Regional Lighting ### P10.03-T01 — Hub Lighting Subtasks: * Define atmosphere.` 

- `Establish lighting identity.` 

- `Integrate environment. * Validate navigation readability. ### P10.03-T02 — Region Lighting Subtasks: * Develop each regional lighting identity.` 

- `Establish appropriate atmosphere. * Coordinate with environment art. * Review gameplay readability. ### P10.03-T03 — Finale Lighting Subtasks: * Establish climax presentation. * Coordinate cinematic needs. * Validate performance. ### P10.04 — Character Lighting Subtasks: * Review faces. * Review skin. * Review hair. * Review clothing. * Validate presentation across different conditions. ### P10.05 — Rendering and Optimization Subtasks: * Evaluate Lumen.` 

- `Evaluate Nanite.` 

- `Evaluate shadow systems.` 

- `Evaluate upscaling.` 

- `Test GPU cost.` 

- `Test memory.` 

```
* Prepare scalable settings.
### P10.06 — Final Visual Polish
Subtasks:
```

- `Correct visual inconsistencies.` 

- `Review atmosphere.` 

- `Review exposure.` 

- `Review lighting transitions.` 

- `Verify packaged-game appearance.` 

```
Deliverables: Visual direction, calibration scene, lighting standards and
production-ready lighting.
```

```
### 16\. P11 — CINEMATIC DIRECTION & CAMERA PRODUCTION
```

```
Department Owner: Cinematic Director Active Across: Stages B–F
### Mission
Create the game's cinematic sequences and camera language.
### P11.01 — Cinematic Research
### P11.01-T01 — Establish Cinematic Direction
Subtasks:
```

- `Study cinematic references.` 

- `Establish camera language.` 

- `Establish scene composition.` 

- `Establish pacing.` 

- `Establish gameplay-to-cinematic principles.` 

```
### P11.02 — Narrative Previsualization
### P11.02-T01 — Storyboard
```

```
Subtasks:
```

- `Review approved scripts.` 

- `Define shots.` 

- `Define character positions.` 

- `Define camera objectives.` 

- `Define scene duration.` 

```
### P11.02-T02 — Previsualization
Subtasks:
```

- `Build temporary scenes.` 

- `Use placeholder characters.` 

- `Test cameras.` 

- `Test scene timing.` 

- `Review emotional pacing.` 

```
### P11.03 — Sequencer Production
### P11.03-T01 — Cinematic Setup
Subtasks:
```

- `Create sequences.` 

- `Establish camera tracks.` 

- `Establish character tracks.` 

- `Establish timing.` 

```
* Integrate approved scene events.
### P11.03-T02 — Camera Production
Subtasks:
```

- `Shot composition.` 

- `Camera movement.` 

- `Character framing.` 

- `Camera transitions.` 

- `Continuity.` 

```
### P11.04 — Performance Integration
Subtasks:
```

- `Integrate animation.` 

- `Integrate facial acting.` 

- `Integrate dialogue.` 

- `Integrate audio.` 

- `Integrate VFX.` 

- `Integrate lighting.` 

```
### P11.05 — Gameplay and Co-op Integration
```

```
Subtasks:
```

- `Create gameplay entry transitions.` 

- `Restore player control.` 

- `Preserve character positions.` 

- `Test co-op scene synchronization.` 

- `Test interruption cases.` 

```
### P11.06 — Cinematic Polish
```

```
Subtasks:
```

- `Review pacing.` 

- `Review performance.` 

- `Review camera.` 

- `Review audio.` 

- `Review emotional clarity.` 

- `Review packaged presentation.` 

```
Deliverables: Storyboards, previs, Sequencer sequences and final cinematic
content.
```

```
### 17\. P12 — CORE GAMEPLAY & CHARACTER ENGINEERING
```

```
Department Owner: Unreal C++ Technical Lead Active Across: Stages A–F
```

```
### Mission
```

```
Build and maintain the core technical foundations of gameplay.
```

```
### P12.01 — Project Architecture
```

```
### P12.01-T01 — Establish Unreal C++ Structure
```

```
Subtasks:
```

- `Create main project module.` 

- `Establish folders.` 

- `Establish class naming.` 

- `Establish coding standards.` 

- `Establish logging.` 

- `Establish dependency rules.` 

```
### P12.01-T02 — Establish Framework Ownership
```

```
Subtasks:
```

- `Define Game Instance responsibilities.` 

- `Define Game Mode responsibilities.` 

- `Define Game State responsibilities.` 

- `Define Player State responsibilities.` 

- `Define Controller responsibilities.` 

- `Define component responsibilities. ### P12.02 — Character Foundation` 

```
### P12.02-T01 — Hero Base Architecture
Subtasks:
```

- `Establish common character base.` 

- `Establish character components.` 

- `Establish attributes interface.` 

- `Establish interaction interface.` 

- `Establish save identity.` 

- `Establish replication foundations.` 

```
### P12.02-T02 — Character Controllers
Subtasks:
```

- `Establish input ownership.` 

- `Establish movement handling.` 

- `Establish camera connection.` 

- `Establish possession rules.` 

- `Validate multiplayer behavior.` 

```
### P12.03 — Movement and Camera Engineering
### P12.03-T01 — Character Movement
Subtasks:
```

- `Implement movement.` 

- `Implement rotation.` 

- `Implement relevant traversal.` 

- `Implement movement state transitions.` 

- `Validate responsiveness.` 

```
### P12.03-T02 — Camera Foundation
```

```
Subtasks:
```

- `Implement camera.` 

- `Implement camera collision.` 

- `Support exploration.` 

- `Support combat.` 

- `Support interactions.` 

- `Support riding.` 

- `Support cinematic transitions.` 

```
### P12.04 — Interaction Framework
Subtasks:
```

- `Establish interaction discovery.` 

- `Establish interaction validation.` 

- `Establish interaction execution.` 

- `Establish prompts.` 

- `Establish interaction events.` 

- `Establish network authority where needed.` 

```
### P12.05 — Core Gameplay Integration
Subtasks:
```

- `Integrate movement.` 

- `Integrate camera.` 

- `Integrate interactions.` 

- `Integrate character state.` 

- `Integrate animation.` 

- `Integrate save interfaces.` 

```
### P12.06 — Engineering Standards
Subtasks:
```

- `Review code.` 

- `Test architecture.` 

- `Detect circular dependencies.` 

- `Remove duplicated logic.` 

- `Profile critical systems.` 

- `Maintain technical documentation.` 

```
Deliverables: Stable C++ foundation, hero character framework, movement, camera
and interaction systems.
```

```
### 18\. P13 — COMBAT & ABILITY SYSTEMS
```

```
Department Owner: Gameplay Systems Engineer Active Across: Stages A–F
```

```
### Mission
```

```
Implement the approved combat and character ability design.
```

```
### P13.01 — Combat Research and Prototype
### P13.01-T01 — Combat Architecture Research
Subtasks:
```

- `Compare architecture options.` 

- `Evaluate Gameplay Ability System.` 

- `Evaluate data-driven configuration.` 

- `Evaluate replication.` 

- `Produce a minimal prototype.` 

```
### P13.01-T02 — Combat Prototype
Subtasks:
```

- `Create a basic combat test environment.` 

- `Test character state changes.` 

- `Test ability execution.` 

- `Test damage feedback.` 

- `Test animation integration.` 

```
### P13.02 — Combat Framework
### P13.02-T01 — Combat State
Subtasks:
```

- `Define required states.` 

- `Define valid transitions.` 

- `Prevent invalid transitions.` 

- `Coordinate animation and gameplay.` 

```
### P13.02-T02 — Damage and Attributes
Subtasks:
```

- `Establish attribute definitions.` 

- `Establish damage events.` 

- `Establish health management.` 

- `Establish reaction events.` 

- `Establish test cases.` 

```
### P13.03 — Ability Framework
### P13.03-T01 — Ability Foundation
Subtasks:
```

- `Establish ability definitions.` 

- `Establish activation rules.` 

- `Establish resource requirements.` 

- `Establish cancellation.` 

- `Establish effects.` 

- `Establish ability data.` 

```
### P13.03-T02 — Character Abilities
Subtasks:
```

- `Implement approved Kunal abilities.` 

- `Implement approved Ishi abilities.` 

- `Implement shared functionality.` 

- `Validate distinct identities.` 

- `Test co-op behavior.` 

```
### P13.04 — Combat Feedback Integration
Subtasks:
```

- `Connect animation.` 

- `Connect VFX.` 

- `Connect audio.` 

- `Connect camera feedback.` 

- `Connect enemy reactions.` 

- `Validate timing.` 

```
### P13.05 — Combat Balancing
```

```
Subtasks:
```

- `Collect playtest results.` 

- `Review responsiveness.` 

- `Review difficulty.` 

- `Review ability usefulness.` 

- `Review solo balance.` 

- `Review co-op balance.` 

- `Revise approved values.` 

```
### P13.06 — Combat Verification
```

```
Subtasks:
```

- `Test all abilities.` 

- `Test state transitions.` 

- `Test interruption.` 

- `Test relevant network behavior.` 

- `Test invalid conditions.` 

- `Run regressions.` 

```
Deliverables: Combat framework, ability framework, integrated abilities and
verification reports.
```

```
### 19\. P14 — ENEMY AI, COMPANION AI & BOSS ENCOUNTERS
```

```
Department Owner: Gameplay AI Specialist Active Across: Stages A–F
```

```
### Mission
```

```
Create intelligent, reliable enemy and companion behaviors.
```

```
### P14.01 — AI Architecture Research
### P14.01-T01 — AI Technology Evaluation
Subtasks:
```

- `Evaluate StateTree.` 

- `Evaluate AI Perception.` 

- `Evaluate navigation.` 

- `Evaluate EQS.` 

- `Evaluate Smart Objects.` 

- `Select suitable architecture.` 

```
### P14.02 — Enemy AI Foundation
```

```
### P14.02-T01 — General Enemy Architecture
```

```
Subtasks:
```

- `Establish perception.` 

- `Establish state handling.` 

- `Establish movement integration.` 

- `Establish combat requests.` 

- `Establish reaction states.` 

```
### P14.02-T02 — Enemy Archetypes
Subtasks:
```

- `Define behavior categories.` 

- `Configure roles.` 

- `Establish differences.` 

```
* Test encounter interactions.
### P14.03 — Tactical Enemy Behavior
Subtasks:
```

- `Implement patrol.` 

- `Implement investigation.` 

- `Implement awareness.` 

- `Implement combat decisions.` 

- `Implement repositioning.` 

- `Implement recovery.` 

- `Validate behavior. ### P14.04 — Companion AI` 

```
### P14.04-T01 — Companion Foundation
Subtasks:
```

- `Implement follow behavior.` 

- `Implement navigation.` 

- `Maintain suitable distance.` 

- `Prevent obstruction.` 

```
* Handle world transitions.
### P14.04-T02 — Companion Combat
Subtasks:
```

- `Establish combat participation.` 

- `Establish assistance behavior.` 

- `Establish encounter awareness.` 

- `Establish safe state transitions.` 

- `Validate player control separation. ### P14.04-T03 — Companion Commands` 

```
Subtasks:
```

- `Implement approved command framework.` 

- `Implement command feedback.` 

- `Test command reliability.` 

- `Validate AI behavior.` 

```
### P14.04-T04 — Contextual Reactions
Subtasks:
```

- `Integrate dialogue events.` 

- `Integrate mission context.` 

- `Integrate exploration events.` 

- `Integrate character reactions.` 

- `Prevent inappropriate repetition.` 

```
### P14.05 — Boss AI
```

```
Subtasks:
```

- `Implement approved boss states.` 

- `Integrate encounter events.` 

- `Implement phase changes where designed.` 

- `Integrate animations.` 

- `Integrate VFX and audio triggers.` 

- `Validate behavior.` 

```
### P14.06 — AI-to-Human Handover
Subtasks:
```

- `Preserve character state.` 

- `Transfer control appropriately.` 

- `Preserve ownership.` 

- `Handle player departure.` 

- `Return to AI control.` 

- `Test unusual transition cases.` 

```
### P14.07 — AI Quality and Performance
Subtasks:
```

- `Conduct encounter testing.` 

- `Test navigation failures.` 

- `Test companion reliability.` 

- `Measure AI cost.` 

- `Optimize update frequency.` 

- `Test regression.` 

```
Deliverables: Enemy AI, companion AI, boss behavior and handover systems.
```

```
### 20\. P15 — RPG, QUESTS & PROGRESSION SYSTEMS
```

```
Department Owner: RPG Systems Designer / Engineer Active Across: Stages B–F
```

```
### Mission
```

```
Develop the systems that manage character growth, quests, rewards and campaign
progression.
```

```
### P15.01 — Progression Architecture
```

```
### P15.01-T01 — Progression Design
Subtasks:
```

- `Establish progression goals.` 

- `Define character growth.` 

- `Define ability unlocks.` 

- `Define rewards.` 

- `Define campaign pacing.` 

```
### P15.02 — Character Progression
Subtasks:
```

- `Implement character progression.` 

- `Integrate attributes.` 

- `Integrate abilities.` 

- `Integrate unlocks.` 

- `Integrate save data.` 

- `Test progression.` 

```
### P15.03 — Equipment and Inventory
```

```
Subtasks:
```

- `Confirm approved scope.` 

- `Define item categories.` 

- `Establish data structure.` 

- `Establish inventory behavior.` 

- `Integrate UI.` 

- `Test persistence.` 

```
Do not expand inventory complexity without an approved design requirement.
```

```
### P15.04 — Quest Framework
### P15.04-T01 — Quest Architecture
Subtasks:
```

- `Define quest structure.` 

- `Establish objective states.` 

- `Establish quest events.` 

- `Establish completion conditions.` 

- `Establish reward interfaces.` 

```
### P15.04-T02 — Main Missions
Subtasks:
```

- `Implement mission definitions.` 

- `Implement objectives.` 

- `Integrate narrative.` 

- `Integrate world state.` 

- `Verify completion.` 

```
### P15.04-T03 — Optional Content
Subtasks:
```

- `Implement approved optional objectives.` 

- `Integrate rewards.` 

- `Integrate progression.` 

- `Validate optional progression.` 

```
### P15.05 — Reward Systems
```

```
Subtasks:
```

- `Implement approved reward definitions.` 

- `Integrate experience.` 

- `Integrate items where used.` 

- `Integrate unlocks.` 

- `Test reward distribution.` 

```
### P15.06 — Co-op Progression
Subtasks:
```

- `Define shared campaign state.` 

- `Define player-specific state.` 

- `Define host/guest behavior.` 

- `Implement progression synchronization.` 

- `Validate persistence.` 

```
### P15.07 — Progression QA
```

```
Subtasks:
```

- `Test mission chains.` 

- `Test rewards.` 

- `Test unlock conditions.` 

- `Test save/load.` 

- `Test co-op progression.` 

- `Test blocked-state recovery.` 

```
Deliverables: Quest framework, progression system, reward system and campaign
state management.
```

```
### 21\. P16 — MULTIPLAYER & NETWORKING
```

```
Department Owner: Network Engineer Active Across: Stages A–F
```

```
### Mission
```

```
Deliver reliable optional two-player online co-op.
```

```
This is a foundational project requirement.
### P16.01 — Network Research and Prototype
### P16.01-T01 — Architecture Evaluation
Subtasks:
```

- `Compare session architectures.` 

- `Evaluate Unreal networking.` 

- `Evaluate EOS.` 

- `Evaluate Steam options.` 

- `Evaluate relay requirements.` 

- `Review costs and licensing.` 

```
### P16.01-T02 — Early Network Prototype
Subtasks:
```

- `Create a two-player test session.` 

- `Test connection.` 

- `Test player ownership.` 

- `Test movement.` 

- `Test replication.` 

- `Record failure cases.` 

```
### P16.02 — Session Management
Subtasks:
```

- `Implement session creation.` 

- `Implement session discovery where required.` 

- `Implement joining.` 

- `Implement invitations.` 

- `Implement leaving.` 

- `Implement session cleanup.` 

- `Validate error feedback.` 

```
### P16.03 — Replication Architecture
Subtasks:
```

- `Establish server authority.` 

- `Establish player ownership.` 

- `Replicate relevant character state.` 

- `Replicate gameplay state.` 

- `Replicate important AI state.` 

- `Validate consistency.` 

```
### P16.04 — Character Control Handover
Subtasks:
```

- `Implement human-controlled character.` 

- `Implement AI-controlled companion.` 

- `Implement ownership transitions.` 

- `Preserve character state.` 

- `Validate session transitions.` 

```
### P16.05 — Gameplay Synchronization
Subtasks:
```

- `Combat state.` 

- `Ability state.` 

- `Enemy state.` 

- `Quest state.` 

- `Interactions.` 

- `Progression.` 

- `Cinematic state where required.` 

```
### P16.06 — Shared Horse Networking
Subtasks:
```

- `Replicate horse state.` 

- `Replicate seat assignments.` 

- `Replicate rider identities.` 

- `Synchronize movement.` 

- `Synchronize mounting.` 

- `Synchronize dismounting.` 

- `Test passenger ownership.` 

```
Coordinate with P17.
```

```
### P16.07 — Disconnect and Recovery
Subtasks:
```

- `Test normal player exit.` 

- `Test connection loss.` 

- `Test session cleanup.` 

- `Test reconnection where supported.` 

- `Test AI handover.` 

- `Verify campaign continuity.` 

```
### P16.08 — Network QA
```

```
Subtasks:
```

- `Test under network latency.` 

- `Test packet loss.` 

- `Test repeated joining.` 

- `Test session stability.` 

- `Test progression consistency.` 

- `Produce multiplayer report.` 

```
Deliverables: Working co-op architecture, session flow and verified networked
gameplay.
```

```
### 22\. P17 — HORSE & TWO-RIDER MOUNT SYSTEM
```

```
Department Owner: Mount Systems Specialist Active Across: Stages A–F
```

```
### Mission
```

```
Create one shared horse on which both protagonists ride simultaneously.
```

```
The intended arrangement is:
```

- `Kunal in the front seat.` 

- `Kunal controls the horse.` 

- `Ishi in the rear passenger seat.` 

- `Both have proper animations.` 

- `Both remain correctly positioned.` 

- `Single-player AI passenger behavior works.` 

- `Co-op human passenger behavior works.` 

```
### P17.01 — Horse Research and Design
```

```
### P17.01-T01 — Requirements
Subtasks:
```

- `Establish horse gameplay purpose.` 

- `Establish movement requirements.` 

- `Establish two rider positions.` 

- `Establish single-player behavior.` 

- `Establish co-op behavior.` 

- `Establish camera requirements.` 

```
### P17.01-T02 — Technical Prototype Plan
```

```
Subtasks:
```

- `Define temporary horse model.` 

- `Define seat positions.` 

- `Define basic movement.` 

- `Define rider attachment.` 

- `Define verification scenarios.` 

```
### P17.02 — Horse Asset and Rig Integration
```

```
### P17.02-T01 — Horse Asset Brief
```

```
Subtasks:
```

- `Define final appearance.` 

- `Define proportions.` 

- `Define animation requirements.` 

```
* Coordinate with character art.
### P17.02-T02 — Horse Rig
Subtasks:
```

- `Create skeleton.` 

- `Create controls.` 

- `Validate deformation.` 

- `Prepare animation compatibility.` 

```
* Import into Unreal.
### P17.03 — Horse Movement System
Subtasks:
```

- `Implement basic movement.` 

- `Implement rotation.` 

- `Implement acceleration and deceleration.` 

- `Implement stopping.` 

- `Integrate locomotion.` 

- `Test terrain interaction.` 

```
### P17.04 — Two Seat Architecture
### P17.04-T01 — Driver Seat
Subtasks:
```

- `Establish seat position.` 

- `Define driver attachment.` 

- `Establish control ownership.` 

```
* Integrate driver animation.
### P17.04-T02 — Passenger Seat
Subtasks:
```

- `Establish seat position.` 

- `Define passenger attachment.` 

- `Integrate passenger animation.` 

- `Validate positioning.` 

```
### P17.05 — Mounting and Dismounting
```

```
Subtasks:
```

- `Define mount flow.` 

- `Validate available space.` 

- `Attach characters.` 

- `Transition animation.` 

- `Handle dismount.` 

- `Validate collision.` 

- `Handle interrupted states.` 

```
### P17.06 — Rider Animation Integration
Subtasks:
```

- `Horse locomotion.` 

- `Front rider animation.` 

- `Rear passenger animation.` 

- `Turning.` 

- `Stopping.` 

- `Mounting.` 

- `Dismounting.` 

- `Contextual reactions.` 

- `Synchronization. Coordinate with P08 and P09.` 

```
### P17.07 — Single-Player Integration
Subtasks:
```

- `Player driver.` 

- `AI passenger.` 

- `AI mounting.` 

- `AI dismounting.` 

- `Companion state restoration.` 

```
* Test mission transitions.
### P17.08 — Co-op Integration
Subtasks:
```

- `Player 1 driver.` 

- `Player 2 passenger.` 

- `Shared movement.` 

- `Rider synchronization.` 

- `Network handover.` 

- `Player disconnection.` 

- `AI passenger recovery.` 

```
Coordinate with P16.
```

```
### P17.09 — Camera and Presentation
```

```
Subtasks:
```

- `Define riding camera.` 

- `Maintain visibility of both riders.` 

- `Prevent camera clipping.` 

- `Test different movement states.` 

- `Integrate audio.` 

- `Integrate effects.` 

```
### P17.10 — Final Horse QA
```

```
Subtasks:
```

- `Test solo.` 

- `Test co-op.` 

- `Test mounting.` 

- `Test dismounting.` 

- `Test movement.` 

- `Test synchronization.` 

- `Test abnormal conditions.` 

- `Validate packaged build.` 

```
Deliverables: Production horse asset, rig, movement system, two-rider
architecture, animations and multiplayer integration.
```

```
### 23\. P18 — UI/UX & INTERFACE ENGINEERING
```

```
Department Owner: UI/UX Designer + UI Engineer Active Across: Stages B–F
### Mission
```

```
Build the complete player interface and interaction experience.
```

```
### P18.01 — UX Research and Information Architecture
```

```
### P18.01-T01 — Identify Interface Requirements
```

```
Subtasks:
```

- `Identify player needs.` 

- `Map gameplay information.` 

- `Define menu structure.` 

- `Define navigation.` 

- `Define interaction feedback.` 

```
* Define accessibility needs.
### P18.02 — Visual UI Direction
Subtasks:
```

- `Establish visual identity.` 

- `Define typography.` 

- `Define iconography.` 

- `Define colors.` 

- `Define layouts.` 

- `Define interaction states. ### P18.03 — Main Menus` 

```
Subtasks:
```

- `Main menu.` 

- `New game.` 

- `Continue.` 

- `Settings.` 

- `Character selection where approved.` 

- `Multiplayer entry.` 

- `Pause menu.` 

```
* Exit flow.
### P18.04 — Gameplay HUD
Subtasks:
```

- `Health and relevant character information.` 

- `Ability feedback.` 

- `Interaction prompts.` 

- `Quest information.` 

- `Mount feedback.` 

- `Multiplayer feedback.` 

- `Appropriate contextual display.` 

```
### P18.05 — Progression and Quest UI
Subtasks:
```

- `Character progression.` 

- `Ability screens.` 

- `Equipment if approved.` 

- `Quest information.` 

- `Rewards.` 

- `Upgrade confirmation.` 

```
### P18.06 — Multiplayer UI
```

```
Subtasks:
```

- `Session feedback.` 

- `Joining and leaving.` 

- `Player information.` 

- `Co-op state.` 

- `Network errors.` 

```
### P18.07 — UI Engineering
Subtasks:
```

- `Create reusable UI components.` 

- `Separate data and presentation.` 

- `Integrate input.` 

- `Integrate gameplay events.` 

- `Integrate save settings.` 

```
* Optimize interface updates.
### P18.08 — Accessibility
Subtasks:
```

- `Subtitle configuration.` 

- `Text readability.` 

- `UI scaling.` 

- `Input remapping where appropriate.` 

- `Audio controls.` 

- `Contrast.` 

- `Accessibility validation.` 

```
### P18.09 — UI QA and Polish
```

```
Subtasks:
```

- `Test all menus.` 

- `Test display resolutions.` 

- `Test controller navigation.` 

- `Test mouse and keyboard.` 

- `Test co-op layout.` 

- `Test performance.` 

```
Deliverables: UI/UX Bible, interface designs, functional menus and integrated
HUD.
```

```
### 24\. P19 — VISUAL EFFECTS PRODUCTION
```

```
Department Owner: VFX Artist / Technical VFX Specialist Active Across: Stages B–
F
```

# `### Mission` 

```
Develop professional game VFX that support the gameplay, atmosphere and
cinematic presentation.
```

```
VFX must be treated as a separate artistic and technical discipline.
```

```
The department owns both creative quality and technical implementation.
```

```
### P19.01 — VFX Research and Creative Direction
```

```
### P19.01-T01 — Study Professional Game VFX
Subtasks:
```

- `Study relevant game VFX examples.` 

- `Research gameplay VFX principles.` 

- `Research cinematic effects.` 

- `Study particle behavior.` 

- `Study material-driven effects.` 

- `Study visual readability.` 

- `Study effect scalability.` 

```
### P19.01-T02 — Establish VFX Identity
```

```
Subtasks:
```

- `Define the visual effects language.` 

- `Establish intensity principles.` 

- `Establish shape language.` 

- `Establish color relationships.` 

- `Establish effect timing principles.` 

- `Establish environmental VFX direction.` 

```
* Establish gameplay readability standards.
### P19.01-T03 — Develop VFX Reference Library
Subtasks:
```

- `Collect relevant references.` 

- `Categorize effects.` 

- `Document design intent.` 

- `Identify reusable approaches.` 

- `Record source and licensing.` 

```
Deliverable: VFX direction document and reference library.
### P19.02 — VFX Technical Pipeline
### P19.02-T01 — Evaluate Unreal VFX Technology
Subtasks:
```

- `Evaluate Niagara.` 

- `Evaluate required material systems.` 

- `Test particle workflows.` 

- `Evaluate GPU and CPU simulation.` 

```
* Check engine compatibility.
### P19.02-T02 — Establish VFX Standards
Subtasks:
```

- `Define naming.` 

- `Define folder structure.` 

- `Define system templates.` 

- `Define parameter standards.` 

- `Define material standards.` 

```
* Define reusable modules.
### P19.02-T03 — VFX Performance Standards
Subtasks:
```

- `Establish particle budgets.` 

- `Establish overdraw expectations.` 

- `Define scalability levels.` 

- `Define memory requirements.` 

- `Establish validation procedures.` 

```
### P19.02-T04 — Reusable VFX Library
Subtasks:
```

- `Create reusable effect templates.` 

- `Create parameter controls.` 

- `Create common material functions.` 

- `Create preview scenes.` 

- `Document usage.` 

```
### P19.03 — Character and Gameplay VFX
### P19.03-T01 — Character Effects
Subtasks:
```

- `Define character effect requirements.` 

- `Create approved effects.` 

- `Integrate with abilities.` 

- `Integrate with animation.` 

```
* Validate visibility.
### P19.03-T02 — Combat Feedback Effects
Subtasks:
```

- `Develop impact feedback.` 

- `Develop contact effects.` 

- `Develop environmental interaction effects.` 

- `Coordinate with combat design.` 

```
* Validate gameplay readability.
### P19.03-T03 — Ability VFX
Subtasks:
```

- `Receive approved ability briefs.` 

- `Develop visual concepts.` 

- `Prototype effects.` 

- `Integrate with gameplay events.` 

- `Refine timing.` 

```
* Validate performance.
### P19.04 — Enemy and Boss VFX
### P19.04-T01 — Enemy Effects
Subtasks:
```

- `Develop relevant enemy presentation effects.` 

- `Create state-change feedback.` 

- `Integrate gameplay cues.` 

```
* Coordinate with animation and audio.
### P19.04-T02 — Boss Effects
Subtasks:
```

- `Study boss visual identity.` 

- `Develop signature visual effects.` 

- `Integrate phase changes.` 

- `Coordinate cinematic transitions.` 

```
* Optimize encounter performance.
### P19.05 — Environment and Atmosphere VFX
### P19.05-T01 — Environmental Atmosphere
Subtasks:
```

- `Develop approved atmospheric effects.` 

- `Test weather effects where used.` 

- `Develop regional atmosphere.` 

- `Integrate environmental lighting. ### P19.05-T02 — World Interactions` 

```
Subtasks:
```

- `Create relevant environment interactions.` 

- `Develop approved material effects.` 

- `Integrate with world events.` 

```
* Validate scene readability.
### P19.06 — Cinematic VFX
Subtasks:
```

- `Review cinematic briefs.` 

- `Develop required sequences.` 

- `Coordinate with P11.` 

- `Coordinate with P10.` 

- `Integrate VFX timing.` 

- `Review final footage in Unreal.` 

```
### P19.07 — VFX Integration and QA
```

```
Subtasks:
```

- `Integrate effects.` 

- `Validate gameplay triggers.` 

- `Validate animation timing.` 

- `Validate materials.` 

- `Validate lighting.` 

- `Test scalability.` 

- `Profile performance.` 

- `Fix defects.` 

```
### P19.08 — VFX Polish and Sign-Off
```

```
Subtasks:
```

- `Review consistency.` 

- `Review quality.` 

- `Review readability.` 

- `Review performance.` 

- `Document remaining limitations.` 

- `Obtain departmental acceptance.` 

```
Deliverables: VFX Bible, reusable Niagara library, gameplay effects, environment
effects, cinematic effects and performance reports.
```

```
### 25\. P20 — AUDIO DESIGN, SOUND ENGINEERING & MUSIC
```

```
Department Owner: Audio Director / Sound Designer Active Across: Stages B–G
```

```
### Mission
```

```
Create the complete sound identity of Echoes of the Crown.
```

```
Audio is a major production discipline.
```

```
It must not be treated as a collection of sound files added near the end.
```

```
The Audio Department is responsible for the creative design, production,
implementation, mixing, optimization and verification of the game's sound.
```

```
### P20.01 — Audio Research and Creative Direction
```

```
### P20.01-T01 — Research Professional Game Audio
```

```
Subtasks:
```

- `Study game-audio production.` 

- `Study environmental sound.` 

- `Study adaptive music.` 

- `Study character sound.` 

- `Study spatial audio.` 

- `Study sound implementation.` 

- `Study audio mixing.` 

```
* Study game-audio performance constraints.
### P20.01-T02 — Establish Audio Identity
Subtasks:
```

- `Establish overall sound direction.` 

- `Define regional sound identities.` 

- `Define character audio identity.` 

- `Define combat sound identity.` 

- `Define atmospheric direction.` 

```
* Define emotional music direction.
### P20.01-T03 — Establish Audio Reference Library
Subtasks:
```

- `Collect sound references.` 

- `Collect music references.` 

- `Identify relevant licensed sources.` 

- `Document reference intent.` 

- `Maintain provenance. Deliverable: Audio direction and reference library.` 

```
### P20.02 — Audio Pipeline and Technology
### P20.02-T01 — Evaluate Audio Technology
Subtasks:
```

- `Evaluate Unreal audio framework.` 

- `Evaluate MetaSounds.` 

- `Compare suitable middleware if necessary.` 

- `Check license.` 

- `Check engine compatibility.` 

- `Check production complexity.` 

```
### P20.02-T02 — Establish Audio Standards
Subtasks:
```

- `Establish folder structure.` 

- `Establish naming.` 

- `Establish file formats.` 

- `Establish sample-rate standards.` 

- `Establish channel standards.` 

- `Establish loudness practices.` 

- `Establish audio metadata.` 

```
### P20.02-T03 — Build Audio Template Library
Subtasks:
```

- `Create reusable audio components.` 

- `Create event templates.` 

- `Create sound parameter conventions.` 

- `Create preview scenes.` 

- `Document integration.` 

```
### P20.03 — Environmental Audio Production
### P20.03-T01 — Regional Ambience
Subtasks:
```

- `Define regional sound identities.` 

- `Produce environmental layers.` 

- `Integrate atmosphere.` 

- `Establish transitions.` 

- `Validate looping and variation.` 

```
### P20.03-T02 — Environmental Interactions
Subtasks:
```

- `Footsteps.` 

- `Surface changes.` 

- `Relevant prop sounds.` 

- `Movement sounds.` 

```
* Environmental interaction audio.
### P20.03-T03 — Weather and Atmosphere
Subtasks:
```

- `Develop relevant weather audio.` 

- `Develop wind and ambience layers.` 

- `Develop environmental transitions.` 

- `Validate spatial presentation. ### P20.04 — Character Audio` 

```
### P20.04-T01 — Character Movement Audio
```

```
Subtasks:
```

- `Footsteps.` 

- `Clothing.` 

- `Movement.` 

- `Landing and interaction feedback.` 

```
* Appropriate contextual sounds.
### P20.04-T02 — Character Dialogue
Subtasks:
```

- `Review approved dialogue.` 

- `Prepare recording requirements.` 

- `Organize voice assets.` 

- `Process approved recordings.` 

- `Integrate subtitles and timing.` 

- `Validate playback.` 

```
### P20.04-T03 — Character Performance Audio
Subtasks:
```

- `Contextual dialogue.` 

- `Reactions.` 

- `Relevant vocal expressions.` 

- `Dialogue transitions.` 

```
* Avoid repeated or inappropriate playback.
### P20.05 — Horse Audio
### P20.05-T01 — Horse Sound Identity
Subtasks:
```

- `Research relevant horse audio.` 

- `Establish sound categories.` 

- `Establish recording or sourcing requirements.` 

```
* Document provenance.
### P20.05-T02 — Riding and Movement Audio
Subtasks:
```

- `Hoof movement.` 

- `Movement transitions.` 

- `Rider-related sound.` 

- `Contextual movement.` 

- `Surface variations.` 

```
### P20.05-T03 — Unreal Integration
Subtasks:
```

- `Connect audio events to horse states.` 

- `Integrate spatial audio.` 

- `Test single-player.` 

- `Test co-op.` 

- `Verify performance.` 

```
### P20.06 — Combat and Encounter Audio
### P20.06-T01 — Combat Sound Design
Subtasks:
```

- `Study approved combat requirements.` 

- `Design impact feedback.` 

- `Design relevant action sounds.` 

- `Design defensive and reaction feedback.` 

- `Integrate audio events.` 

```
### P20.06-T02 — Enemy and Boss Audio
Subtasks:
```

- `Establish enemy audio identity.` 

- `Establish boss audio identity.` 

- `Create contextual audio.` 

- `Coordinate encounter timing.` 

```
* Integrate with AI and VFX.
### P20.07 — Music Production
### P20.07-T01 — Music Direction
Subtasks:
```

- `Establish musical identity.` 

- `Develop thematic direction.` 

- `Define regional moods.` 

- `Define narrative music needs.` 

- `Define gameplay music needs.` 

```
### P20.07-T02 — Music Creation and Sourcing
Subtasks:
```

- `Develop original music where appropriate.` 

- `Evaluate licensed music.` 

- `Verify usage rights.` 

- `Create required variations.` 

```
* Prepare integration assets.
### P20.07-T03 — Adaptive Music
Subtasks:
```

- `Define music states.` 

- `Define transitions.` 

- `Integrate gameplay events.` 

- `Test crossfades.` 

- `Validate timing.` 

```
### P20.08 — Cinematic and UI Audio
```

```
Subtasks:
```

- `Integrate cinematic audio.` 

- `Synchronize dialogue.` 

- `Integrate score.` 

- `Create relevant UI sounds.` 

```
* Validate scene transitions.
### P20.09 — Audio Mixing and Mastering
### P20.09-T01 — Mix Architecture
Subtasks:
```

- `Establish audio groups.` 

- `Establish volume controls.` 

- `Establish priorities.` 

- `Establish ducking behavior where required.` 

```
* Establish spatial treatment.
### P20.09-T02 — Final Mix
Subtasks:
```

- `Balance dialogue.` 

- `Balance ambience.` 

- `Balance music.` 

- `Balance effects.` 

- `Review dynamic range.` 

```
* Test different playback conditions.
### P20.10 — Audio QA and Optimization
Subtasks:
```

- `Check missing sounds.` 

- `Check repetition.` 

- `Check clipping.` 

- `Check synchronization.` 

- `Check spatial positioning.` 

- `Test mixing.` 

- `Profile audio cost.` 

- `Test packaged builds.` 

```
Deliverables: Audio Design Bible, audio asset library, dialogue implementation,
music, environmental ambience, gameplay sounds, mixing and validation reports.
### 26\. P21 — TECHNICAL ART & ASSET PIPELINE
```

```
Department Owner: Technical Art Lead Active Across: Stages A–F
```

# `### Mission` 

```
Connect art production with engineering and establish reliable asset pipelines.
### P21.01 — Asset Standards
```

```
Subtasks:
```

- `Define naming.` 

- `Define folder structure.` 

- `Define scale.` 

- `Define geometry rules.` 

- `Define material rules.` 

- `Define texture rules.` 

- `Define collision rules.` 

- `Define LOD requirements.` 

- `Define asset metadata.` 

```
### P21.02 — Blender Automation
Subtasks:
```

- `Create batch processing tools.` 

- `Create export scripts.` 

- `Create validation scripts.` 

- `Create naming checks.` 

- `Create geometry checks.` 

- `Create UV checks.` 

- `Produce export reports.` 

```
### P21.03 — Unreal Import Automation
Subtasks:
```

- `Create import procedures.` 

- `Create reimport procedures.` 

- `Validate imported assets.` 

- `Validate materials.` 

- `Validate skeletal assets.` 

- `Validate asset references.` 

```
### P21.04 — Material and Shader Standards
Subtasks:
```

- `Establish master materials.` 

- `Establish material functions.` 

- `Define parameter conventions.` 

- `Validate PBR response.` 

```
* Establish optimization rules.
### P21.05 — Technical Character Pipeline
Subtasks:
```

- `Support hero character imports.` 

- `Validate skeletons.` 

- `Validate facial assets.` 

- `Validate hair.` 

- `Validate clothing.` 

```
* Check performance.
### P21.06 — Technical Environment Pipeline
Subtasks:
```

- `Support modular kits.` 

- `Validate collisions.` 

- `Validate LODs.` 

- `Validate instancing.` 

- `Validate texture use.` 

```
* Support world streaming.
### P21.07 — Pipeline Monitoring
Subtasks:
```

- `Monitor export failures.` 

- `Monitor import failures.` 

- `Monitor asset corruption.` 

- `Maintain tools.` 

- `Improve automation.` 

- `Document known limitations.` 

```
Deliverables: Asset standards, Blender automation, Unreal import tools,
validation scripts and reusable material workflows.
```

```
### 27\. P22 — QUALITY ASSURANCE & PLAYTESTING
```

```
Department Owner: QA Lead Active Across: Stages A–G
```

# `### Mission` 

```
Independently verify that the game and its individual features satisfy their
acceptance criteria.
```

```
### P22.01 — QA Foundation
```

```
### P22.01-T01 — Testing Strategy
```

```
Subtasks:
```

- `Define test categories.` 

- `Define defect severity.` 

- `Define defect priority.` 

- `Define test ownership.` 

- `Establish reporting.` 

- `Establish regression rules.` 

```
### P22.01-T02 — Test Documentation
Subtasks:
```

- `Create test templates.` 

- `Create feature test plans.` 

- `Create smoke tests.` 

- `Create milestone test plans.` 

- `Maintain test records.` 

```
### P22.02 — Functional Testing
Subtasks:
```

- `Character tests.` 

- `Movement tests.` 

- `Interaction tests.` 

- `Combat tests.` 

- `Ability tests.` 

- `AI tests.` 

- `Quest tests.` 

- `Progression tests.` 

```
* UI tests.
### P22.03 — Multiplayer Testing
Subtasks:
```

- `Session tests.` 

- `Replication tests.` 

- `Character ownership tests.` 

- `AI handover tests.` 

- `Disconnect tests.` 

- `Quest synchronization tests.` 

- `Shared horse tests.` 

- `Save tests.` 

```
### P22.04 — Asset and Presentation Testing
Subtasks:
```

- `Mesh validation.` 

- `Material validation.` 

- `Rig validation.` 

- `Animation validation.` 

- `Audio validation.` 

- `VFX validation.` 

- `Cinematic validation.` 

```
### P22.05 — Save and Progression Testing
Subtasks:
```

- `Save.` 

- `Load.` 

- `Re-save.` 

- `Mission restoration.` 

- `Progression restoration.` 

- `Invalid-state testing.` 

```
* Co-op persistence testing.
### P22.06 — Playtesting
Subtasks:
```

- `Prepare test scenarios.` 

- `Recruit suitable reviewers where approved.` 

- `Observe player behavior.` 

- `Record confusion.` 

- `Record frustrations.` 

- `Collect feedback.` 

- `Prioritize findings.` 

```
### P22.07 — Regression Testing
Subtasks:
```

- `Maintain previous test cases.` 

- `Run regressions after changes.` 

- `Verify defect fixes.` 

- `Identify introduced defects.` 

- `Report failures.` 

```
### P22.08 — Release QA
```

```
Subtasks:
```

- `Run complete campaign.` 

- `Test both modes.` 

- `Test supported hardware.` 

- `Verify final build.` 

- `Review critical defects.` 

- `Prepare QA report.` 

```
Deliverables: QA_TEST_PLAN.md, test suites, defect records, playtest reports and
release QA.
```

```
### 28\. P23 — PERFORMANCE & OPTIMIZATION
```

```
Department Owner: Performance Engineer Active Across: Stages A–G
```

```
### Mission
```

```
Ensure that the game achieves the approved technical performance targets.
```

```
### P23.01 — Performance Foundation
Subtasks:
```

- `Inspect target hardware.` 

- `Establish benchmark scenes.` 

- `Establish profiling procedures.` 

- `Establish performance budget proposals.` 

- `Establish baseline records.` 

```
### P23.02 — CPU Profiling
```

```
Subtasks:
```

- `Analyze gameplay cost.` 

- `Analyze AI cost.` 

- `Analyze animation cost.` 

- `Analyze Actor Tick cost.` 

- `Analyze network cost.` 

- `Identify bottlenecks.` 

```
* Propose fixes.
### P23.03 — GPU Profiling
Subtasks:
```

- `Analyze rendering.` 

- `Analyze lighting. * Analyze shadows. * Analyze materials. * Analyze VFX. * Analyze post-processing.` 

```
* Measure performance.
### P23.04 — Memory and Streaming
Subtasks:
```

- `Analyze memory.` 

- `Analyze texture streaming.` 

- `Analyze world streaming.` 

- `Analyze asset loading.` 

- `Identify memory pressure.` 

```
* Improve resource usage.
### P23.05 — Animation and AI Optimization
Subtasks:
```

- `Analyze skeletal updates.` 

- `Analyze animation evaluation.` 

- `Analyze AI update frequency.` 

- `Analyze navigation cost. * Improve unnecessary updates. ### P23.06 — Audio and VFX Optimization` 

```
Subtasks:
```

- `Analyze concurrent audio.` 

- `Analyze particle cost.` 

- `Analyze overdraw.` 

- `Analyze material complexity.` 

- `Review scalability.` 

```
### P23.07 — Multiplayer Optimization
```

```
Subtasks:
```

- `Analyze network traffic.` 

- `Analyze replication frequency.` 

- `Analyze replicated actors.` 

- `Analyze relevant synchronization.` 

- `Test under representative conditions.` 

```
### P23.08 — Final Profiling
```

```
Subtasks:
```

- `Profile representative scenes.` 

- `Profile worst-case scenes.` 

- `Profile packaged build.` 

- `Compare against targets.` 

- `Document limitations.` 

```
Deliverables: Performance budgets, profiler reports, optimization records and
final performance certification.
```

```
### 29\. P24 — BUILD ENGINEERING, RELEASE & POST-LAUNCH
```

```
Department Owner: Build/Release Engineer Active Across: Stages A–G
```

```
### Mission
```

```
Maintain reproducible project builds and manage release preparation.
```

```
### P24.01 — Build Infrastructure
```

```
Subtasks:
```

- `Establish build configuration.` 

- `Establish project targets.` 

- `Establish environment requirements.` 

- `Establish packaging conventions.` 

- `Establish build logs.` 

```
* Establish artifact storage.
### P24.02 — Source Control and Integration
Subtasks:
```

- `Establish Git.` 

- `Establish binary asset strategy.` 

- `Establish locking.` 

- `Establish branching.` 

- `Establish merge rules.` 

- `Establish rollback.` 

- `Validate backups.` 

```
### P24.03 — Automated Builds
```

```
Subtasks:
```

- `Create compile scripts.` 

- `Create test scripts.` 

- `Create cooking scripts.` 

- `Create packaging scripts.` 

- `Create smoke tests.` 

```
* Generate reports.
### P24.04 — Build Verification
Subtasks:
```

- `Compile.` 

- `Cook.` 

- `Package.` 

- `Launch executable.` 

- `Run smoke tests.` 

- `Validate assets.` 

- `Review logs.` 

```
* Record build identity.
### P24.05 — Release Preparation
Subtasks:
```

- `Establish release checklist.` 

- `Prepare versioning.` 

- `Prepare release candidate.` 

- `Verify save behavior.` 

- `Verify platform settings.` 

- `Prepare build artifacts.` 

```
### P24.06 — Store and Distribution Preparation
Subtasks:
```

- `Prepare store requirements.` 

- `Prepare product description.` 

- `Prepare screenshots.` 

- `Coordinate trailer.` 

- `Prepare release notes.` 

- `Verify distribution requirements.` 

```
### P24.07 — Launch Operations
```

```
Subtasks:
```

- `Coordinate release build.` 

- `Monitor crashes.` 

- `Monitor player reports.` 

- `Record urgent defects.` 

- `Coordinate hotfixes.` 

```
### P24.08 — Post-Launch
Subtasks:
```

- `Maintain patches.` 

- `Monitor compatibility.` 

- `Track technical issues.` 

- `Review feedback.` 

- `Prepare post-launch report.` 

- `Evaluate future platform opportunities.` 

```
Deliverables: Build pipeline, reproducible release process, packaged builds and
post-launch operations.
```

```
### 30\. CROSS-DEPARTMENT FEATURE TEAMS
```

```
Departments must remain independently managed.
```

```
However, major features require temporary cross-department teams.
```

```
Claude is responsible for creating these teams when needed.
```

```
### 30.1 Shared Horse Feature Team
```

|`| Department | Responsibility                      |`<br>`| ---------- | ----------------------------------- |`|
|---|
|`| P04        | Mount gameplay design               |`<br>|
|`| P06        | Horse and rider visual requirements |`|
|`| P08        | Horse and character rigging         |`<br>|
|`| P09        | Horse and rider animation           |`<br>|
|`| P10        | Horse presentation                  |`|
|`| P12        | Character and mount integration     |`|
|`| P16        | Network synchronization             |`|
|`| P17        | Mount ownership and implementation  |`|
|`| P19        | Relevant effects                    |`|
|`| P20        | Horse and riding audio              |`|
|`| P21        | Technical asset integration         |`|
|`| P22        | Functional and co-op testing        |`|
|`| P23        | Performance                         |`|
|`| P18        | Mount interface where required      |`|



```
### 30.2 Boss Encounter Feature Team
```

|`| Department | Responsibility              |`|
|---|
|`| ---------- | --------------------------- |`|
|`| P03        | Narrative identity          |`|
|`| P04        | Encounter design            |`|
|`| P05        | Arena layout                |`|
|`| P06        | Boss art                    |`|
|`| P08        | Rigging                     |`|
|`| P09        | Animation                   |`|
|`| P10        | Lighting                    |`|
|`| P11        | Cinematics                  |`|
|`| P12        | Gameplay integration        |`|
|`| P13        | Combat integration          |`|
|`| P14        | Boss AI                     |`|
|`| P18        | UI feedback                 |`|
|`| P19        | VFX                         |`|
|`| P20        | Audio                       |`|
|`| P21        | Technical asset integration |`|
|`| P22        | QA                          |`|
|`| P23        | Optimization                |`|



# `### 30.3 Regional Production Team` 

|`| Department | Responsibility                 |`<br>|
|---|
|`| ---------- | ------------------------------ |`<br>|
|`| P03        | Regional narrative             |`<br>|
|`| P04        | Regional gameplay requirements |`<br>|
|`| P05        | World and level layouts        |`<br>|
|`| P07        | Environment assets             |`<br>|
|`| P10        | Regional lighting              |`<br>|
|`| P11        | Regional cinematics            |`<br>|
|`| P12        | Interactions                   |`<br>|
|`| P14        | Encounter AI                   |`<br>|
|`| P15        | Missions                       |`<br>|
|`| P18        | Regional UI needs              |`|
|`| P19        | Environment VFX                |`|
|`| P20        | Regional audio                 |`<br>|
|`| P21        | Asset integration              |`|
|`| P22        | Level QA                       |`<br>|
|`| P23        | Region optimization            |`|



```
### 30.4 Vertical Slice Team
```

```
The vertical slice requires representatives from all critical disciplines.
```

```
Claude should assemble the team according to the selected slice content.
```

```
A department must not be included merely for appearance.
```

```
Every assigned specialist must have a defined deliverable.
```

```
### 31\. MASTER DEPENDENCY MATRIX
```

```
The following dependencies are the initial planning baseline.
```

```
They do not imply that departments must finish their entire workload before
another begins.
```

```
| Work                          | Primary Dependency                          |
| ----------------------------- | ------------------------------------------- |
| Core character modeling       | Approved character concept                  |
| Final hero rigging            | Accepted character geometry                 |
| Final animation               | Compatible rig                              |
| Final environment art         | Approved layout and metrics                 |
| Final lighting                | Stable environment content                  |
| Cinematics                    | Approved script and character assets        |
| Gameplay VFX                  | Gameplay events and visual direction        |
| Audio integration             | Audio requirements and gameplay events      |
| Multiplayer character control | Character ownership and network foundation  |
| Shared horse production       | Mount specification and technical prototype |
| Boss production               | Approved boss and encounter specification   |
| Quest implementation          | Approved quest design                       |
| Final UI                      | Stable interface requirements               |
| Asset integration             | Validated export and import pipeline        |
| Final performance             | Representative playable content             |
| Release candidate             | Feature-complete and content-complete build |
```

```
### 31.1 Critical Dependencies
```

```
Claude must continuously identify critical-path dependencies.
```

```
Examples:
```

- `Approved story direction before final campaign scripting.` 

- `Approved spatial metrics before final level asset production.` 

- `Validated character rig before large-scale animation production.` 

- `Stable multiplayer foundation before expanding co-op content.` 

- `Validated mount architecture before producing all final rider animations.` 

- `Approved vertical slice before expanding full production.` 

- `Complete content before final Gold Master testing.` 

```
### 32\. STAGE-TO-DEPARTMENT PARTICIPATION
```

```
This is the initial responsibility map.
```

```
It does not prevent a department from working earlier or later when needed.
```

```
| Department           | A   | B   | C   | D   | E   | F   | G   |
| -------------------- | --- | --- | --- | --- | --- | --- | --- |
```

|`| P01 Production       | ●   | ●   | ●   | ●   | ●   | ●   | ●   |`|
|---|
|`| P02 Research         | ●   | ●   | ●   | ●   | ●   | ●   | ●   |`<br>|
|`| P03 Narrative        | ○   | ●   | ○   | ●   | ●   | ●   | ○   |`|
|`| P04 Game Design      | ○   | ●   | ○   | ●   | ●   | ●   | ○   |`<br>|
|`| P05 World/Level      | ○   | ●   | ○   | ●   | ●   | ●   | ○   |`|
|`| P06 Character Art    | ○   | ●   | ●   | ●   | ●   | ●   | ○   |`|
|`| P07 Environment Art  | ○   | ●   | ●   | ●   | ●   | ●   | ○   |`|
|`| P08 Rigging          | ○   | ●   | ●   | ●   | ●   | ●   | ○   |`<br>|
|`| P09 Animation        | ○   | ●   | ●   | ●   | ●   | ●   | ○   |`|
|`| P10 Lighting         | ○   | ●   | ●   | ●   | ●   | ●   | ○   |`<br>|
|`| P11 Cinematics       | ○   | ●   | ○   | ●   | ●   | ●   | ○   |`|
|`| P12 Core Engineering | ●   | ○   | ●   | ●   | ●   | ●   | ●   |`|
|`| P13 Combat           | ●   | ●   | ●   | ●   | ●   | ●   | ○   |`|
|`| P14 AI               | ●   | ●   | ●   | ●   | ●   | ●   | ○   |`|
|`| P15 RPG/Quests       | ○   | ●   | ●   | ●   | ●   | ●   | ○   |`|
|`| P16 Multiplayer      | ●   | ●   | ●   | ●   | ●   | ●   | ○   |`|
|`| P17 Horse            | ●   | ●   | ●   | ●   | ●   | ●   | ○   |`<br>|
|`| P18 UI/UX            | ○   | ●   | ●   | ●   | ●   | ●   | ○   |`|
|`| P19 VFX              | ○   | ●   | ●   | ●   | ●   | ●   | ○   |`|
|`| P20 Audio            | ○   | ●   | ●   | ●   | ●   | ●   | ●   |`|
|`| P21 Technical Art    | ●   | ●   | ●   | ●   | ●   | ●   | ○   |`|
|`| P22 QA               | ●   | ●   | ●   | ●   | ●   | ●   | ●   |`|
|`| P23 Optimization     | ●   | ○   | ●   | ●   | ●   | ●   | ●   |`<br>|
|`| P24 Build/Release    | ●   | ○   | ●   | ●   | ●   | ●   | ●   |`|



```
Legend:
```

- `● Major responsibility.` 

- `○ Supporting involvement.` 

```
### 33\. STAGE-GATE ACCEPTANCE CRITERIA
```

```
### GATE A — Concept and Stage 0
```

```
Must demonstrate:
```

- `Project foundation.` 

- `Working Unreal C++ environment.` 

- `Working Blender pipeline.` 

- `Claude Code integration.` 

- `Basic character.` 

- `Basic gameplay.` 

- `Enemy prototype.` 

- `Companion prototype.` 

- `Multiplayer proof.` 

- `Shared horse proof.` 

- `Basic cinematic.` 

- `Packaged Windows build.` 

- `Risk report.` 

- `### GATE B — Game Design and Greybox` 

```
Must demonstrate:
```

- `Approved game direction.` 

- `Approved story concept.` 

- `Gameplay specifications.` 

- `World layout.` 

- `Playable greybox.` 

- `Core loop testing.` 

- `Mission structure.` 

- `Design documentation.` 

```
### GATE C — Technical Pre-Production
```

```
Must demonstrate:
```

- `Stable C++ architecture.` 

- `Character foundation.` 

- `AI framework.` 

- `Multiplayer foundation.` 

- `Save/load.` 

- `Mount architecture.` 

- `Asset pipeline.` 

- `Source control.` 

- `Automated testing.` 

- `Backup recovery.` 

- `### GATE D — Vertical Slice` 

```
Must demonstrate:
```

- `Representative playable section.` 

- `Final-quality hero foundations.` 

- `Representative environment.` 

- `Functional combat.` 

- `Enemy behaviors.` 

- `Boss encounter.` 

- `Companion.` 

- `RPG demonstration.` 

- `Shared horse.` 

- `Co-op.` 

- `Cinematics.` 

- `Audio.` 

- `VFX.` 

- `Performance.` 

```
### GATE E — Full Production
```

```
Must demonstrate:
```

- `Complete campaign.` 

- `Complete committed features.` 

- `Complete content.` 

- `Feature-complete Alpha.` 

- `Content-complete Beta. ### GATE F — Gold Master Must demonstrate:` 

- `Critical defects resolved.` 

- `QA completed.` 

- `Performance accepted.` 

- `Compatibility verified.` 

- `Multiplayer validated.` 

- `Saves verified.` 

- `Release build verified.` 

```
### GATE G — Launch
```

```
Must demonstrate:
```

- `Approved release build.` 

- `Storefront preparation.` 

- `Release readiness.` 

- `Monitoring.` 

- `Support and patch process.` 

```
### 34\. PRODUCTION CADENCE AND REVIEWS
```

```
Claude should maintain a practical production rhythm.
The exact schedule may adapt to actual workload.
### 34.1 Continuous Operations
```

```
During active production:
```

- `Review task status.` 

- `Review blocked tasks.` 

- `Review integration.` 

- `Validate completed deliverables.` 

- `Monitor technical risks.` 

- `Update the task board.` 

```
* Update affected documentation.
### 34.2 Department Reviews
Conduct department-level reviews at appropriate milestones.
Each department reports:
```

- `Completed tasks.` 

- `Active tasks.` 

- `Blockers.` 

- `Deliverables.` 

- `Defects.` 

- `Dependencies.` 

- `Risks.` 

```
### 34.3 Cross-Department Reviews
```

```
Conduct integration reviews when multiple workstreams contribute to the same
feature.
```

```
Examples:
```

- `Character integration.` 

- `Boss integration.` 

- `Region integration.` 

- `Shared horse integration.` 

- `Cinematic integration.` 

- `Audio/VFX integration. ### 34.4 Weekly Production Review` 

```
Prepare a consolidated report for the Founder.
```

```
Include:
```

- `Overall project state.` 

- `Important completed work.` 

- `Important ongoing work.` 

- `Changes to phases and tasks.` 

- `Technical findings.` 

- `Risks.` 

- `Decisions required.` 

- `Next priorities.` 

```
The Founder should not need to inspect hundreds of individual tasks to
understand progress.
```

```
### 35\. CLAUDE'S AUTONOMOUS PRODUCTION-PLAN AUTHORITY
```

```
This section explicitly grants Claude authority to maintain and improve this
document.
```

```
### 35.1 Autonomous Changes
```

```
Claude may independently:
```

- `Reorder phases.` 

- `Change department structure.` 

- `Add departments.` 

- `Remove redundant operational workstreams.` 

- `Create new phases.` 

- `Split phases.` 

- `Merge phases.` 

- `Add tasks.` 

- `Remove redundant tasks.` 

- `Add subtasks.` 

- `Reassign work.` 

- `Change dependencies.` 

- `Update priorities.` 

- `Change internal deadlines.` 

- `Change estimates.` 

- `Add deliverables.` 

- `Improve acceptance criteria.` 

- `Add quality gates.` 

- `Change agent assignments.` 

```
* Improve workflows.
```

```
It must not request approval for ordinary operational restructuring.
```

```
### 35.2 Report After Modification
```

```
Whenever meaningful changes are made, Claude must report:
```

```
```text
PRODUCTION PLAN CHANGE REPORT
Document:
PRODUCTION_PHASES.md
```

```
Change ID:
PC-001
```

```
Previous Structure:
[Previous phase/task arrangement]
```

```
New Structure:
[New arrangement]
```

```
Reason:
[Evidence or production problem]
Affected Departments:
[List]
```

```
Dependencies Changed:
[List]
Expected Benefit:
[Benefit]
```

```
Risks:
[Known risks]
```

```
Approved Product Requirements Changed:
YES / NO
```

```
Founder Approval Required:
YES / NO
```

```
Status:
IMPLEMENTED / REQUIRES REVIEW
```
```

```
### 35.3 Protected Decisions
```

```
Claude may not silently:
```

- `Remove an approved product requirement.` 

- `Remove the shared horse requirement.` 

- `Remove optional co-op.` 

- `Remove either protagonist.` 

- `Weaken approved quality requirements.` 

- `Change the central game vision.` 

```
* Change the Founder's authority.
```

```
If a production plan improvement requires any of these changes, Claude must seek
Founder approval.
```

```
### 35.4 Do Not Blindly Follow This Baseline
```

```
The initial department structure is a starting production model.
```

```
Claude must evaluate it critically.
```

```
If new research or experience shows that:
```

- `A task is unnecessary,` 

- `A department is missing,` 

- `A dependency is incorrect,` 

- `A phase is incomplete,` 

- `A production pipeline is inefficient,` 

- `A new discipline is necessary,` 

```
Claude must improve the plan.
```

```
This document is not meant to restrict Claude's operational thinking.
```

```
It establishes the initial production foundation that Claude is expected to
maintain intelligently.
```

```
### 36\. REQUIRED PRODUCTION SKILLS AND TOOL DISCOVERY
```

```
Claude must not assume it already has every skill or integration.
```

```
Before beginning a substantial workstream:
```

- `Inspect available Claude Code skills.` 

- `Identify applicable skills.` 

- `Identify specialist agent capabilities.` 

- `Identify relevant MCP tools.` 

- `Identify required libraries.` 

- `Identify missing capabilities.` 

- `Research suitable solutions.` 

- `Select the appropriate implementation workflow.` 

```
Where necessary, Claude may independently:
```

- `Create a project skill.` 

- `Install a verified free project-local skill.` 

- `Install an appropriate authorized library.` 

- `Create an automation tool.` 

- `Create a specialist subagent.` 

- `Improve an existing pipeline.` 

```
Paid services, privileged system changes, sensitive permissions and
consequential external commitments require Founder approval.
```

```
Every important dependency must be verified and recorded.
```

```
Do not claim an installation or integration works without testing it.
```

```
### 37\. FINAL TASK MANAGEMENT AND VERIFICATION RULES
```

- `Every meaningful task must have an ID.` 

- `Every meaningful task must have an objective.` 

- `Every important task must have subtasks.` 

- `Every task must have a responsible owner.` 

- `Dependencies must be recorded.` 

- `Required tools and skills must be identified.` 

- `Deliverables must be defined.` 

- `Acceptance criteria must be measurable.` 

- `Verification must be appropriate to the task.` 

- `Failed tasks must remain FAILED until corrected.` 

- `Blocked tasks must identify their blocker.` 

- `Completed work must have evidence.` 

- `Integration must be verified.` 

- `Documentation must be updated when necessary.` 

- `Operational plan changes must be reported.` 

- `Approved product scope must be protected.` 

- `Departments must maintain their own quality standards.` 

- `Cross-department features must have coordinated ownership.` 

- `Tasks must not exist merely to make the roadmap look large.` 

- `Production estimates must be recalculated using actual evidence.` 

```
### 38\. INITIAL EXECUTION PRIORITIES
```

```
The project is currently at the documentation and initial handoff preparation
stage.
```

```
No full campaign production should begin merely because this roadmap exists.
```

```
The immediate sequence is:
```

- `### PRIORITY 1 — Complete the Foundation Documents` 

```
Founder and ChatGPT prepare:
```

- `MASTER_PROJECT_PLAN.md` 

- `PRD.md` 

- `TECHNICAL_ARCHITECTURE.md` 

- `STUDIO_OPERATIONS.md` 

- `PRODUCTION_PHASES.md` 

- `CLAUDE.md` 

- `README.md` 

```
### PRIORITY 2 — Provide Original References
```

```
Provide Claude with:
```

- `AI-Assisted AAA Game Feasibility.pdf` 

- `Echoes of the Crown Blueprint.pdf` 

- `3D_Game_Idea_Analysis.txt` 

- `Continue_game_development_.txt` 

- `Relevant existing assets and references.` 

```
Preserve original source files.
```

```
### PRIORITY 3 — Claude Repository Initialization
```

```
Claude must inspect:
```

- `Existing repository.` 

- `Current software.` 

- `Current skills.` 

- `Available tools.` 

- `Current hardware.` 

- `Existing project state.` 

```
Then establish the appropriate initial working environment.
```

- `### PRIORITY 4 — Create Operational Records` 

```
Claude creates and maintains the operational records necessary for execution.
Recommended initial records:
```

- `PROJECT_MEMORY.md` 

- `DECISIONS.md` 

- `TASKS.md` 

- `AAA_RESEARCH.md` 

- `QA_TEST_PLAN.md` 

- `AI_ASSET_REGISTER.md` 

- `PRODUCTION_BUDGET.md` 

```
It may create additional documents whenever justified.
```

```
### PRIORITY 5 — Stage 0
Start with actual measurable validation.
```

```
Do not begin full-scale asset production.
```

```
### PRIORITY 6 — Stage B and Beyond
Proceed through the approved A–G lifecycle.
### 39\. DOCUMENT STATUS AND APPROVAL
Document: PRODUCTION_PHASES.md
```

```
Version: 0.1
```

```
Status: DRAFT — Awaiting Founder Review
```

```
This is the initial master production work breakdown for Echoes of the Crown.
Upon Founder approval:
```

- `The 24 workstreams become the initial organizational baseline.` 

- `Claude takes responsibility for maintaining the production roadmap.` 

- `Claude may independently change operational phases and tasks.` 

- `Claude must report meaningful production-plan changes.` 

- `Approved project requirements remain protected.` 

- `Major product and governance changes require Founder approval.` 

```
* Additional departments and documents may be introduced whenever production
requires them.
```

```
The production plan must evolve as the project develops.
```

```
It must never become a rigid checklist that prevents Claude from making better
production decisions.
```

```
The Founder owns the vision. Claude manages the studio. Each department owns its
work. Claude coordinates the whole production and is accountable for verified
integration.
```

```
Section 40 follows: skill activation by department.
```

> `**A note about this draft:** I have defined all 24 departments and given each an independent work breakdown, but these are initial work packages—not yet thousands of implementation tickets. Once Claude receives the package, it should expand the relevant workstream into more granular tasks using actual research, installed skills, available software and verified project constraints. It is explicitly allowed to add further departments and phases.` 

# 40. SKILL ACTIVATION BY DEPARTMENT

Added 23 December 2026 (Founder decision D-002). Run the commands in the order shown. Stage 0 work has its own per-task tables in `TASKS.md`. Full details of each skill are in `SKILLS_AND_WORKFLOWS.md`.

"Agent" entries are requested by name and have no slash command. Before a department starts a new phase, its tasks get the same per-task table that Stage 0 has.

| Department | Order | Activate | When and where | Purpose | Expected output |
|---|---|---|---|---|---|
| P01 Studio Management | 1 | `/sprint-plan` | P01.02, start of each work cycle | Select and order work | Sprint plan |
| | 2 | `/sprint-status` | P01.03, any time | Quick progress check | Status summary |
| | 3 | `/scope-check` | P01.05, before accepting new work | Detect scope growth | Scope report |
| | 4 | `/milestone-review` | P01.06, before each gate | Gather gate evidence | Milestone report |
| P02 Research | 1 | `/anthropic-skills:deep-research` | P02.01 to P02.04 | Sourced research | Entry in `docs/AAA_RESEARCH.md` |
| P03 Narrative | 1 | `/brainstorm` | P03.01, Stage B | Several different story premises | Concept options for the Founder |
| | 2 | `/team-narrative` | P03.02 to P03.05 | World, characters, dialogue | Narrative documents |
| | 3 | `/gamedev:dialogue-systems` | P03.06 | Dialogue structure and conditions | Dialogue data design |
| | 4 | `/consistency-check` | P03.07 | Find contradictions | Conflict list |
| P04 Game Design | 1 | `/map-systems` | P04.01, Stage B | Split the game into systems | Systems index |
| | 2 | `/design-system` | P04.02 to P04.06, once per system | Write each system's design | One design document per system |
| | 3 | `/gamedev:rpg` | P04.06 | Progression numbers | Progression model |
| | 4 | `/design-review` | After each document | Completeness check | Review verdict |
| | 5 | `/review-all-gdds` | End of Stage B | Contradictions between systems | Cross-review report |
| P05 World and Level | 1 | `/team-level` | P05.02 to P05.05 | Region and encounter design | Level documents |
| | 2 | `/gamedev:level-design` | P05.03, P05.04 | Metrics, pacing, greybox | Layout and metrics |
| | 3 | `/playtest-report` | P05.07 | Record player confusion | Playtest report |
| P06 Character Art | 1 | `/art-bible` | P06.01, Stage B | Visual identity | Art bible draft |
| | 2 | `/asset-spec` | P06.02, once per character | Specification for each asset | Asset specification |
| | 3 | Blender MCP and agent: technical-artist | P06.03 | Modelling support and checks | Validated model |
| P07 Environment Art | 1 | `/asset-spec` | P07.01 | Kit pieces and sizes | Asset specification |
| | 2 | `/gamedev:create-game-assets` | P07.02, P07.03 | Plan and check assets | Asset list and files |
| | 3 | `/asset-audit` | P07.06 | Names, formats, sizes | Audit report |
| P08 Rigging | 1 | Agent: technical-artist, with Blender MCP | P08.01 to P08.06 | Skeletons and skinning. No matching skill is installed. | Rig and test report |
| P09 Animation | 1 | Agent: unreal-specialist | P09.02 to P09.07 | Animation blueprints. No matching skill is installed. | Animation setup |
| | 2 | `/gamedev:game-feel` | P09.03 | Timing and impact | Tuned timings |
| P10 Lighting | 1 | `/gamedev:game-visuals` | P10.01, P10.02 | Look development | Look notes |
| | 2 | `/perf-profile` | P10.05 | Cost of lighting choices | Profile report |
| P11 Cinematics | 1 | `/gamedev:camera-systems` | P11.02, P11.05 | Shot and blend rules | Camera settings |
| | 2 | Agent: unreal-specialist | P11.03, P11.04 | Sequencer. No matching skill is installed. | Level Sequences |
| P12 Core Engineering | 1 | `/create-architecture` | P12.01, Stage C | System structure | Architecture document |
| | 2 | `/gamedev:unreal-cpp-gameplay` | P12.01, P12.02 | C++ classes | Gameplay code |
| | 3 | `/gamedev:unreal-enhanced-input` | P12.02 | Player input | Input setup |
| | 4 | `/gamedev:camera-systems` | P12.03 | Gameplay camera | Camera component |
| | 5 | `/gamedev:save-systems` | P12.05 | Versioned saves | Save design |
| | 6 | `/code-review` | P12.06, before each merge | Independent check | Findings |
| P13 Combat | 1 | `/team-combat` | P13.02 to P13.04 | Design to validation | Combat feature |
| | 2 | Agent: ue-gas-specialist | P13.03 | Abilities and effects | Ability code |
| | 3 | `/gamedev:game-feel` | P13.04 | Hit feedback | Tuned feedback |
| | 4 | `/balance-check` | P13.05 | Numbers | Balance report |
| P14 AI | 1 | `/gamedev:game-ai` | P14.01 | Choose behaviour structure | State list |
| | 2 | `/gamedev:unreal-behavior-trees` | P14.02, if S0-12 selects it | Enemy behaviour | Behavior Tree |
| | 3 | `/gamedev:ai-behavior-trees-utility-ai` | P14.04 | Companion decisions | Companion design |
| P15 RPG and Quests | 1 | `/design-system` | P15.01, P15.04 | Progression and quest rules | Design documents |
| | 2 | `/gamedev:rpg` | P15.02 | Growth curves | Progression tables |
| | 3 | `/balance-check` | P15.07 | Broken progressions | Balance report |
| P16 Multiplayer | 1 | `/architecture-decision` | P16.01 | Topology and service | ADR |
| | 2 | Agent: ue-replication-specialist | P16.02 to P16.07 | Networking. No matching skill is installed. | Network code |
| | 3 | `/security-audit` | P16.08 | Exposed or trusted data | Findings |
| P17 Horse | 1 | `/design-system` | P17.01, after the prototype | Final mount rules | Mount design |
| | 2 | `/gamedev:unreal-cpp-gameplay` | P17.03 to P17.05 | Movement and seats | Horse code |
| | 3 | Agent: ue-replication-specialist | P17.08 | Seat synchronisation | Network test |
| | 4 | `/gamedev:camera-systems` | P17.09 | Riding camera | Camera mode |
| P18 UI/UX | 1 | `/ux-design` | P18.01, P18.02 | Screen flow | UX specification |
| | 2 | `/ux-review` | Before building | Check the specification | Review verdict |
| | 3 | `/gamedev:game-ui-ux` | P18.03 to P18.06 | HUD and menus | Interface design |
| | 4 | `/team-ui` | P18.07 | Build and polish | Working interface |
| P19 VFX | 1 | `/gamedev:unreal-niagara` | P19.02 to P19.06 | Effects | Niagara systems |
| | 2 | `/gamedev:shader-programming` | P19.02 | Effect materials | Material functions |
| | 3 | `/perf-profile` | P19.07 | Effect cost | Profile report |
| P20 Audio | 1 | `/team-audio` | P20.01, P20.02 | Direction and specifications | Audio documents |
| | 2 | `/gamedev:audio-design` | P20.03 to P20.09 | Buses, variation, mix | Mix design |
| | 3 | `/acestep-docs`, then `/anthropic-skills:acestep` | P20.07, temporary music only | Placeholder tracks | Files logged in the asset register |
| P21 Technical Art | 1 | Agent: tools-programmer | P21.02, P21.03 | Export and import tools | Scripts and tests |
| | 2 | `/asset-audit` | P21.07 | Standards check | Audit report |
| P22 QA | 1 | `/qa-plan` | P22.01, each cycle | Decide what to test | Test plan |
| | 2 | `/smoke-check` | Every build | Main path | Pass or fail report |
| | 3 | `/team-qa` | P22.02 to P22.05 | Full test cycle | Test results |
| | 4 | `/bug-report`, then `/bug-triage` | When a defect is found | Record and rank | Bug records |
| | 5 | `/regression-suite` | P22.07 | Missing coverage | Coverage report |
| | 6 | `/soak-test` | P22.08 | Long sessions | Soak protocol |
| P23 Performance | 1 | `/perf-profile` | P23.01 to P23.08 | Measure | Profile report |
| | 2 | `/gamedev:performance-optimization` | After measuring | Find and fix the limit | Ranked fixes |
| P24 Build and Release | 1 | `/gamedev:unreal-packaging` | P24.01 to P24.04 | Cook and package | Build |
| | 2 | `/release-checklist` | P24.05 | Release readiness | Checklist |
| | 3 | `/gamedev:steam-publish` | P24.06, after Founder approval | Store upload | Store build |
| | 4 | `/launch-checklist` (Founder types it) | P24.07 | Final readiness | Launch checklist |
| | 5 | `/patch-notes` | P24.08 | Player-facing notes | Patch notes |

## 40.1 Production plan change report PC-001

| Change | Reason |
|---|---|
| Performance is first measured right after the first compile, not in week 7 | The PC is below Epic's recommended memory and VRAM, which could change every later choice |
| An empty project is packaged at the start of Stage 0 | Packaging faults are cheapest to find in an empty project |
| Two-player networking comes before combat, companion and horse | Those three all depend on it |
| Save and load ownership is assigned to P12, with P15 and P16 contributing | The PRD requires it, but no department owned it |
| Rights and consent ownership is assigned to P01 | It was a rule without an owner |
| A failed horse prototype goes to the Founder | The blueprint would have reduced a protected feature |

Approved product requirements changed: no. Founder approval required: no.
