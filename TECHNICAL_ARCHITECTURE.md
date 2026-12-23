```
Worked for 1m 38s
```

```
I’ve based this document on the Echoes blueprint, the AAA feasibility research
and our agreed Master Project Plan. It covers the complete technical pipeline,
not just the Unreal Engine architecture: Claude, C++, Blender, AI agents, MCP,
characters, animation, multiplayer, the shared horse, world systems, audio, VFX,
version control, testing, security and production infrastructure.
```

```
The project uses Unreal Engine 5.6 and Blender 5.2.5 LTS (Founder decision D-001). Specific patches, plugins and
integrations will still need compatibility testing before we lock them. Unreal
Engine +3
```

```
Document 03 — `TECHNICAL_ARCHITECTURE.md`
```

```
````md
# ECHOES OF THE CROWN
# MASTER TECHNICAL ARCHITECTURE
# TECHNICAL ARCHITECTURE DOCUMENT
```

```
**Document:** TECHNICAL_ARCHITECTURE.md
**Project:** Echoes of the Crown
**Version:** 0.1 — Founder Review Draft
**Date:** 22 December 2026
**Status:** DRAFT — Awaiting Founder Approval
**Document Owner:** Founder
**Technical Manager:** Claude Code
**Primary Engine:** Unreal Engine 5
**Primary 3D Software:** Blender
**Primary Development Agent:** Claude Code
**Initial Platform:** Windows PC
**Architecture Style:** Modular, C++-First, Data-Driven, AI-Assisted
```

# `# 0. DOCUMENT PURPOSE AND AUTHORITY` 

```
## 0.1 Purpose
```

```
This document defines the proposed technical architecture and engineering
foundations of Echoes of the Crown.
```

```
It establishes how the complete game-development environment should work,
including:
```

- `Unreal Engine architecture.` 

- `C++ engineering.` 

- `Blueprint usage.` 

- `Blender production.` 

- `Character and environment pipelines.` 

- `Character rigging and animation.` 

- `Gameplay systems.` 

- `Combat architecture.` 

- `Enemy and companion AI.` 

- `Quest and narrative systems.` 

- `Multiplayer and networking.` 

- `The shared two-rider horse.` 

- `World and level technology.` 

- `Rendering and lighting.` 

- `Audio architecture.` 

- `VFX architecture.` 

- `UI and interaction.` 

- `Asset management.` 

- `AI agent integration.` 

- `Claude Code workflows.` 

- `MCP integrations.` 

- `Specialist skills and libraries.` 

- `Source control.` 

- `Automated validation.` 

- `Testing.` 

- `Performance optimization.` 

- `Build automation.` 

- `Backup and recovery.` 

- `Security and technical risk management.` 

```
The goal is to establish a production-ready architecture that is maintainable,
measurable, secure and appropriate for the actual scope of our game.
```

```
The architecture must support the complete production lifecycle from Stage A
through Stage G.
```

# `## 0.2 Primary Objective` 

```
Create a technical foundation that allows Claude Code to coordinate and execute
development across engineering, art, animation, audio, VFX, level design, AI and
QA departments without creating an uncontrolled collection of disconnected
systems.
```

```
The architecture must support:
```

`1. Reliable development.` 

`2. Repeatable asset creation.` 

`3. Modular gameplay systems.` 

`4. Efficient integration.` 

`5. Controlled AI automation.` 

`6. Parallel development where safe.` 

`7. Reliable testing.` 

`8. Measurable performance.` 

`9. Reproducible builds.` 

`10. Long-term maintainability.` 

```
## 0.3 Architecture Authority
```

```
This document defines the initial technical direction.
```

```
It is not an instruction to blindly implement every suggested technology.
```

```
All technical choices must be evaluated against:
```

- `Actual game requirements.` 

- `Current official documentation.` 

- `Compatibility.` 

- `Stability.` 

- `Performance.` 

- `Licensing.` 

- `Security.` 

- `Development complexity.` 

- `Maintenance costs.` 

- `Production benefits.` 

```
Claude may independently improve ordinary engineering implementation details.
```

```
Claude must obtain Founder approval before changing consequential approved
architecture decisions.
```

```
## 0.4 Related Documents
```

- `| Document | Responsibility |` 

```
|---|---|
```

```
| MASTER_PROJECT_PLAN.md | Complete project vision and lifecycle |
```

```
| PRD.md | Product requirements |
```

```
| TECHNICAL_ARCHITECTURE.md | Technical architecture and engineering |
| PRODUCTION_PHASES.md | Technical and departmental production workstreams |
| STUDIO_OPERATIONS.md | Management, agents and responsibilities |
| CLAUDE.md | Permanent operating instructions |
| GDD.md | Gameplay systems and mechanics |
| ART_AND_ANIMATION_BIBLE.md | Art and animation production |
```

```
| AUDIO_DESIGN_BIBLE.md | Audio architecture and creative standards |
| VFX_BIBLE.md | VFX architecture and creative standards |
```

```
| WORLD_AND_LEVEL_DESIGN_BIBLE.md | World and level design |
```

```
| QA_TEST_PLAN.md | Testing and verification |
```

# `# 1. TECHNICAL ARCHITECTURE PRINCIPLES` 

```
The following principles govern engineering decisions.
```

```
## 1.1 C++ First, Not C++ Everywhere
```

```
Core gameplay, architecture and performance-sensitive functionality should
primarily use C++.
```

```
Blueprints remain available for suitable visual scripting, content authoring and
presentation workflows.
```

```
The project must avoid enormous, tightly coupled Blueprint graphs containing
critical gameplay architecture.
```

```
Preferred responsibilities:
```

```
**C++**
```

- `Core game systems.` 

- `Gameplay architecture.` 

- `Character foundations.` 

- `Combat foundations.` 

- `Networking.` 

- `Replication.` 

- `Persistence.` 

- `Performance-sensitive systems.` 

- `Reusable subsystems.` 

- `Automation and validation.` 

# `**Blueprints**` 

- `Appropriate content configuration.` 

- `Simple presentation logic.` 

- `Animation-related content integration.` 

- `Data-driven event wiring.` 

- `Designer-friendly extensions.` 

- `Limited visual scripting when it improves iteration.` 

```
**Data Assets and Data Tables**
```

- `Gameplay configuration.` 

- `Character configuration.` 

- `Ability data.` 

- `Enemy configuration.` 

- `Item data.` 

- `Level configuration.` 

- `Encounter configuration.` 

- `Audio and VFX references.` 

```
The exact division must evolve based on actual production experience.
```

```
## 1.2 Modular Architecture
```

```
Systems must be separated according to their responsibilities.
```

```
A change to one gameplay feature should not require unnecessary modifications
across unrelated systems.
```

```
Prefer:
```

- `Clear interfaces.` 

- `Explicit ownership.` 

- `Reusable components.` 

- `Event-driven communication.` 

- `Data-driven configuration.` 

- `Controlled dependencies.` 

- `Isolated tests.` 

```
Avoid:
```

- `Monolithic classes.` 

- `Circular dependencies.` 

- `Duplicated gameplay logic.` 

- `Hidden global state.` 

- `Excessive direct Actor references.` 

- `Unnecessary custom frameworks.` 

- `Excessive plugin fragmentation.` 

```
## 1.3 Reusability
```

```
Whenever two or more systems need similar functionality, investigate whether
they should use a shared foundation.
```

```
Examples:
```

- `Character movement.` 

- `Damage and attributes.` 

- `Interaction.` 

- `Ability execution.` 

- `Save data.` 

- `Quest events.` 

- `Audio feedback.` 

- `VFX triggers.` 

- `Animation integration.` 

- `Multiplayer state synchronization.` 

```
Reuse must not become excessive abstraction.
```

```
A reusable component should solve a real problem rather than create unnecessary
engineering overhead.
```

```
## 1.4 Replication-Ready Foundations
```

```
Online co-op is an approved product requirement.
```

```
Important gameplay systems must consider networking from their initial
architecture.
```

```
This includes:
```

- `Character state.` 

- `Movement.` 

- `Combat abilities.` 

- `Health and damage.` 

- `Enemy state.` 

- `Companion state.` 

- `Interactions.` 

- `Horse state.` 

- `Mission progression.` 

- `Relevant cinematics.` 

- `Save and progression behavior.` 

```
Do not build completely isolated single-player systems and attempt to retrofit
multiplayer into every component at the end.
```

```
However, replication must also remain appropriately scoped.
```

```
Do not replicate cosmetic or local-only information unnecessarily.
```

```
## 1.5 Data-Driven Development
```

```
Where appropriate, gameplay content should be configured through data rather
than hardcoded values.
```

```
Examples:
```

- `Character attributes.` 

- `Enemy archetypes.` 

- `Ability configuration.` 

- `Boss phases.` 

- `Encounter definitions.` 

- `Quest conditions.` 

- `Rewards.` 

- `Progression.` 

- `Interaction definitions.` 

- `Animation configuration.` 

```
This makes balancing and iteration easier.
```

```
## 1.6 Performance-Aware Development
```

```
Performance must be considered throughout production.
```

```
Do not wait until the complete campaign has been built before profiling the
game.
```

```
Every major system must be evaluated for:
```

- `CPU cost.` 

- `GPU cost.` 

- `Memory.` 

- `Rendering overhead.` 

- `Animation overhead.` 

- `Network overhead.` 

- `Loading behavior.` 

- `Resource usage.` 

```
## 1.7 Automation With Controlled Boundaries
```

```
Claude should automate repetitive and deterministic tasks wherever appropriate.
```

```
However, the existence of an automation tool does not mean every operation
should be automated.
```

```
Some complex visual tasks require human inspection and manual correction.
```

```
Automation must be:
```

- `Repeatable.` 

- `Logged.` 

- `Validated.` 

- `Reversible where possible.` 

- `Restricted to appropriate permissions.` 

```
## 1.8 Evidence-Based Engineering
```

```
A successful tool response is not automatically proof that a system works.
```

```
Engineering completion requires appropriate verification evidence.
```

```
Examples:
```

- `Compilation logs.` 

- `Test reports.` 

```
- Asset validation reports.
```

- `Packaged builds.` 

```
- Network test results.
```

- `Performance profiles.` 

- `Visual inspection.` 

- `Human playtest feedback.` 

```
# 2. TECHNOLOGY STACK
```

```
## 2.1 Proposed Technology Baseline
```

- `| Category | Technology | Status | |---|---|---|` 

- `| Game Engine | Unreal Engine 5.6 | Founder decision D-001 |` 

- `| Engine Fallback | None approved | Needs a Founder decision |` 

- `| Game Programming | C++ | Approved direction |` 

- `| Visual Scripting | Unreal Blueprints | Supported |` 

- `| 3D Creation | Blender 5.2 LTS branch | Founder decision D-001 |` 

- `| Blender Patch | 5.2.5 | Installed and verified 23 December 2026 |` 

- `| Alternative Blender | None approved | Needs a Founder decision |` 

- `| Coding Agent | Claude Code CLI | Primary |` 

- `| AI Desktop Client | Claude Desktop | Optional |` 

- `| Code Editor | Visual Studio supported by selected UE version | Required |` 

- `| Alternative IDE | JetBrains Rider | Optional |` 

- `| Version Control | Git | Required for source and text |` 

- `| Unreal Binary Version Control | Diversion / Perforce / evaluated alternative | Selection pending |` 

- `| Asset Import | Unreal Interchange / FBX | Proposed |` 

- `| Gameplay Abilities | Gameplay Ability System | Recommended candidate |` 

- `| Input | Enhanced Input | Recommended |` 

- `| AI | StateTree, EQS, Smart Objects | Recommended candidates |` 

- `| Animation | Animation Blueprints, IK Retargeting, Control Rig | Recommended |` 

- `| Cinematics | Sequencer | Recommended |` 

- `| VFX | Niagara | Recommended |` 

- `| UI | UMG / CommonUI / MVVM where appropriate | Evaluate |` 

- `| Profiling | Unreal Insights | Required |` 

```
| Automation | Unreal Automation / Gauntlet / scripts | Required |
```

- `| AI Editor Integration | Unreal MCP | Conditional |` 

```
| Blender Automation | Blender Python API | Recommended |
```

- `| Blender MCP | Carefully vetted integration | Conditional |` 

```
| Backend Services | Not selected | Research required |
```

- `| Online Services | EOS / Steam integration candidates | Research required |` 

- `| Build Platform | Windows 64-bit | Approved initial target |` 

```
## 2.2 Engine Version Policy
```

```
The project engine is Unreal Engine 5.6 (Founder decision D-001, 23 December 2026).
```

```
The research PDFs recommend UE 5.9. The Founder decision supersedes them.
```

```
Features the research describes as new in UE 5.7, 5.8 or 5.9 are not available in
UE 5.6 and must not be designed around.
```

```
UE 5.6 must still pass Stage 0 on the development PC.
```

```
Therefore:
```

```
**Initial strategy:**
```

- `Validate UE 5.6 during Stage 0.` 

- `Bring any proposed engine change to the Founder.` 

- `Test the exact required plugins.` 

- `Compile the project.` 

- `Package a Windows build.` 

- `Test critical AI integrations.` 

- `Test Blender integration.` 

- `Test networking.` 

- `Lock the production engine only after validation.` 

```
Do not upgrade the production engine casually.
```

```
Any engine upgrade must first pass through an isolated compatibility project or
branch.
```

```
A production upgrade must include:
```

- `Backup.` 

- `Compatibility inspection.` 

- `Plugin compilation.` 

- `C++ compilation.` 

- `Automated testing.` 

- `Asset migration testing.` 

- `Packaged build testing.` 

- `Performance comparison.` 

- `Rollback plan.` 

```
## 2.3 Blender Version Policy
```

```
Blender is the primary 3D creation environment.
```

```
The project version is Blender 5.2.5 LTS (Founder decision D-001).
```

```
The 5.2 branch is an LTS production candidate.
```

```
The exact patch version must be checked against the official stable release
channel before installation.
```

```
Any other Blender version needs a Founder decision and a compatibility test.
```

```
The selected version must support:
```

- `Headless automation.` 

- `Python scripting.` 

- `Modeling.` 

- `Sculpting.` 

- `UV workflows.` 

- `Materials.` 

- `Rigging.` 

- `Animation.` 

- `FBX export.` 

- `Asset validation.` 

```
- Required automation integrations.
```

```
Do not upgrade Blender in the middle of active asset production without a
compatibility test.
```

```
## 2.4 Version Locking
Maintain a technical version manifest.
Example:
```yaml
project:
  name: EchoesOfTheCrown
  target_platform: Win64
engine:
  name: Unreal Engine
  version: "5.6"
  status: founder_decided_not_yet_installed
  fallback: none_approved
art:
  name: Blender
  version: 5.2.5
  status: installed
source_control:
  code: Git
  unreal_binaries: pending_selection
automation:
  unreal_tests: pending_validation
  blender_pipeline: pending_validation
````
```

```
This manifest must reflect the versions actually installed and tested.
```

```
Do not claim a particular version is installed merely because it appears in a
document.
```

```
### 3\. HIGH-LEVEL SYSTEM ARCHITECTURE
### 3.1 Architecture Overview
The intended technical structure is:
```

```
```text
                   FOUNDER
                      |
                      v
               CLAUDE CODE
              AI STUDIO MANAGER
                      |
          +-----------+-----------+
          |           |           |
          v           v           v
       Research    Specialist   Production
        Agents       Agents      Management
          |           |           |
          +-----------+-----------+
                      |
                      v
```

```
             DEVELOPMENT TOOLS
                      |
          +-----------+-----------+
          |           |           |
          v           v           v
        BLENDER    UNREAL ENGINE  AUTOMATION
          |           |           |
          v           v           v
       3D Assets   Game Systems  Testing
          |           |           |
          +-----------+-----------+
                      |
                      v
                INTEGRATION
                      |
                      v
                 QA / REVIEW
                      |
                      v
               PACKAGED GAME
```
```

```
### 3.2 Runtime Game Architecture
```

```
The following is a proposed logical architecture.
```

```
```text
ECHOES OF THE CROWN
|
+-- Core Framework
|   |
|   +-- Game Instance
|   +-- Game Mode
|   +-- Game State
|   +-- Player State
|   +-- Save System
|   +-- Game Settings
|   +-- Session Management
|
```

```
+-- Character Systems
|   |
|   +-- Kunal Character
|   +-- Ishi Character
|   +-- Character Controller
|   +-- Character Abilities
|   +-- Character Attributes
|   +-- Character Animation
|   +-- Character Interaction
|
```

```
+-- Gameplay Systems
|   |
|   +-- Combat
|   +-- Damage
|   +-- Abilities
|   +-- Interactions
|   +-- Progression
|   +-- Equipment
|   +-- Quests
|
+-- AI Systems
|   |
|   +-- Companion AI
|   +-- Enemy AI
|   +-- Boss AI
```

```
|   +-- NPC Behavior
|   +-- Dialogue Reactions
|
```

```
+-- World Systems
|   |
|   +-- World Management
|   +-- Region Management
|   +-- Level Streaming
|   +-- Navigation
|   +-- Environment Interaction
|   +-- World State
|
```

```
+-- Mount Systems
|   |
|   +-- Horse Character
|   +-- Driver Seat
|   +-- Passenger Seat
|   +-- Rider Animation
|   +-- Mount State
|   +-- Network Replication
|
```

```
+-- Multiplayer Systems
|   |
|   +-- Session Management
|   +-- Player Connection
|   +-- Replication
|   +-- AI / Human Handover
|   +-- Progression Synchronization
|
+-- Presentation Systems
|   |
```

```
|   +-- Animation
|   +-- Cinematics
|   +-- Audio
|   +-- VFX
|   +-- Lighting
|   +-- Camera
|   +-- UI
|
+-- Technical Services
    |
```

```
    +-- Asset Management
    +-- Input Management
    +-- Diagnostics
```

```
    +-- Performance
```

```
    +-- Testing
```

```
    +-- Build Management
```

```
This diagram represents responsibilities, not a final class hierarchy.
```

```
Claude must determine which responsibilities deserve a separate Unreal module,
plugin, component, subsystem or class.
```

```
### 4\. UNREAL PROJECT STRUCTURE
```

```
### 4.1 Proposed Repository Layout
```

```
The initial repository should be organized approximately as follows:
```

```
```text
EchoesOfTheCrown/
|
+-- EchoesOfTheCrown.uproject
```

```
|
```

```
+-- Config/
```

- `|   +-- DefaultEngine.ini` 

- `|   +-- DefaultGame.ini` 

- `|   +-- DefaultInput.ini` 

- `|   +-- DefaultEditor.ini` 

```
|
```

```
+-- Source/
|   +-- EchoesOfTheCrown/
|   |   +-- Public/
|   |   |   +-- Core/
|   |   |   +-- Characters/
|   |   |   +-- Gameplay/
|   |   |   +-- Combat/
|   |   |   +-- AI/
|   |   |   +-- World/
|   |   |   +-- Mounts/
|   |   |   +-- Multiplayer/
|   |   |   +-- Narrative/
|   |   |   +-- Audio/
|   |   |   +-- UI/
|   |   |
|   |   +-- Private/
|   |   |   +-- Core/
|   |   |   +-- Characters/
|   |   |   +-- Gameplay/
|   |   |   +-- Combat/
|   |   |   +-- AI/
|   |   |   +-- World/
|   |   |   +-- Mounts/
|   |   |   +-- Multiplayer/
|   |   |   +-- Narrative/
|   |   |   +-- Audio/
|   |   |   +-- UI/
|   |   |
|   |   +-- EchoesOfTheCrown.Build.cs
|   |
|   +-- EchoesOfTheCrown.Target.cs
```

```
|   +-- EchoesOfTheCrownEditor.Target.cs
```

```
|
```

```
+-- Content/
|   +-- Echoes/
|       |
|       +-- Core/
|       +-- Characters/
|       |   +-- Kunal/
|       |   +-- Ishi/
|       |   +-- NPCs/
|       |   +-- Enemies/
|       |
|       +-- Animations/
|       |   +-- Locomotion/
|       |   +-- Combat/
|       |   +-- Cinematics/
|       |   +-- Horse/
|       |
|       +-- Environments/
|       +-- Levels/
|       +-- Materials/
|       +-- Textures/
|       +-- Meshes/
|       +-- Props/
|       +-- Audio/
|       +-- VFX/
```

```
|       +-- UI/
|       +-- Gameplay/
```

- `|       +-- Data/` 

```
|       +-- Cinematics/
|       +-- World/
|
+-- Plugins/
|   +-- ProjectPlugins/
|   +-- EvaluatedThirdPartyPlugins/
|
+-- ArtSource/
|   +-- Characters/
|   +-- Environments/
|   +-- Props/
|   +-- Rigging/
|   +-- Animation/
|
+-- ArtExports/
|   +-- StaticMeshes/
|   +-- SkeletalMeshes/
|   +-- Animations/
|   +-- Textures/
|   +-- Reports/
|
```

```
+-- Tools/
|   +-- Blender/
|   +-- Unreal/
|   +-- AssetValidation/
|   +-- QA/
|   +-- Build/
|   +-- Automation/
|
+-- Tests/
|   +-- Unit/
|   +-- Functional/
|   +-- Gameplay/
|   +-- Networking/
|   +-- Performance/
|
+-- Docs/
|   +-- Project/
|   +-- Architecture/
|   +-- Production/
|   +-- Design/
|   +-- QA/
|   +-- Research/
|
+-- .claude/
|   +-- agents/
|   +-- skills/
|   +-- hooks/
|   +-- settings.json
|
+-- .gitignore
+-- .gitattributes
+-- README.md
+-- CLAUDE.md
```
```

```
Claude must inspect the actual repository before generating this structure.
This is a proposed organization, not a requirement to create every directory
immediately.
```

```
Directories should be added as they become relevant.
```

```
### 4.2 Generated and Temporary Files
```

```
The following should generally be treated as generated files rather than source
assets:
```

- `Binaries/` 

- `Intermediate/` 

- `Saved/` 

- `DerivedDataCache/` 

- `Temporary exports.` 

- `Temporary logs.` 

- `Local editor caches.` 

- `Local build intermediates.` 

```
The exact Unreal `.gitignore` and asset-control configuration must follow
official Unreal recommendations and the selected version-control system.
```

```
Do not commit large temporary folders merely because an agent finds them useful.
```

```
### 5\. CORE UNREAL C++ ARCHITECTURE
```

```
### 5.1 Modular Runtime Foundation
```

```
Start with a lean primary game module:
```

```
`EchoesOfTheCrown`
```

```
Do not create dozens of separate C++ modules before their responsibilities are
understood.
```

```
As systems become stable, Claude may extract suitable feature modules or Game
Feature Plugins.
```

```
Potential future boundaries include:
```

- `Combat.` 

- `Companion AI.` 

- `Mounts.` 

- `Multiplayer.` 

- `Narrative.` 

- `Progression.` 

```
The decision to separate a feature must be based on real architectural benefits.
### 5.2 Unreal Game Framework
```

```
The architecture should use appropriate Unreal framework responsibilities.
```

```
### Game Instance
```

```
Responsible for appropriate application-wide state and services.
```

```
Potential responsibilities:
```

- `Session-related entry points.` 

- `Long-lived local services.` 

- `Global configuration.` 

- `High-level application state.` 

# `### Game Mode` 

```
Responsible for server-authoritative rules.
```

```
Potential responsibilities:
```

- `Session-specific game rules.` 

- `Player connection.` 

- `Character assignment.` 

- `Campaign rules.` 

- `Match or mission initialization.` 

# `### Game State` 

```
Responsible for replicated shared gameplay state where appropriate.
```

```
### Player State
```

```
Responsible for information associated with individual players.
```

```
### Player Controller
```

```
Responsible for player input and possession-related functionality.
```

```
### Character/Pawn
```

```
Responsible for actual gameplay character representation and relevant character
behavior.
```

# `### Components` 

```
Use Actor Components for functionality that should be reusable across relevant
Actors.
```

# `### Subsystems` 

```
Use Unreal subsystems for services whose lifetime and ownership justify
subsystem architecture.
```

```
Do not use global subsystems merely to avoid proper object ownership.
```

```
### 6\. CHARACTER ARCHITECTURE
```

```
### 6.1 Hero Character Foundation
```

```
Kunal and Ishi should use a shared technical foundation wherever practical.
A proposed base class:
```

# ``AEchoesHeroCharacter`` 

```
The base should support common functionality such as:
```

- `Character movement.` 

- `Basic interaction.` 

- `Attributes.` 

- `Ability integration.` 

- `Animation integration.` 

- `Camera-related interfaces.` 

- `Save identification.` 

- `Network replication.` 

- `Mount state.` 

- `Character-specific configuration.` 

```
Separate character data should define their individual characteristics.
```

```
### 6.2 Character-Specific Configuration
```

```
Use data-driven definitions for appropriate properties.
```

```
Examples:
```

- `Character identity.` 

- `Initial attributes.` 

- `Movement settings.` 

- `Ability configuration.` 

- `Animation configuration.` 

- `Camera settings.` 

- `Dialogue identity.` 

- `Gameplay tags.` 

- `Progression configuration.` 

```
Do not create duplicate character architectures for Kunal and Ishi without a
technical reason.
```

```
### 6.3 Character Switching
```

```
The final character-selection and switching model remains unresolved.
```

```
The technical design must support the approved selection model.
```

```
It should also consider future switching at approved safe locations if that
feature is accepted.
```

```
The system must preserve:
```

- `Character identity.` 

- `Progression.` 

- `Health and relevant state.` 

- `Equipment.` 

- `Abilities.` 

- `Save data.` 

- `Relevant story state.` 

```
### 6.4 Persistent Character Instances
```

```
The multiplayer architecture should evaluate keeping both hero character
instances persistent during a session.
```

```
This may simplify:
```

- `AI-to-human handover.` 

- `Character state preservation.` 

- `Multiplayer possession.` 

- `Character identity.` 

- `Progression continuity.` 

```
This is a proposed architectural direction, not an unconditional class
implementation.
```

```
### 7\. INPUT AND CAMERA ARCHITECTURE
```

```
### 7.1 Enhanced Input
```

```
Enhanced Input is the preferred candidate for input management.
```

```
Input should use organized mapping contexts and actions.
```

```
The architecture should support:
```

- `Gameplay.` 

- `Menu navigation.` 

- `Character interaction.` 

- `Combat.` 

- `Mount control.` 

- `Multiplayer interactions.` 

- `Contextual actions.` 

- `Settings and remapping where supported.` 

```
### 7.2 Input Separation
```

```
Separate input handling from the internal execution of gameplay features.
```

```
An input action should not directly contain every detail of the feature it
triggers.
```

```
For example:
```

```
Input Action → Gameplay Request → Validation → Feature Execution.
```

```
This makes control mappings easier to modify.
```

```
### 7.3 Keyboard, Mouse and Controller
```

```
The initial PC product should evaluate:
```

- `Keyboard input.` 

- `Mouse input.` 

- `Gamepad input.` 

```
The final control design must be approved during pre-production.
```

```
Do not assume that every gameplay interaction needs multiple different input
systems.
```

```
### 7.4 Camera Architecture
```

```
The camera must support:
```

- `Normal exploration.` 

- `Combat.` 

- `Lock-on or targeting if approved.` 

- `Interactions.` 

- `Horse riding.` 

- `Dialogue.` 

- `Cinematics.` 

- `Co-op presentation.` 

```
Camera code should remain independent from unrelated character abilities.
```

```
### 7.5 Camera Quality
Test:
```

- `Camera collision.` 

- `Character visibility.` 

- `Camera lag.` 

- `Camera transitions.` 

- `Environmental obstruction.` 

- `Combat readability.` 

- `Two-rider framing.` 

```
* Co-op synchronization.
```

```
### 8\. GAMEPLAY ABILITY AND COMBAT ARCHITECTURE
```

```
### 8.1 Gameplay Ability System
```

```
The feasibility research recommends the Gameplay Ability System.
```

```
GAS is a strong candidate because it provides a framework for abilities,
attributes, gameplay effects, gameplay tags and relevant replication features.
```

```
However, it introduces complexity.
```

```
The project must prove that this complexity is justified.
```

```
Recommended Stage 0 test:
```

- `One playable character.` 

- `One ability.` 

- `One resource or attribute.` 

- `One temporary effect.` 

- `One multiplayer activation test.` 

- `One automated verification test.` 

```
If successful, establish the project's GAS integration.
```

```
### 8.2 Potential GAS Components
```

```
Where GAS is adopted, evaluate:
```

- `Ability System Component.` 

- `Attribute Sets.` 

- `Gameplay Abilities.` 

- `Gameplay Effects.` 

- `Gameplay Tags.` 

- `Gameplay Cues.` 

- `Ability Tasks.` 

```
The architecture should avoid manually duplicating functionality already
provided by the framework.
```

```
### 8.3 Character Ability Architecture
```

```
Character abilities must be:
```

- `Configurable.` 

- `Testable.` 

- `Appropriately replicated.` 

- `Connected to the animation system.` 

- `Connected to VFX and audio.` 

- `Consistent with gameplay rules.` 

```
The exact ability list belongs in GDD.md.
```

- `### 8.4 Combat State` 

```
The system should distinguish relevant character states.
```

```
Examples:
```

- `Normal gameplay.` 

- `Attacking.` 

- `Defending.` 

- `Evading.` 

- `Stunned.` 

- `Recovering.` 

- `Interacting.` 

- `Mounting.` 

- `Mounted.` 

- `Cinematic control.` 

```
Use a controlled state model rather than allowing unrelated Boolean flags to
grow throughout the codebase.
```

```
### 8.5 Animation Integration
```

```
Combat execution must coordinate:
```

- `Gameplay logic.` 

- `Animation.` 

- `Hit detection.` 

- `Character movement.` 

- `Damage.` 

- `Gameplay feedback.` 

- `Audio.` 

- `VFX.` 

```
The actual combat design remains in GDD.md.
```

```
### 8.6 Combat Verification
```

```
Test:
```

- `Input responsiveness.` 

- `State transitions.` 

- `Ability activation.` 

- `Ability cancellation.` 

- `Hit registration.` 

- `Network authorization.` 

- `Character reactions.` 

- `Animation synchronization.` 

- `Audio and VFX triggers.` 

- `Performance.` 

```
### 9\. ENEMY AND COMPANION AI ARCHITECTURE
```

```
### 9.1 AI Philosophy
```

```
Enemy and companion AI should use reusable behavioral foundations.
```

```
Do not implement every behavior as an unrelated collection of hardcoded scripts.
```

```
### 9.2 StateTree
```

```
StateTree is the recommended candidate for organizing relevant AI behavior.
```

```
Its hierarchical state and transition structure may support:
```

- `Enemy behavior.` 

- `Companion behavior.` 

- `Boss states.` 

- `Contextual NPC behaviors.` 

- `### 9.3 Environment Query System` 

```
EQS should be evaluated for spatial decision-making.
```

```
Potential uses:
```

- `Finding appropriate positions.` 

- `Companion positioning.` 

- `Navigation-related decisions.` 

- `Relevant encounter positioning.` 

```
Do not use EQS unnecessarily when a simpler query or navigation function is more
appropriate.
```

```
### 9.4 Smart Objects
```

```
Smart Objects are a candidate for contextual interaction with the world.
Examples:
```

- `Appropriate world interaction points.` 

- `Contextual locations.` 

- `Designated interaction opportunities.` 

- `Relevant NPC behaviors.` 

- `### 9.5 Companion AI Architecture` 

```
The companion system should support:
```

- `Follow behavior.` 

- `Navigation.` 

- `Position selection.` 

- `Combat assistance.` 

- `Contextual interaction.` 

- `Character reactions.` 

- `Dialogue events.` 

- `Mounting.` 

- `Dismounting.` 

- `Mode transitions.` 

- `AI-to-human handover.` 

```
The companion must use the same canonical hero character rather than a separate
unrelated duplicate model.
```

```
### 9.6 Companion Command System
```

```
The blueprint proposes a small command system.
```

```
Candidate commands:
```

- `Focus Target.` 

- `Hold and Cover.` 

- `Regroup.` 

```
The final commands must be approved in the GDD.
```

```
The technical system should allow the command set to be expanded if necessary
without redesigning the entire companion architecture.
```

```
### 9.7 Dialogue Behavior
```

```
Contextual companion dialogue should be supported through a structured dialogue-
event system.
```

```
The architecture should consider:
```

- `Current location.` 

- `Current mission.` 

- `Character identities.` 

- `Combat state.` 

- `Recent dialogue.` 

- `Story progression.` 

- `Important gameplay events.` 

- `Dialogue interruption.` 

```
* Dialogue resumption.
Anti-repetition behavior should be data-driven.
Avoid putting dialogue content directly inside AI behavior code.
### 10\. QUEST, NARRATIVE AND DIALOGUE ARCHITECTURE
### 10.1 Narrative System Requirements
The game requires a reliable system for:
```

- `Main missions.` 

- `Mission objectives.` 

- `Quest progression.` 

- `Dialogue.` 

- `Character interactions.` 

- `World-state changes.` 

- `Story events.` 

- `Cutscene triggers.` 

- `Save persistence.` 

```
### 10.2 Candidate Architecture
```

```
The project should compare:
```

- `A native C++ and DataAsset-based quest system.` 

- `A tested visual dialogue or graph-based framework.` 

- `A plugin-based narrative solution.` 

```
The feasibility research discusses MothCocoon/FlowGraph as a possible candidate.
The Echoes blueprint also explores it.
```

```
However, third-party adoption must depend on:
```

- `Unreal version compatibility.` 

- `Maintenance.` 

- `License.` 

- `Serialization.` 

- `Networking support.` 

- `Debugging.` 

- `Documentation.` 

- `Long-term support.` 

```
Do not make the entire story architecture dependent on an unmaintained plugin.
### 10.3 Quest Data
```

```
A quest definition may contain:
```

- `Unique identifier.` 

- `Title.` 

- `Description.` 

- `Start conditions.` 

- `Objectives.` 

- `Completion conditions.` 

- `Failure conditions where applicable.` 

- `Rewards.` 

- `Narrative references.` 

- `Relevant world-state changes.` 

```
### 10.4 Dialogue Data
```

```
Dialogue should be stored separately from character behavior code.
```

```
A dialogue system may use:
```

- `Dialogue DataAssets.` 

- `Data Tables.` 

- `Gameplay Tags.` 

- `Dialogue nodes.` 

- `Context conditions.` 

- `Branching rules.` 

- `Speaker identity.` 

- `Localization information.` 

- `### 10.5 Narrative State` 

```
The game must preserve the important narrative progression required by the save
system.
```

```
Avoid fragile systems where progression depends entirely on which level happens
```

```
to be loaded.
```

```
### 11\. SHARED TWO-RIDER HORSE ARCHITECTURE
```

```
### 11.1 Independent Technical Workstream
```

```
The horse system has its own production identity.
```

```
It must not be treated as a minor feature of general character movement.
```

```
### 11.2 Core Proposed Architecture
```

```
A dedicated horse Actor/Character is recommended.
```

```
Proposed class:
```

```
`AEchoesHorseCharacter`
```

```
It should manage:
```

- `Horse movement.` 

- `Horse animation.` 

- `Mount state.` 

- `Driver seat.` 

- `Passenger seat.` 

- `Rider attachment.` 

- `Rider animation synchronization.` 

- `Mounting and dismounting.` 

- `Camera coordination.` 

- `Multiplayer replication.` 

- `AI passenger behavior.` 

```
### 11.3 Rider Seat Representation
```

```
The horse should expose two explicit seat positions.
```

```
Proposed logical structure:
```

```
```cpp
struct FMountSeatsState
{
    TObjectPtr<AEchoesHeroCharacter> Driver;
    TObjectPtr<AEchoesHeroCharacter> Passenger;
};
```
```

```
This is a conceptual example.
```

```
The final implementation must consider Unreal reflection, replication and
lifetime-management requirements.
```

```
### 11.4 Mount State
```

```
The system must distinguish:
```

- `Unmounted.` 

- `Mount requested.` 

- `Mounting.` 

- `Mounted as driver.` 

- `Mounted as passenger.` 

- `Dismount requested.` 

- `Dismounting.` 

- `Dismounted.` 

- `Invalid or interrupted state.` 

```
State transitions must be validated.
```

```
### 11.5 Driver
```

```
The driver occupies the front seat.
```

```
The intended experience is:
```

- `Kunal is the front rider.` 

- `The driver controls horse movement.` 

- `The horse responds to appropriate input.` 

- `Driver animation matches horse movement.` 

- `The driver camera supports riding.` 

```
The implementation should evaluate a horse-control possession model or an
equivalent controller-routing design.
```

```
It must preserve predictable player input and network authority.
```

```
### 11.6 Passenger
```

```
The passenger occupies the rear seat.
```

```
The passenger must:
```

- `Attach to the correct seat socket.` 

- `Use appropriate animation.` 

- `Remain correctly positioned.` 

- `Respond to riding movement.` 

- `Maintain appropriate camera behavior.` 

- `Participate in relevant contextual interactions.` 

```
In single-player, the passenger may be AI-controlled.
```

```
In co-op, the passenger may be controlled by Player 2.
```

```
The final control model must be decided through the Stage 0 prototype.
```

```
### 11.7 Animation Requirements
```

```
Required animation categories should be evaluated for:
```

- `Idle riding.` 

- `Walk.` 

- `Trot.` 

- `Canter.` 

- `Gallop.` 

- `Turning.` 

- `Stopping.` 

- `Acceleration.` 

- `Deceleration.` 

- `Mounting.` 

- `Dismounting.` 

- `Rider reactions.` 

- `Passenger interactions.` 

```
The exact animation set belongs in ART_AND_ANIMATION_BIBLE.md.
```

```
### 11.8 Multiplayer Architecture
```

```
The server should own authoritative horse state.
```

```
It must synchronize:
```

- `Horse movement.` 

- `Seat assignments.` 

- `Rider identities.` 

- `Mount state.` 

- `Relevant animation state.` 

- `Dismount events.` 

- `Character transitions.` 

```
A conceptual driver/passenger state should be replicated through one coherent
mount-state authority.
```

```
Avoid independently replicating the same mount state through several unrelated
components.
```

```
### 11.9 Dismounting
```

```
Safe dismounting must consider:
```

- `Available space.` 

- `Nearby collision.` 

- `Environment geometry.` 

- `Other characters.` 

- `Network consistency.` 

- `Valid landing positions.` 

```
Dismounting must not place a character inside geometry or break mission
progression.
```

```
### 11.10 AI-to-Human Passenger Handover
```

```
The system should allow:
```

- `AI passenger to remain present in single-player.` 

- `Human passenger to take the appropriate character role during co-op.` 

- `Human player to leave.` 

- `AI companion to regain control of the passenger character.` 

```
The handover must preserve:
```

- `Character identity.` 

- `Position.` 

- `Health.` 

- `Relevant attributes.` 

- `Animation state.` 

- `Equipment.` 

- `Progression.` 

```
The exact handover architecture must be proven before full horse production.
### 11.11 Stage 0 Horse Prototype
```

```
A temporary horse and temporary character models should be enough.
Test:
```

- `Horse movement.` 

- `Driver mounting.` 

- `Passenger mounting.` 

- `Two-seat positioning.` 

- `Horse animation.` 

- `Rider animations.` 

- `Camera behavior.` 

- `Dismounting.` 

- `AI passenger.` 

- `Human passenger.` 

- `Multiplayer synchronization.` 

- `Disconnect and AI handover.` 

```
Do not spend time producing the final horse model before the technical
arrangement works.
```

```
### 12\. MULTIPLAYER AND NETWORKING ARCHITECTURE
```

```
### 12.1 Architecture Requirement
```

```
The game must support optional two-player online co-op.
```

```
Networking must be considered from the beginning.
```

```
### 12.2 Proposed Network Model
```

```
The initial architecture proposal is:
```

```
Relayed Listen Server
```

- `Player 1 acts as session host.` 

- `The host runs authoritative gameplay state.` 

- `Player 2 joins the hosted session.` 

- `The system uses an appropriate online service for connection and relay support.` 

```
This is a candidate, not a final locked decision.
```

```
A dedicated server is not planned for the first release unless testing
identifies a strong reason.
```

```
### 12.3 Online Service Evaluation
```

```
Potential candidates:
```

- `Epic Online Services.` 

- `Steam networking and session integration.` 

- `Appropriate Unreal online service abstractions.` 

```
The final solution must consider:
```

- `PC storefront.` 

- `Invites.` 

- `Sessions.` 

- `Connection reliability.` 

- `NAT traversal.` 

- `Relay behavior.` 

- `Authentication.` 

- `Platform support.` 

- `Licensing.` 

- `Maintenance.` 

```
The project must not become dependent on an unverified plugin merely because it
provides a convenient lobby interface.
```

```
### 12.4 Session Architecture
```

```
The final system should support appropriate operations:
```

- `Create session.` 

- `Find or join session.` 

- `Invite friend.` 

- `Leave session.` 

- `Disconnect handling.` 

- `Reconnect where supported.` 

- `Session cleanup.` 

```
The PRD and GDD define the intended player-facing behavior.
```

```
The Technical Architecture defines the implementation.
```

```
### 12.5 Server Authority
```

```
The server must own important gameplay state.
```

```
Examples:
```

- `Important combat results.` 

- `Enemy state.` 

- `Mission progression.` 

- `Mount state.` 

- `World changes.` 

- `Important rewards.` 

- `Shared encounter outcomes.` 

```
Clients should not be trusted to independently decide critical shared gameplay
results.
```

```
### 12.6 Networked Character Architecture
```

```
Movement and character state must be designed for replication.
```

```
The architecture should investigate:
```

- `Unreal Character Movement replication.` 

- `Ownership.` 

- `Possession.` 

- `Client prediction where appropriate.` 

- `Server validation.` 

- `Replicated attributes.` 

- `Ability replication.` 

- `Animation state synchronization.` 

```
### 12.7 AI-to-Human Handover
```

```
The system must support transition between:
```

- `AI-controlled companion.` 

- `Human-controlled second protagonist.` 

```
The architecture should preserve the same protagonist identity and avoid
unnecessary destruction and recreation of the hero character.
```

```
### 12.8 Co-op Progression
```

```
The save architecture should distinguish:
```

```
### Shared Campaign State
```

```
Potential data:
```

- `Campaign milestone.` 

- `World progression.` 

- `Main mission state.` 

- `Boss completion.` 

- `Important world-state changes.` 

- `### Per-Player Character Progression` 

```
Potential data:
```

- `Experience.` 

- `Skills.` 

- `Abilities.` 

- `Equipment.` 

- `Character upgrades.` 

- `Player-specific rewards.` 

```
The final model must define host and guest behavior.
```

```
### 12.9 Network Testing
```

```
Testing should include:
```

- `Two-player sessions.` 

- `Connection loss.` 

- `Reconnection where supported.` 

- `Player departure.` 

- `Session cleanup.` 

- `Quest synchronization.` 

- `Combat synchronization.` 

- `Mount synchronization.` 

- `Cinematic synchronization.` 

- `Save and progression behavior.` 

```
Test under simulated network latency and packet loss rather than only using two
local players on an ideal network.
```

```
### 13\. SAVE AND PERSISTENCE ARCHITECTURE
```

```
### 13.1 Versioned Save System
```

```
The game must use a reliable, versioned save architecture.
```

```
The implementation should use Unreal's appropriate SaveGame infrastructure with
C++ management where justified.
```

```
### 13.2 Save Data Categories
```

# `### Campaign Data` 

- `Current campaign.` 

- `Main story progression.` 

- `Completed missions.` 

- `World state.` 

- `Important quest state.` 

- `Relevant checkpoints.` 

- `### Hero Data` 

- `Character progression.` 

- `Abilities.` 

- `Equipment.` 

- `Inventory where implemented.` 

- `Character-specific state.` 

- `### Settings Data` 

- `Audio settings.` 

- `Graphics settings.` 

- `Controls.` 

- `UI settings.` 

- `Accessibility settings.` 

```
### 13.3 Multiplayer Persistence
```

```
The final system should distinguish:
```

- `Host world progression.` 

- `Individual player progression.` 

- `Guest progression persistence.` 

- `Relevant reward distribution.` 

- `Campaign compatibility.` 

```
The system must avoid overwriting a player's unrelated local progression when
joining another player's campaign.
```

```
### 13.4 Save Versioning
```

```
Every major save format should have a version identifier.
```

```
The system must support controlled migration when the save schema changes.
```

```
### 13.5 Save Testing
```

```
Required tests:
```

- `Save.` 

- `Load.` 

- `Re-save.` 

- `Load again.` 

- `Progression restoration.` 

- `Mission restoration.` 

- `Character restoration.` 

- `Equipment restoration.` 

- `Co-op save behavior.` 

- `Invalid save handling.` 

- `Backup recovery.` 

```
No release candidate should ship with an untested save migration.
### 14\. WORLD AND LEVEL TECHNICAL ARCHITECTURE
```

- `### 14.1 World Structure` 

```
The game uses a semi-open world.
```

```
The technical architecture must support an appropriate combination of:
```

- `Connected regions.` 

- `Handcrafted levels.` 

- `World streaming.` 

- `Level transitions.` 

- `Central hub.` 

- `Optional exploration.` 

- `Region-specific content.` 

```
### 14.2 World Partition
```

```
World Partition is a recommended technology to evaluate.
```

```
The blueprint proposes a persistent world with streamed cells and regional
organization.
```

```
However, the game may be compact enough that separate region levels are simpler
and cheaper.
```

```
The technical team must compare:
```

```
Option A — One World Partition World
```

```
Advantages:
```

- `Shared persistent world.` 

- `Streaming cells.` 

- `Easier continuous traversal.` 

- `Data Layers for suitable world-state changes.` 

```
Potential costs:
```

- `Streaming complexity.` 

- `Navigation and AI integration.` 

- `More complicated editor workflows.` 

- `Streaming validation.` 

```
Option B — Separate Region Levels
```

```
Advantages:
```

- `Controlled loading.` 

- `Simpler region ownership.` 

- `Easier isolation.` 

- `Potentially lower streaming complexity.` 

```
Potential costs:
```

- `Transitions.` 

- `Persistent state coordination.` 

- `Separate map management.` 

- `Cross-region data handling.` 

```
Decision: UNRESOLVED.
```

```
Choose after a representative world prototype.
```

```
Do not enable World Partition simply because the project includes the term semi-
open world.
```

# `### 14.3 Data Layers` 

```
Data Layers may be used for suitable world-state variations.
```

```
Potential uses:
```

- `Quest-related changes.` 

- `Hub evolution.` 

- `Region state changes.` 

- `Story-specific environmental modifications.` 

```
Do not create dozens of Data Layers without a defined requirement.
```

# `### 14.4 One File Per Actor` 

```
Evaluate One File Per Actor for production maps where it improves source-control
collaboration and reduces map-file conflicts.
```

```
The final implementation must be validated with the selected version-control
provider.
```

# `### 14.5 Navigation` 

```
The world must support reliable navigation for:
```

- `Player traversal.` 

- `Enemy AI.` 

- `Companion AI.` 

- `Horse movement.` 

- `Contextual interactions.` 

```
Navigation architecture must be tested with actual region complexity.
```

```
Avoid expensive navigation systems for areas that do not require them.
```

```
### 14.6 Level Design
```

```
Level Design must have a technical collaboration pipeline.
```

```
Recommended sequence:
```

- `Greybox.` 

- `Navigation and collision.` 

- `Traversal validation.` 

- `Encounter testing.` 

- `Environment art integration.` 

- `Lighting.` 

- `Audio and VFX integration.` 

- `Streaming and performance testing.` 

- `Final playtest.` 

```
Level Design owns the playable arrangement.
```

```
Environment Art owns the visual content.
```

```
Engineering owns the required runtime systems.
```

```
### 15\. BLENDER-TO-UNREAL ASSET PIPELINE
```

```
### 15.1 Pipeline Objective
```

```
Create a standardized, repeatable and verifiable pipeline between Blender and
Unreal Engine.
```

```
The pipeline must reduce:
```

- `Incorrect scale.` 

- `Incorrect orientation.` 

- `Broken skeletons.` 

- `Missing UVs.` 

- `Incorrect normals.` 

- `Broken materials.` 

- `Missing collisions.` 

- `Incorrect LODs.` 

- `Import and reimport failures.` 

- `Naming inconsistency.` 

- `Duplicate assets.` 

- `### 15.2 Primary Asset Workflow` 

```
```text
RESEARCH
   |
   v
```

```
REFERENCE AND DESIGN BRIEF
   |
   v
CONCEPT / BLOCKOUT
   |
   v
BLENDER PRODUCTION
   |
   v
MODELING / SCULPTING
   |
   v
RETOPOLOGY / UV
   |
   v
MATERIALS / TEXTURING
   |
   v
RIGGING / ANIMATION
   |
   v
AUTOMATED VALIDATION
   |
   v
EXPORT
   |
   v
UNREAL INTERCHANGE / FBX IMPORT
   |
   v
IN-ENGINE REVIEW
   |
   v
PERFORMANCE VALIDATION
   |
   v
ASSET APPROVAL
   |
   v
ASSET REGISTER
```
```

```
### 15.3 Blender Units
```

```
Proposed production baseline:
```

- `Metric units.` 

- `Unit Scale: 1.0.` 

- `One Blender meter should map correctly to 100 Unreal centimeters.` 

- `Correct transforms before export.` 

- `Consistent orientation.` 

- `Consistent origins and pivots.` 

```
The exact orientation convention must be documented and tested with
representative assets.
```

```
Do not independently change export axis settings between departments.
### 15.4 Modeling Standards
```

```
Static and skeletal assets must meet their respective requirements.
```

```
### Static Meshes
```

```
Validate:
```

- `Geometry.` 

- `Normals.` 

- `UVs.` 

- `Material assignments.` 

- `Origins.` 

- `Scale.` 

- `Collision.` 

- `LODs where needed.` 

- `### Skeletal Meshes` 

```
Validate:
```

- `Skeleton hierarchy.` 

- `Bone naming.` 

- `Deformation weights.` 

- `Bind pose.` 

- `Animation compatibility.` 

- `Root conventions.` 

- `Retargeting compatibility.` 

- `### 15.5 Collision Standards` 

```
Collision should be designed appropriately for the asset's function.
```

```
Potential Unreal collision prefixes include:
```

- `UCX_ for convex collision.` 

- `UBX_ for box collision.` 

- `USP_ for sphere collision.` 

- `UCP_ for capsule collision where supported by the chosen importer workflow. The exact naming rules and importer behavior must be validated.` 

```
Avoid unnecessarily complex collision geometry.
```

- `### 15.6 Export Format` 

```
The primary interchange candidate is FBX.
```

```
Epic documents the FBX 2020.2 pipeline for relevant mesh, animation and morph-
```

```
target workflows.
```

```
Unreal's Interchange Framework should be evaluated for repeatable import and
reimport.
```

```
Other supported formats may be used when they provide a verified benefit.
```

```
The pipeline must test:
```

- `Static meshes.` 

- `Skeletal meshes.` 

- `Animations.` 

- `Morph targets.` 

- `Materials.` 

- `Textures.` 

- `Collision.` 

```
Do not assume that every file format preserves every required property.
```

```
### 15.7 Automated Blender Export
```

```
Create reusable Blender Python scripts.
```

```
Potential script:
```

```
`Tools/Blender/export_batch.py`
```

```
Responsibilities:
```

- `Validate scene units.` 

- `Validate object naming.` 

- `Check transforms.` 

- `Check UVs.` 

- `Check geometry.` 

- `Check skeletons.` 

- `Check collision naming.` 

- `Export assets.` 

- `Produce manifests.` 

- `Record errors.` 

- `Return a clear success/failure report.` 

- `### 15.8 Asset Manifest` 

```
Every batch export should produce a machine-readable manifest.
Example:
```

```
```json
```

```
{
  "asset_id": "SM_Highland_Rock_01",
  "source_file": "SM_Highland_Rock_01.blend",
  "export_file": "SM_Highland_Rock_01.fbx",
  "asset_type": "StaticMesh",
  "units": "Metric",
  "scale_valid": true,
  "uv_valid": true,
  "collision_valid": true,
  "lod_status": "Validated",
  "export_status": "Passed",
  "hash": "sha256-hash",
  "validation_timestamp": "2026-12-22"
}
```
```

```
This is an illustrative schema.
```

```
The actual manifest must contain all required fields established by the asset
pipeline.
```

```
### 15.9 Unreal Import Validation
```

```
The import pipeline must validate:
```

- `Asset naming.` 

- `Import scale.` 

- `Mesh type.` 

- `Materials.` 

- `Texture settings.` 

- `Collision.` 

- `Skeleton.` 

- `Animation.` 

- `LODs.` 

- `Dependencies.` 

- `Reimport behavior.` 

```
The import must fail visibly when critical standards are violated.
```

```
Do not silently skip failed assets.
```

```
### 15.10 Reimport Safety
```

```
Reimporting an asset must not unintentionally replace approved material
settings, references or gameplay configuration.
```

```
Every major reimport should be traceable.
```

```
### 16\. CHARACTER ART AND DIGITAL HUMAN PIPELINE
```

```
### 16.1 Character Production
```

```
The character production workflow must support high-quality hero characters.
```

```
The pipeline should include:
```

- `Character research.` 

- `Approved reference collection.` 

- `Concept design.` 

- `Proportion studies.` 

- `Facial development.` 

- `High-poly sculpting.` 

- `Retopology.` 

- `UV mapping.` 

- `Texture baking.` 

- `Material creation.` 

- `Hair creation.` 

- `Clothing.` 

- `Rigging.` 

- `Skinning.` 

- `Facial setup.` 

- `Animation.` 

- `LOD creation.` 

- `Unreal integration.` 

- `In-engine review.` 

```
### 16.2 AI-Assisted Character Creation
```

```
AI tools may assist with:
```

- `Concept exploration.` 

- `Base-mesh generation.` 

- `Texture ideation.` 

- `Reference analysis.` 

- `Material exploration.` 

- `Background asset generation.` 

```
However, AI-generated meshes must not automatically be treated as production-
ready.
```

```
Claude must verify:
```

- `Topology.` 

- `Anatomy.` 

- `Deformation.` 

- `UVs.` 

- `Materials.` 

- `Rigging.` 

- `Facial quality.` 

- `Animation behavior.` 

```
Hero characters require particular care.
```

```
### 16.3 Character Identity
```

```
Approved character identities and references must remain protected.
```

```
Any real-world likeness, facial reference, scan, voice recording or other
identifiable personal material must have the relevant person's explicit
permission and appropriate rights review.
```

```
The default is fictional characters.
```

```
### 16.4 Hair and Clothing
```

```
Evaluate the suitable systems for:
```

- `Hair rendering.` 

- `Hair simulation.` 

- `Cloth simulation.` 

- `Clothing deformation.` 

- `Equipment attachment.` 

- `Animation compatibility.` 

```
Do not enable expensive simulation globally without actual requirements.
```

```
### 16.5 Facial Animation
```

```
Evaluate:
```

- `Facial rigging.` 

- `Morph targets.` 

- `Control Rig.` 

- `Facial pose libraries.` 

- `Dialogue-driven facial animation.` 

- `Performance capture.` 

- `Automated lip-sync.` 

```
The selected pipeline must support the emotional quality expected from the
protagonists.
```

```
### 17\. ANIMATION ARCHITECTURE
```

```
### 17.1 Core Animation Systems
Evaluate and select the relevant Unreal animation systems.
```

```
Potential systems:
```

- `Animation Blueprints.` 

- `State Machines.` 

- `Animation Montages.` 

- `Blend Spaces.` 

- `IK Retargeter.` 

- `Control Rig.` 

- `Motion Warping.` 

- `Pose Search.` 

- `Motion Matching.` 

- `Sequencer animation.` 

```
Not every animation system must be implemented.
```

```
### 17.2 Locomotion
```

```
Locomotion should support:
```

- `Idle.` 

- `Walking.` 

- `Jogging or running.` 

- `Turning.` 

- `Starting and stopping.` 

- `Acceleration.` 

- `Deceleration.` 

- `Directional movement.` 

- `Relevant traversal actions.` 

```
The exact locomotion design belongs in the animation bible.
```

```
### 17.3 Animation Reuse
```

```
The two protagonists may share suitable underlying animation systems.
```

```
Character-specific performances must still be supported.
```

```
Do not copy every animation manually for both characters when a proper reusable
foundation is possible.
```

```
### 17.4 Motion Matching
```

```
Motion Matching is a candidate for high-quality locomotion.
```

```
It must be compared against simpler animation systems for:
```

- `Setup cost.` 

- `Motion dataset requirements.` 

- `Runtime performance.` 

- `Visual quality.` 

- `Retargeting.` 

- `Tooling.` 

- `Maintenance.` 

```
Adopt it only where it provides sufficient benefit.
```

```
### 17.5 Horse Animation
```

```
Horse and rider animation must be coordinated.
```

```
Do not treat the horse and two riders as three unrelated animated objects.
```

```
The architecture must account for synchronized movement and character
positioning.
```

```
### 17.6 Animation Performance
```

```
Measure:
```

- `Skeletal update cost.` 

- `Bone count.` 

- `Animation evaluation.` 

- `Cloth cost.` 

- `Motion Matching cost where applicable.` 

- `Off-screen animation behavior.` 

```
Use suitable update-rate and visibility optimizations where appropriate.
```

```
### 18\. ENVIRONMENT ART AND ASSET ARCHITECTURE
```

```
### 18.1 Environment Production
```

```
Environment production should use modular, reusable systems where appropriate.
Examples:
```

- `Architecture kits.` 

- `Surface materials.` 

- `Props.` 

- `Rocks.` 

- `Vegetation.` 

- `Structural assets.` 

- `Interior kits.` 

- `Lighting setups.` 

```
### 18.2 Modular Asset Principles
```

```
Assets should have:
```

- `Defined dimensions.` 

- `Appropriate pivots.` 

- `Consistent scale.` 

- `Proper material assignments.` 

- `Suitable collision.` 

- `Reimport support.` 

- `LOD configuration where necessary.` 

```
### 18.3 Material Architecture
```

```
The project should establish reusable master materials.
```

```
Potential material categories:
```

- `Opaque environment.` 

- `Landscape.` 

- `Character.` 

- `Clothing.` 

- `Hair.` 

- `Water.` 

- `Glass.` 

- `Transparent effects.` 

- `Decals.` 

- `Foliage.` 

```
Avoid creating an entirely new material graph for every asset.
```

```
### 18.4 Texture Standards
```

```
Establish consistent texture conventions.
```

```
Potential maps:
```

- `Base Color.` 

- `Normal.` 

- `Roughness.` 

- `Metallic.` 

- `Ambient Occlusion.` 

- `ORM-packed textures where appropriate.` 

```
Color-space configuration must be validated.
```

```
Normal maps must not be treated as ordinary sRGB color textures.
```

```
### 18.5 Nanite
```

```
Nanite should be evaluated for suitable static geometry.
Do not assume it is suitable for every type of asset.
```

```
Evaluate:
```

- `Geometry type.` 

- `Material type.` 

- `Rendering behavior.` 

- `Memory.` 

- `Compatibility.` 

- `Performance.` 

```
### 18.6 Foliage and Vegetation
```

```
Vegetation architecture must consider:
```

- `Geometry.` 

- `LOD.` 

- `Wind.` 

- `Materials.` 

- `Overdraw.` 

- `Collision.` 

- `Rendering cost.` 

- `Streaming.` 

```
Avoid excessive masked or translucent overdraw.
```

```
### 19\. WORLD RENDERING AND LIGHTING ARCHITECTURE
```

```
### 19.1 Rendering Direction
```

```
The project aims for premium visual presentation.
```

```
The technical architecture should evaluate appropriate Unreal Engine rendering
features.
```

```
Potential technologies include:
```

- `Nanite.` 

- `Lumen.` 

- `Virtual Shadow Maps.` 

- `Temporal Super Resolution.` 

- `Suitable upscaling technologies.` 

- `Hardware ray tracing where justified.` 

- `Instanced rendering.` 

- `HLODs.` 

- `World Partition.` 

- `Procedural Content Generation.` 

```
The project must not turn on every advanced rendering system simultaneously.
Evaluate actual visual benefits and performance.
```

- `### 19.2 Lumen` 

```
Lumen is a proposed candidate for global illumination and reflections.
Its usage should be evaluated against:
```

- `Target GPU.` 

- `Scene complexity.` 

- `Performance.` 

- `Lighting quality.` 

- `Reflection requirements.` 

- `Alternative lighting approaches.` 

```
### 19.3 Lighting Quality
```

```
Lighting must be reviewed in actual gameplay.
```

```
Test:
```

- `Day/night conditions where used.` 

- `Indoor lighting.` 

- `Outdoor lighting.` 

- `Character faces.` 

- `Character skin.` 

- `Materials.` 

- `VFX.` 

- `Cinematics.` 

- `Performance.` 

```
### 19.4 Exposure
```

```
Establish controlled exposure standards.
```

```
Avoid unnecessary automatic exposure changes that make scenes visually
inconsistent.
```

```
### 19.5 Environment Performance
```

```
Evaluate:
```

- `Draw calls.` 

- `Geometry density.` 

- `Texture streaming.` 

- `GPU cost.` 

- `Shadow cost.` 

- `Translucency.` 

- `Particle effects.` 

- `World streaming.` 

```
Use the appropriate scalability settings for the intended hardware.
### 20\. AUDIO TECHNICAL ARCHITECTURE
```

```
Audio must have an independent production pipeline and a proper runtime
implementation.
```

```
### 20.1 Audio Engine
```

```
Evaluate Unreal's native audio framework and MetaSounds first.
```

```
Third-party audio middleware may be considered if it provides meaningful
production value.
```

```
Possible alternatives require evaluation for:
```

- `Cost.` 

- `Licensing.` 

- `Integration.` 

- `Dialogue management.` 

- `Adaptive music.` 

- `Spatial audio.` 

- `Multiplayer behavior.` 

- `Build compatibility.` 

- `Maintenance.` 

```
Do not add paid middleware merely because larger studios use it.
```

```
### 20.2 Audio Categories
```

```
The project should provide systems for:
```

- `Music.` 

- `Environmental ambience.` 

- `Character movement.` 

- `Footsteps.` 

- `Clothing.` 

- `Horse audio.` 

- `Combat audio.` 

- `Enemy audio.` 

- `Boss audio.` 

- `Interactive sounds.` 

- `Dialogue.` 

- `UI sounds.` 

- `Cinematic audio.` 

```
### 20.3 Audio Architecture
Audio should be driven by meaningful gameplay events.
Potential architecture:
```

```
```text
GAMEPLAY EVENT
      |
      v
AUDIO REQUEST
      |
      v
AUDIO DATA / RULES
      |
      v
SOUND PLAYBACK
      |
      v
SPATIAL / MIXING CONTROL
      |
      v
OUTPUT
```
Use appropriately reusable audio components and data assets.
### 20.4 Dialogue Audio
Dialogue must support:
```

```
* Character identity.
```

- `Speaker identification.` 

- `Subtitle synchronization.` 

- `Playback interruption.` 

- `Playback resumption where appropriate.` 

```
* Localization.
* Dialogue event tracking.
### 20.5 Audio Mixing
Establish mix groups for suitable categories.
Examples:
```

```
* Master.
* Music.
* Dialogue.
* Ambience.
* SFX.
* UI.
The exact grouping depends on the final audio design.
### 20.6 Audio Performance
Monitor:
```

- `Concurrent sounds. * Voice limits.` 

- `Streaming. * Memory usage.` 

- `Spatial processing.` 

- `Sound repetition.` 

- `Runtime loading.` 

```
Audio quality must be assessed by listening in the actual game.
### 21\. VFX TECHNICAL ARCHITECTURE
### 21.1 Niagara
Niagara is the primary Unreal VFX candidate.
VFX should use reusable systems where appropriate.
### 21.2 VFX Categories
```

```
Potential systems include:
```

- `Combat impacts.` 

- `Character abilities.` 

- `Environmental interactions.` 

- `Weather.` 

- `Atmosphere.` 

- `Boss effects.` 

- `Cinematic effects.` 

- `World events.` 

```
### 21.3 VFX Architecture
```

```
Use data-driven configuration where it improves reuse.
```

```
VFX should be triggered through suitable gameplay events and presentation
interfaces.
```

```
Avoid directly coupling VFX implementation to unrelated gameplay systems.
```

```
### 21.4 Material Integration
```

```
VFX materials should use suitable reusable material functions and controlled
parameter interfaces.
```

```
### 21.5 VFX Scalability
```

```
Support appropriate quality levels.
```

```
Evaluate:
```

- `Particle counts.` 

- `Transparency.` 

- `Overdraw.` 

- `Simulation cost.` 

- `GPU effects.` 

- `Lighting.` 

- `Shader complexity.` 

- `Memory.` 

- `### 21.6 Gameplay Readability` 

```
VFX must not obscure important gameplay information.
```

```
Test effects with:
```

- `Bright and dark environments.` 

- `Multiple enemies.` 

- `Camera movement.` 

- `Gameplay motion. * Co-op. * Boss encounter conditions. ### 22\. CINEMATIC AND SEQUENCER ARCHITECTURE ### 22.1 Sequencer Sequencer is the recommended cinematic foundation. It should support: * Camera sequences.` 

- `Character animation.` 

- `Facial animation.` 

- `Dialogue.` 

- `Lighting.` 

- `Environment animation.` 

- `Audio.` 

- `VFX.` 

- `Gameplay events.` 

```
### 22.2 Character Continuity
```

```
The cinematic architecture should evaluate using the existing gameplay character
Actors rather than creating unnecessary duplicate cutscene versions.
This helps preserve:
```

- `Character identity.` 

- `Position.` 

- `Equipment.` 

- `State.` 

- `Animation continuity.` 

- `### 22.3 Camera Transition` 

```
Transitions must preserve the player's sense of continuity.
```

```
The system must consider:
```

- `Camera entry.` 

- `Camera exit.` 

- `Character orientation.` 

- `Character root motion.` 

- `Player input restoration.` 

- `Co-op state.` 

- `Interrupted sequences.` 

```
### 22.4 Co-op Cinematics
```

```
The technical design must determine how sequences behave for two players.
Potential requirements:
```

- `Both clients view the same story event.` 

- `Character placement remains valid.` 

- `Sequence timing remains synchronized.` 

- `Player control is restored correctly.` 

- `Mid-join behavior is handled.` 

- `Disconnection does not corrupt progression.` 

```
The exact synchronization system must be validated before the cinematic pipeline
is locked.
```

```
### 23\. UI AND INTERFACE ARCHITECTURE
```

```
### 23.1 UI Framework
```

```
Evaluate:
```

- `UMG.` 

- `CommonUI.` 

- `MVVM where useful.` 

```
Do not build a custom UI framework without a demonstrated need.
```

```
### 23.2 UI Components
```

```
Potential components include:
```

- `Main menu.` 

- `Settings.` 

- `Character selection.` 

- `Gameplay HUD.` 

- `Health indicators.` 

- `Ability information.` 

- `Interaction prompts.` 

- `Quest information.` 

- `Progression.` 

- `Pause menu.` 

- `Multiplayer interface.` 

- `Save feedback.` 

```
### 23.3 UI Architecture
```

```
Separate:
```

- `Data.` 

- `UI state.` 

- `Presentation.` 

- `Input handling.` 

```
Avoid tightly coupling all UI behavior to gameplay Actors.
```

```
### 23.4 UI Quality
```

```
Test:
```

- `Display resolution.` 

- `Text readability.` 

- `Input navigation.` 

- `Scaling.` 

- `Accessibility.` 

- `Performance.` 

- `Co-op layout.` 

- `Menu transitions.` 

```
### 24\. AI-ASSISTED DEVELOPMENT ARCHITECTURE
```

```
This is one of the most important technical foundations.
```

```
Claude is the project's AI Studio Manager.
```

```
The AI architecture must support controlled delegation, automation and
independent verification.
```

```
### 24.1 Primary AI Manager
```

```
Claude Code CLI is the primary development coordinator.
```

```
It should operate from the actual project repository.
```

```
It should have the appropriate project-level access to:
```

- `Source code.` 

- `Documentation.` 

- `Assets where required.` 

- `Build tools.` 

- `Testing tools.` 

- `Git.` 

- `Blender scripts.` 

- `Unreal integrations.` 

- `Approved MCP services.` 

```
Access must follow the permission and security rules in CLAUDE.md and
STUDIO_OPERATIONS.md.
```

```
### 24.2 Claude Responsibilities
```

```
Claude may:
```

- `Analyze project requirements.` 

- `Plan technical work.` 

- `Assign specialist subagents.` 

- `Research technical solutions.` 

- `Write and review code.` 

- `Create Blender scripts.` 

- `Automate asset validation.` 

- `Coordinate Unreal integration.` 

- `Manage production documentation.` 

- `Run builds and tests.` 

- `Profile performance.` 

- `Manage production records.` 

- `Report results.` 

```
### 24.3 Specialist Subagents
```

```
Claude may create and manage specialist subagents according to actual
requirements.
```

```
Examples of potential roles:
```

|`| Agent Role                     | Responsibilities                      |`<br>`| ------------------------------ | ------------------------------------- |`|
|---|
|<br>`| Unreal C++ Engineer            | Core engineering and gameplay systems |`|
|`| Code Reviewer                  | Independent read-only review          |`|
|`| Blender Pipeline Specialist    | Blender scripts and asset export      |`|
|`| Character Technical Specialist | Rigging and character integration     |`|
|`| Animation Specialist           | Animation pipeline and validation     |`|
|`| Gameplay AI Specialist         | Enemy and companion AI                |`|
|`| Multiplayer Specialist         | Networking and replication            |`|
|`| Environment Specialist         | Environment pipeline support          |`|
|`| Audio Specialist               | Audio integration and implementation  |`|
|`| VFX Specialist                 | Niagara and effects integration       |`|
|`| QA Specialist                  | Functional tests and regression       |`|
|`| Performance Specialist         | Profiling and optimization            |`|



```
This is a list of possible responsibilities, not a fixed requirement to create
one permanent agent for every department.
```

```
Claude decides which specialist roles are useful.
```

```
### 24.4 Agent Isolation
```

```
Parallel work should use appropriate isolation.
```

```
Examples:
```

- `Git worktrees for independent C++ features.` 

- `Separate branches for major systems.` 

- `Read-only code review agents.` 

- `Separate Blender project copies.` 

- `Dedicated Unreal test projects.` 

```
An agent must not modify shared production assets simply because it has
filesystem access.
```

```
### 24.5 Single-Writer Unreal Editor Rule
```

```
This is essential.
```

```
Multiple agents must not independently mutate the same live Unreal Editor state.
Only one authorized writer should perform editor mutations at a time.
```

```
Other agents may perform safe read-only analysis or independent code work.
Editor modifications must be serialized.
```

```
### 24.6 Claude Agent Workflow
```

```
Recommended workflow:
```

```
```text
FOUNDER REQUEST
      |
      v
CLAUDE ANALYZES REQUIREMENTS
      |
      v
RESEARCH / PLAN
      |
      v
TASK DECOMPOSITION
      |
      v
SPECIALIST ASSIGNMENT
      |
      v
IMPLEMENTATION
      |
      v
INDEPENDENT REVIEW
      |
      v
INTEGRATION
```

```
      |
      v
AUTOMATED TESTING
      |
      v
HUMAN / VISUAL REVIEW
      |
      v
VERIFIED COMPLETION
      |
      v
DOCUMENTATION UPDATE
      |
      v
FOUNDER REPORT
```
```

```
Claude may change this workflow when justified, subject to the management rules.
### 25\. CLAUDE CODE SKILLS, MCP AND TOOL INTEGRATION
### 25.1 Claude Code Skills
```

```
Skills should package repeatable production workflows.
Potential project skills:
```

- `Unreal compilation and testing.` 

- `Blender asset export.` 

- `Asset naming validation.` 

- `Character import validation.` 

- `Network co-op verification.` 

- `Unreal Insights profiling.` 

- `Packaging.` 

- `Asset provenance verification.` 

- `Project documentation updates.` 

```
These are examples.
```

```
Claude may create additional skills as production develops.
```

```
### 25.2 Skill Requirements
```

```
Every skill must have:
```

- `Clear purpose.` 

- `Clear usage conditions.` 

- `Appropriate inputs.` 

- `Allowed tools.` 

- `Required outputs.` 

- `Error handling.` 

- `Verification.` 

- `Relevant documentation.` 

```
A skill should be created because it makes repeated work more reliable, not
merely to increase the skill count.
```

```
### 25.3 MCP
```

```
MCP integrations may connect Claude to:
```

- `Unreal Editor.` 

- `Blender.` 

- `Other suitable production software.` 

```
MCP is a tool-access layer.
```

```
It does not replace proper technical instructions or validation.
```

```
### 25.4 Unreal MCP
```

```
Epic's official Unreal MCP first appears in UE 5.8 as an experimental plugin. It is
not part of UE 5.6, so this project needs another integration or none.
```

```
The exact server, tools and permissions available must be checked in the
installed build.
```

```
If Unreal MCP is enabled:
```

- `Keep it restricted to localhost/loopback.` 

- `Never expose an unauthenticated editor endpoint to the public internet or local network.` 

- `Verify authentication and origin protections in the actual integration.` 

- `Give agents only the required tools.` 

- `Treat code-execution tools as privileged execution inside the editor.` 

- `Use an isolated test project for risky experiments.` 

- `Maintain rollback points.` 

- `Serialize editor mutations.` 

- `Record editor-operation results.` 

```
If the installed server has no authentication, do not compensate by making it
network-accessible.
```

```
### 25.5 Blender MCP
```

```
Blender MCP may be evaluated if it meaningfully improves production.
Before installation:
```

- `Verify the source repository.` 

- `Review the license.` 

- `Review maintenance.` 

- `Review security.` 

- `Review auto-update behavior.` 

- `Verify safe execution.` 

- `Test on a temporary Blender project.` 

```
The blueprint discusses the community Blender MCP implementation.
```

```
Its GPL licensing and integration requirements must be reviewed before adoption.
```

```
Do not install arbitrary forks with unverified automatic update behavior.
```

```
### 25.6 MCP Separation
```

```
Keep different MCP services isolated.
```

```
Use separate connections and permissions for:
```

- `Unreal.` 

- `Blender.` 

- `Other external production tools.` 

```
Do not allow one untrusted service to gain unnecessary control over other tools.
```

```
### 25.7 Automation Without MCP
```

```
Always maintain a fallback workflow using:
```

- `Command-line tools.` 

- `Python scripts.` 

- `Unreal command-line tools.` 

- `Blender background execution.` 

- `PowerShell.` 

- `JSON reports.` 

```
The entire production pipeline must not depend on one experimental MCP
connection.
```

```
### 26\. AUTOMATED ASSET PIPELINE
```

```
### 26.1 Asset Categories
```

```
The game may use:
```

- `Manually created assets.` 

- `AI-assisted assets.` 

- `Purchased assets.` 

- `Licensed third-party assets.` 

- `Publicly available assets with appropriate licenses.` 

```
* Custom-generated procedural assets.
```

```
Every production asset must have an identifiable source.
```

```
### 26.2 Asset Validation
```

```
Each asset must pass the appropriate checks.
Potential categories:
```

```
### Static Mesh
```

- `Scale.` 

- `Geometry.` 

- `UV.` 

- `Materials.` 

- `Collision.` 

- `LOD.` 

- `Naming.` 

# `### Skeletal Mesh` 

- `Skeleton.` 

- `Weights.` 

- `Materials.` 

- `UV.` 

- `LOD.` 

- `Animation compatibility.` 

# `### Animation` 

- `Skeleton compatibility.` 

- `Timing.` 

- `Root movement where relevant.` 

- `Retargeting.` 

- `In-engine behavior.` 

# `### Texture` 

- `Resolution.` 

- `Format.` 

- `Color space.` 

- `Normal map configuration.` 

- `Compression.` 

- `Memory.` 

# `### Audio` 

- `File format.` 

- `Sample rate.` 

- `Channels.` 

- `Duration.` 

- `Loudness.` 

- `Rights.` 

# `### VFX` 

- `System configuration.` 

- `Material compatibility.` 

- `Performance.` 

- `Gameplay readability.` 

- `### 26.3 Asset Register` 

```
Every relevant production asset must have an entry in AI_ASSET_REGISTER.md or
its approved expanded asset-management system.
```

```
Record:
```

- `Asset ID.` 

- `Asset name.` 

- `Asset type.` 

- `Original source.` 

- `Creator or provider.` 

- `License.` 

- `AI involvement where relevant.` 

- `Approval.` 

- `Import status.` 

- `Production status.` 

- `Location.` 

- `Dependencies.` 

- `### 26.4 Asset Provenance` 

```
No asset may be accepted solely because it can be downloaded or generated.
Licensing and permitted commercial use must be verified.
```

```
Unapproved real-person likenesses and voices must not be incorporated into
production.
```

```
### 27\. SOURCE CONTROL AND VERSION MANAGEMENT
```

```
### 27.1 Source Control Requirement
```

```
Source control must be established before substantial development.
```

```
The system must support both:
```

- `Text-based source code.` 

- `Unreal binary content.` 

```
### 27.2 Git
```

```
Git is the proposed standard for:
```

- `C++.` 

- `Python scripts.` 

- `Configuration.` 

- `Documentation.` 

- `Build scripts.` 

- `Claude project configuration.` 

- `Other text-based project files.` 

```
### 27.3 Unreal Binary Files
```

```
Unreal `.uasset` and `.umap` files require an appropriate binary asset
management strategy.
```

```
Evaluate:
```

- `Diversion.` 

- `Perforce.` 

- `Git LFS with appropriate locking.` 

- `Other verified solutions.` 

```
Do not assume ordinary Git alone is sufficient for multi-agent Unreal binary
workflows.
```

```
Selection must consider:
```

- `Cost.` 

- `Storage.` 

- `File locking.` 

- `Windows support.` 

- `Unreal integration.` 

- `Rollback.` 

- `Team capacity.` 

- `Maintenance.` 

```
### 27.4 Branching
```

```
Use controlled feature branches.
```

```
Examples:
```

```
```text
main
|
+-- develop
    |
    +-- feat/character-foundation
    +-- feat/combat-system
    +-- feat/companion-ai
    +-- feat/coop
    +-- feat/mount-system
    +-- feat/asset-pipeline
    +-- feat/audio-integration
    +-- feat/vfx-foundation
```
```

```
This is a proposed model.
```

```
Claude may simplify it based on the actual team size.
```

```
### 27.5 Worktrees
```

```
Use isolated worktrees for suitable independent code assignments.
```

```
Do not copy generated Unreal folders such as Intermediate or Saved into
worktrees.
```

```
Ensure each worktree contains only the required project configuration.
### 27.6 Binary Change Hygiene
```

```
Before committing or merging Unreal content:
```

- `Inspect changed files.` 

- `Identify unexpected binary modifications.` 

- `Check modified maps.` 

- `Check asset references.` 

- `Check intended ownership.` 

- `Verify the asset changes.` 

```
Unexpected widespread changes must be investigated.
```

```
Do not blindly commit hundreds of modified Unreal assets.
```

```
### 27.7 Backup Strategy
```

```
Establish a 3-2-1 backup policy where practical:
```

- `Three copies of important data.` 

- `Two different storage types.` 

- `One off-machine or off-site copy.` 

```
Important source and asset data must have tested recovery procedures.
### 28\. TESTING AND AUTOMATED VERIFICATION ARCHITECTURE
### 28.1 Testing Philosophy
```

```
Every major technical feature must have an appropriate test strategy.
Do not rely exclusively on agents reporting that something works.
```

```
### 28.2 Testing Categories
```

```
### C++ Testing
```

- `Compilation.` 

- `Static analysis where appropriate.` 

- `Unit tests.` 

- `Regression tests.` 

- `### Gameplay Testing` 

- `Character movement.` 

- `Interaction.` 

- `Combat.` 

- `AI.` 

- `Companion behavior.` 

- `Progression.` 

```
### Network Testing
```

- `Connection.` 

- `Replication.` 

- `Possession.` 

- `Player departure.` 

- `AI handover.` 

- `Mount synchronization.` 

- `Save behavior.` 

- `### Asset Testing` 

- `Blender export.` 

- `Unreal import.` 

- `Naming.` 

- `Materials.` 

- `Collision.` 

- `Skeleton.` 

- `Animation.` 

- `### Presentation Testing` 

- `Animation.` 

- `Camera.` 

- `Lighting.` 

- `Audio. * VFX. * Cinematics.` 

- `UI.` 

```
### Packaged Game Testing
```

- `Launch.` 

- `Gameplay.` 

- `Progression.` 

- `Saving.` 

- `Performance.` 

```
* Stability.
### 28.3 Failure-First Testing
When fixing a defect:
```

- `Reproduce the defect.` 

- `Create or identify a test.` 

- `Confirm that the test detects the problem.` 

- `Fix the underlying cause.` 

- `Run the test again.` 

- `Confirm the test passes.` 

- `Run relevant regression tests.` 

- `Record the result.` 

```
Never remove a failing test merely to make the build pass.
Never claim a test passed when it did not execute.
### 28.4 Automated Test Reports
```

```
Tests should produce machine-readable results wherever possible.
```

```
For JSON reports, verify:
```

- `Test suite actually executed.` 

- `Executed count is non-zero.` 

- `Failed count is zero.` 

- `Required test cases are present.` 

- `The report belongs to the latest run.` 

```
Do not trust a command's exit code alone.
```

```
### 28.5 Unreal Automation
```

```
Evaluate appropriate use of:
```

- `Unreal Automation Framework.` 

- `Functional Tests.` 

- `UnrealEditor-Cmd.` 

- `Gauntlet.` 

- `Automated packaging.` 

```
### 28.6 Packaged Build Testing
```

```
The final verification must use the packaged executable.
```

```
An Editor-only test does not prove that the Shipping build works.
```

```
### 28.7 Human Verification
```

```
AI agents cannot reliably judge every aspect of:
```

- `Gameplay feel.` 

- `Combat enjoyment.` 

- `Character emotion.` 

- `Cinematic impact.` 

- `Visual quality.` 

- `Audio quality.` 

```
Human playtesting and review remain necessary.
```

```
### 29\. BUILD AND RELEASE ARCHITECTURE
```

```
### 29.1 Build Targets
```

```
The pipeline should support appropriate Windows targets:
```

- `Editor.` 

- `Development.` 

```
* Shipping.
```

```
### 29.2 Build Automation
```

```
Create repeatable scripts for:
```

- `Project compilation.` 

- `Automated tests.` 

- `Asset validation.` 

- `Cooking.` 

- `Packaging.` 

- `Smoke tests.` 

- `Performance reports.` 

- `### 29.3 Build Verification` 

```
A successful build must be tested by:
```

- `Compiling.` 

- `Running tests.` 

- `Cooking.` 

- `Packaging.` 

- `Launching the executable.` 

- `Testing critical gameplay.` 

- `Checking logs.` 

- `Recording results.` 

```
### 29.4 Build Reproducibility
```

```
Build metadata should record:
```

- `Engine version.` 

- `Project revision.` 

- `Plugin versions.` 

- `Build configuration.` 

- `Build timestamp.` 

- `Relevant configuration.` 

- `Test results.` 

```
### 29.5 Nightly Builds
```

```
Nightly builds may be introduced after the initial architecture is stable.
They must not consume unnecessary resources before there is an actual production
```

```
need.
```

```
### 30\. PERFORMANCE AND OPTIMIZATION ARCHITECTURE
```

```
### 30.1 Performance Target
```

```
The provisional performance target is 60 FPS on an agreed target PC
configuration.
```

```
A 60 FPS frame has approximately 16.67 milliseconds available.
```

```
This is a planning target, not an already validated guarantee.
```

```
### 30.2 Initial Performance Budgets
```

```
The feasibility package proposes the following investigation budgets:
```

```
| Metric                  | Initial Target       |
| ----------------------- | -------------------- |
| Frame time              | 16.67 ms             |
| CPU                     | Approximately 6 ms   |
| GPU                     | Approximately 10 ms  |
| Nanite                  | Approximately 3 ms   |
| Lumen GI                | Approximately 2.5 ms |
| Streaming pool overflow | 0                    |
```

```
These are preliminary profiling targets.
```

```
The final budgets must be recalculated after the actual target hardware,
resolution and graphics settings are established.
```

```
CPU and GPU workloads can overlap, so their values should not be treated as a
simple additive equation.
```

```
### 30.3 CPU Optimization
```

```
Evaluate:
```

- `Actor Tick usage.` 

- `Event-driven systems.` 

- `AI update frequency.` 

- `Animation updates.` 

- `Component overhead.` 

- `Garbage collection.` 

- `Network processing.` 

- `Gameplay subsystem overhead.` 

```
Avoid continuous ticking when event-driven execution is sufficient.
```

```
### 30.4 GPU Optimization
```

```
Evaluate:
```

- `Rendering cost.` 

- `Nanite.` 

- `Lumen.` 

- `Shadows.` 

- `Materials.` 

- `Translucency.` 

- `Foliage.` 

- `Niagara.` 

- `Post-processing.` 

- `Resolution scaling.` 

```
### 30.5 Animation Optimization
```

```
Evaluate:
```

- `Skeletal mesh updates.` 

- `Animation update-rate optimization.` 

- `Visibility-based animation.` 

- `Bone counts.` 

- `Cloth.` 

- `Motion Matching.` 

- `Off-screen character updates.` 

- `### 30.6 World Optimization` 

```
Evaluate:
```

- `World streaming.` 

- `HLODs.` 

- `Asset density.` 

- `Foliage.` 

- `Texture streaming.` 

- `Navigation.` 

- `AI population.` 

- `Memory use.` 

- `### 30.7 Profiling Tools` 

```
Use suitable tools such as:
```

- `Unreal Insights.` 

- `Stat Unit.` 

- `Stat GPU.` 

- `GPU profiling.` 

- `Memory profiling.` 

- `Asset audit tools.` 

```
* Network profiling.
Optimization must be supported by recorded measurements.
### 31\. HARDWARE AND DEVELOPMENT ENVIRONMENT
### 31.1 Hardware Baseline
The primary development machine must be inspected during Stage 0.
Record:
```

- `CPU.` 

- `CPU core count.` 

- `RAM.` 

- `GPU.` 

- `Dedicated VRAM.` 

- `Storage.` 

- `Free disk space.` 

- `Operating system.` 

- `Drivers.` 

- `Thermal behavior.` 

- `Stability.` 

```
Do not assume that the planned desktop configuration is already installed.
### 31.2 Development Environment
```

```
The environment should include suitable supported versions of:
```

- `Windows.` 

- `Unreal Engine.` 

- `Visual Studio toolchain.` 

- `Blender.` 

- `Git.` 

- `Claude Code.` 

- `Python where required.` 

- `PowerShell.` 

- `Relevant SDKs.` 

```
The exact Visual Studio version and components must match the chosen Unreal
Engine release.
```

# `### 31.3 Storage` 

```
The project may contain large assets, caches and builds.
```

```
Use suitable storage separation for:
```

- `Source.` 

- `Unreal assets.` 

- `Blender sources.` 

- `Generated files.` 

- `Derived caches.` 

- `Backups.` 

- `Builds.` 

```
Avoid placing active production data on unstable or low-capacity storage.
```

```
### 31.4 Hardware Purchase Policy
```

```
Do not authorize hardware purchases from this architecture document.
```

```
Actual requirements must be measured using Stage 0 workloads.
```

```
### 32\. SECURITY, PRIVACY AND LICENSE MANAGEMENT
```

```
### 32.1 Security Principle
```

```
All external tools, plugins, libraries and MCP services must be treated as
potential security boundaries.
```

```
Claude must inspect their permissions and sources before use.
```

```
### 32.2 MCP Security
```

```
Requirements:
```

- `Localhost-only connections where applicable.` 

- `No public exposure of editor control services.` 

- `Restricted tool permissions.` 

- `Controlled code execution.` 

- `No unreviewed privileged scripts.` 

- `No unrestricted remote access.` 

- `Logs for consequential actions.` 

```
### 32.3 Claude Code Permissions
```

```
Do not use unrestricted permission-bypass modes while privileged Unreal or
Blender integrations are active.
```

```
Prefer:
```

- `Explicit allowed commands.` 

- `Restricted directory access.` 

- `Project-scoped settings.` 

- `Separate test environments.` 

- `Destructive-operation protections.` 

- `Appropriate approval gates.` 

```
### 32.4 AI Asset Rights
```

```
For every generated or externally sourced asset, maintain:
```

- `Source.` 

- `Tool.` 

- `License.` 

- `Commercial usage rights.` 

- `Required disclosure.` 

- `Any relevant usage restrictions.` 

```
The project must review the current release platform's AI-content disclosure
requirements before publication.
```

```
### 32.5 Personal Identity and Privacy
```

```
The protagonists must be handled as appropriately fictionalized characters.
```

```
Do not use an individual's real facial scans, biometric data or voice samples
without explicit permission and applicable rights review.
```

```
### 32.6 Third-Party Dependencies
```

```
Every adopted dependency should have a record of:
```

- `Version.` 

- `Source.` 

- `License.` 

- `Maintainer.` 

- `Compatibility.` 

- `Security review.` 

- `Known limitations.` 

- `Replacement or rollback plan.` 

- `### 32.7 External Services` 

```
Paid accounts, external services, subscriptions and security-sensitive
integrations require Founder approval.
```

```
Claude's independent installation authority applies to appropriately verified
free or already-authorized project-local tools within the permissions granted.
```

```
### 33\. THIRD-PARTY PLUGIN AND LIBRARY MANAGEMENT
```

```
### 33.1 Plugin Selection Policy
```

```
Do not install plugins simply because a popular game uses them.
```

```
For every plugin, evaluate:
```

- `What problem it solves.` 

- `Whether Unreal already provides the functionality.` 

- `Compatibility.` 

- `License.` 

- `Maintenance.` 

- `Security.` 

- `Performance.` 

- `Documentation.` 

- `Dependency risks.` 

- `Migration cost.` 

```
### 33.2 Plugin Register
```

```
Maintain a technical dependency register.
```

```
Suggested fields:
```

|`| Field         | Description                  |`<br>`| ------------- | ---------------------------- |`|
|---|
|`| Plugin ID     | Unique reference             |`<br>|
|`| Name          | Plugin name                  |`|
|`| Version       | Installed version            |`|
|`| Source        | Official or repository       |`|
|`| License       | Verified license             |`|
|`| Compatibility | Tested Unreal version        |`|
|`| Purpose       | Why it is used               |`|
|`| Status        | Proposed / Active / Disabled |`|
|`| Dependencies  | Other required components    |`|
|`| Risk          | Known risks                  |`|
|`| Owner         | Responsible workstream       |`|



```
### 33.3 Core Plugin Candidates
```

```
Evaluate the following as relevant:
```

- `Gameplay Ability System.` 

- `Enhanced Input.` 

- `StateTree.` 

- `Smart Objects.` 

- `EQS.` 

- `Motion Warping.` 

- `Control Rig.` 

- `Pose Search.` 

- `Gameplay Tags.` 

- `CommonUI.` 

- `Niagara.` 

- `Sequencer.` 

- `World Partition.` 

- `Interchange.` 

```
Some may be engine plugins, engine systems or optional project integrations.
Their final configuration must be verified in the selected engine build.
### 33.4 Third-Party Candidates
```

```
Potential candidates from the research include:
```

- `MothCocoon/FlowGraph.` 

- `EOSIntegrationKit.` 

- `Suitable Blender-to-Unreal workflow tools.` 

- `Unreal coding skills.` 

- `Asset validation tools.` 

- `Appropriate source-control integrations.` 

```
None are automatically approved.
```

```
### 33.5 Automatic Installation Rules
```

```
Claude may independently install verified, suitable, free or already-authorized
project-local skills and libraries.
```

```
It must:
```

- `Inspect the source.` 

- `Review the license.` 

- `Check compatibility.` 

- `Check security.` 

- `Check maintenance.` 

- `Record the version.` 

- `Install in isolation where appropriate.` 

- `Test the integration.` 

```
* Document the result.
```

```
Paid or elevated-permission installations require Founder approval.
```

```
### 34\. TEST AUTOMATION AND CUSTOM PROJECT TOOLS
```

```
Claude should build small, targeted development tools when they create
measurable benefits.
```

```
### 34.1 Initial Tool Categories
```

```
Potential tools include:
```

```
### Blender Tools
```

- `Batch export.` 

- `Mesh validation.` 

- `UV validation.` 

- `Rig checks.` 

- `Export manifest generation.` 

- `Asset hash calculation.` 

- `### Unreal Tools` 

- `Batch import.` 

- `Reimport validation.` 

- `Asset naming audits.` 

- `Data validation.` 

- `Editor automation.` 

- `Asset dependency checks.` 

- `### QA Tools` 

- `Compile runner.` 

- `Automated test runner.` 

- `JSON report parser.` 

- `Packaged smoke tests.` 

- `Performance report parser.` 

- `Unreal binary change audit.` 

- `### Production Tools` 

- `Dependency tracker.` 

- `Documentation validator.` 

- `Asset provenance checker.` 

- `Production status reporting.` 

```
### 34.2 Tool Quality
```

```
All custom tools should have:
```

- `A defined purpose.` 

- `Documented inputs.` 

- `Documented outputs.` 

- `Error handling.` 

- `Logs.` 

- `Tests.` 

- `Safe execution behavior.` 

```
Avoid one enormous automation script that handles unrelated tasks.
```

```
### 34.3 Example Project Skills
```

```
The blueprint proposes several initial skill candidates:
```

- ``ue56-compile-and-test`` 

- ``ue56-asset-naming-audit`` 

- ``blender-ue56-batch-export`` 

- ``ue56-network-co-op-check`` 

- ``ue56-insights-profile`` 

```
Claude may rename, merge or replace these when better approaches are found.
### 35\. DAILY DEVELOPMENT AND ROLLBACK WORKFLOW
```

```
### 35.1 Proposed Workflow
```

- `Start from the project root.` 

- `Check repository status.` 

- `Check project instructions and current tasks.` 

- `Take the appropriate checkpoint.` 

- `Select one clearly scoped task.` 

- `Research and plan if the work is complex.` 

- `Assign independent work to isolated agents.` 

- `Execute code or asset operations.` 

- `Review the changes.` 

- `Run relevant compilation and tests.` 

- `Perform controlled Unreal Editor integration.` 

- `Perform visual or human verification.` 

- `Commit verified changes.` 

- `Update relevant documentation.` 

- `Record the next actions.` 

- `### 35.2 Unreal Editor Mutations` 

```
Do not allow uncontrolled concurrent mutation of the live Editor.
```

```
Editor mutations must be serialized.
```

```
Any potentially destructive operation must have an appropriate rollback point.
```

- `### 35.3 Rollback Procedure` 

```
When an operation damages the project:
```

- `Stop additional modifications.` 

- `Identify the affected files.` 

- `Preserve useful logs.` 

- `Close the affected editor safely when necessary.` 

- `Restore the previous clean state using the appropriate source-control mechanism.` 

- `Reopen the project.` 

- `Compile.` 

- `Verify asset references.` 

- `Run relevant tests.` 

- `Record the incident.` 

```
Never run a destructive recovery command blindly against uncommitted Founder
work.
```

```
### 36\. STAGE 0 TECHNICAL VALIDATION GATES
```

```
Stage 0 must prove that the technical architecture is workable.
```

```
Its implementation follows the eight-week model defined in
MASTER_PROJECT_PLAN.md.
```

```
### Gate T0-01 — Engine and Environment
```

```
Requirements:
```

- `Install selected Unreal version.` 

- `Install selected Blender version.` 

- `Verify C++ toolchain.` 

- `Verify GPU and hardware.` 

- `Compile a clean project.` 

- `Confirm editor stability.` 

```
Acceptance:
```

```
A working development environment with recorded version and hardware
information.
```

```
### Gate T0-02 — Claude Integration
```

```
Requirements:
```

- `Install Claude Code CLI.` 

- `Configure repository access.` 

- `Test project context.` 

- `Inspect available skills.` 

- `Evaluate specialist agents.` 

- `Test controlled automation.` 

```
Acceptance:
```

```
Claude can inspect and work within the repository with appropriate permissions.
### Gate T0-03 — Unreal Integration
Requirements:
```

- `Open Unreal project.` 

- `Verify C++ compilation.` 

- `Test required engine modules.` 

- `Evaluate Unreal MCP.` 

- `Test restricted editor operations.` 

- `Test automation scripts.` 

```
Acceptance:
```

```
Controlled Unreal development operations work reliably.
```

```
### Gate T0-04 — Blender Pipeline
Requirements:
```

- `Create a temporary model.` 

- `Export.` 

- `Import into Unreal.` 

- `Test materials.` 

- `Test scale.` 

- `Test collision.` 

- `Test a skeletal asset.` 

- `Validate reimport.` 

```
Acceptance:
```

```
A repeatable asset pipeline with validation evidence.
```

```
### Gate T0-05 — Character and Animation
Requirements:
```

- `Temporary character.` 

- `Working skeleton.` 

- `Basic locomotion.` 

- `Animation integration.` 

- `Camera.` 

- `Character state.` 

```
Acceptance:
```

```
A playable character with working animation in Unreal.
```

```
### Gate T0-06 — Gameplay and AI
Requirements:
```

- `Basic movement.` 

- `One functioning combat ability.` 

- `One test enemy.` 

- `Basic AI behavior.` 

- `Temporary companion.` 

- `Companion follow and assist behavior.` 

```
Acceptance:
```

```
A playable gameplay and AI prototype.
```

```
### Gate T0-07 — Multiplayer and Horse
Requirements:
```

- `Two-player session.` 

- `Replicated character state.` 

- `AI/human handover.` 

- `Temporary horse.` 

- `Driver seat.` 

- `Passenger seat.` 

- `Two rider animations.` 

- `Mounting and dismounting.` 

- `Synchronization.` 

```
Acceptance:
```

```
A functioning technical demonstration of the two-player and two-rider
requirements.
```

```
### Gate T0-08 — Packaging and Profiling
```

```
Requirements:
```

- `Package Windows build.` 

- `Independently launch executable.` 

- `Run basic gameplay.` 

- `Run automated tests.` 

- `Record performance.` 

- `Test recovery.` 

- `Prepare validation report.` 

```
Acceptance:
```

```
An independently launchable packaged prototype with test and performance
evidence.
```

```
### Gate T0-09 — Founder Review
```

```
Claude must provide:
```

- `Technical findings.` 

- `Completed deliverables.` 

- `Failed tests.` 

- `Incomplete systems.` 

- `Performance results.` 

- `Plugin compatibility.` 

- `Security findings.` 

- `Actual production costs.` 

- `Recommended next steps.` 

- `Go/No-Go recommendation.` 

```
The Founder decides whether to proceed.
```

- `### 37\. TECHNICAL ACCEPTANCE CRITERIA` 

```
The technical architecture is considered established when the following have
been demonstrated.
```

```
### 37.1 Development Environment
```

- `Engine is installed.` 

- `Blender is installed.` 

- `Compiler works.` 

- `Project compiles.` 

- `Required tools are recorded.` 

- `Backups work.` 

- `Source control works.` 

- `### 37.2 AI Development` 

- `Claude can inspect the repository.` 

- `Relevant skills are configured.` 

- `Specialist agents work within defined scopes.` 

- `Code review is available.` 

- `Editor mutations are controlled.` 

- `Tool permissions are understood.` 

- `### 37.3 Asset Pipeline` 

- `Blender asset exports.` 

- `Unreal imports.` 

- `Scale is correct.` 

- `Materials are correct.` 

- `Skeletons work.` 

- `Animations import.` 

- `Validation reports are produced. ### 37.4 Gameplay Foundation` 

- `Character movement works.` 

- `Camera works.` 

- `Core ability architecture works.` 

- `Enemy prototype works.` 

- `Companion prototype works. ### 37.5 Multiplayer Foundation` 

- `Two-player session works.` 

- `Replication works.` 

- `Character ownership works.` 

- `AI/human handover works.` 

- `Shared horse is synchronized. ### 37.6 Testing and Build` 

- `Tests execute.` 

- `Reports are verified.` 

- `Packaged build launches. * Performance can be measured. * Rollback works. ### 38\. ARCHITECTURE RISKS | Risk                             | Severity    | Required Mitigation | | -------------------------------- | ----------- | --------------------------------------- | | Unreal version instability       | High        | Version lock and fallback | | Plugin incompatibility           | High        | Stage 0 compile verification | | Excessive C++ complexity         | Medium–High | Lean modular architecture | | Blueprint graph complexity       | High        | C++-first core systems | | Uncontrolled MCP execution       | Critical    | Restricted permissions and isolation    | | Concurrent editor mutations      | Critical    | Single-writer discipline | | Blender import inconsistency     | High        | Automated validation | | Poor character topology          | High        | Manual technical-art review | | Animation inconsistency          | High        | Standardized rigs and validation        | | AI agent code conflicts          | High        | Worktrees and review | | Binary asset corruption          | Critical    | Version control and backups | | Multiplayer architecture failure | Critical    | Early network prototype | | Horse synchronization problems   | High        | Dedicated mount prototype | | Save corruption                  | Critical    | Versioned persistence and tests         | | Audio quality problems           | Medium–High | Independent audio pipeline | | VFX performance issues           | High        | VFX profiling | | Performance over budget          | Critical    | Continuous profiling | | Unmaintained plugins             | High        | Dependency auditing | | Source licensing problems        | High        | License review | | Unreal Editor automation failure | Medium–High | Script fallback and manual verification |` 

```
Claude must continuously update the technical risk register.
```

```
### 39\. ARCHITECTURE DECISION RECORDS
```

```
All significant architecture choices must be recorded.
```

```
The initial decisions requiring validation include:
```

|`| ID      | Decision                     | Current Status                    |`<br>|
|---|
|`| ------- | ---------------------------- | --------------------------------- |`|
|`| ADR-001 | Unreal Engine version        | UE 5.6, Founder decision D-001    |`|
|`| ADR-002 | Blender version              | 5.2.5 LTS, Founder decision D-001 |`|
|`| ADR-003 | C++ / Blueprint division     | C++-first direction               |`|
|`| ADR-004 | Core module architecture     | Modular architecture              |`|
|`| ADR-005 | GAS adoption                 | Technical prototype required      |`|
|`| ADR-006 | StateTree adoption           | Recommended                       |`|
|`| ADR-007 | Quest framework              | Comparison required               |`|
|`| ADR-008 | World Partition              | Prototype required                |`|
|`| ADR-009 | Networking topology          | Relayed Listen Server candidate   |`|
|`| ADR-010 | Online service               | EOS / Steam evaluation            |`|
|`| ADR-011 | Two-rider horse architecture | Prototype required                |`|
|`| ADR-012 | Blender export format        | FBX / Interchange validation      |`|
|`| ADR-013 | Asset version control        | Provider selection required       |`|
|`| ADR-014 | Unreal MCP                   | Security and stability validation |`|
|`| ADR-015 | Blender MCP                  | Security and license validation   |`|
|`| ADR-016 | Animation architecture       | Compare candidate systems         |`|
|`| ADR-017 | Audio middleware             | Native audio evaluation           |`|
|`| ADR-018 | VFX architecture             | Niagara candidate                 |`|
|`| ADR-019 | Build automation             | Windows automated pipeline        |`|
|`| ADR-020 | Performance baseline         | Hardware benchmark required       |`|



```
Claude may add further Architecture Decision Records.
```

# `### 39.1 ADR Format` 

```
Every significant architecture decision should include:
```

- `ADR ID.` 

- `Title.` 

- `Date.` 

- `Context.` 

- `Problem.` 

- `Considered alternatives.` 

- `Evidence.` 

- `Selected approach.` 

- `Benefits.` 

- `Risks.` 

- `Dependencies.` 

- `Rollback plan.` 

- `Founder approval where required.` 

```
* Current status.
```

```
### 40\. TECHNICAL DOCUMENTATION EXPANSION
```

```
This document is not a limitation on what Claude may document.
```

```
Claude has the authority to identify additional technical documentation
requirements.
```

```
Examples:
```

- `Gameplay Ability System specification.` 

- `Character architecture specification.` 

- `Enemy AI specification.` 

- `Companion AI specification.` 

- `Multiplayer architecture specification.` 

- `Two-rider horse architecture.` 

- `Save architecture.` 

- `Quest framework specification.` 

- `Blender pipeline specification.` 

- `Animation pipeline specification.` 

- `Facial animation specification.` 

- `Environment streaming specification.` 

- `Rendering standards.` 

- `Audio implementation standards.` 

- `Niagara architecture.` 

- `Build pipeline specification.` 

- `Test automation architecture.` 

- `Security architecture.` 

- `Plugin compatibility register.` 

- `Platform integration specification.` 

- `Performance budget documents.` 

- `Technical debt register.` 

```
These are examples, not a fixed list or document maximum.
```

```
Claude should create additional files when they improve:
```

- `Technical precision.` 

- `Collaboration.` 

- `Implementation reliability.` 

- `Traceability.` 

- `Verification.` 

- `Maintainability.` 

```
Avoid duplicating information unnecessarily.
```

```
### 41\. TECHNICAL OPERATING RULES FOR CLAUDE
```

- `Inspect the existing project before changing it.` 

- `Read relevant technical documentation before implementing unfamiliar systems.` 

- `Verify current Unreal APIs against the selected engine version.` 

- `Prefer official engine documentation.` 

- `Do not hallucinate APIs, plugins or functionality.` 

- `Do not install unverified dependencies.` 

- `Keep a record of third-party versions.` 

- `Use appropriate source-control snapshots.` 

- `Use isolated worktrees for suitable parallel code development.` 

- `Restrict agents to their assigned write scopes.` 

- `Keep live Unreal Editor mutations serialized.` 

- `Treat MCP code execution as privileged.` 

- `Do not bypass required safety permissions.` 

- `Test C++ changes.` 

- `Test asset imports.` 

- `Test packaged builds.` 

- `Verify actual test execution.` 

- `Measure performance.` 

- `Fix root causes rather than hiding failures.` 

- `Preserve canonical assets.` 

- `Maintain compatibility with approved requirements.` 

- `Update technical documentation when architecture changes.` 

- `Record major engineering decisions.` 

- `Report incomplete work honestly.` 

- `Request Founder approval for consequential architecture changes.` 

- `Independently improve ordinary technical implementation.` 

- `Use human specialist review where AI cannot reliably meet production quality.` 

```
* Never confuse a prototype with a finished production feature.
```

```
### 42\. OFFICIAL TECHNICAL REFERENCE SOURCES
```

```
Claude must prioritize official documentation when researching implementation.
```

```
The following starting references should be maintained and expanded.
```

# `### Unreal Engine` 

# `Official Unreal Engine:` 

```
[https://www.unrealengine.com/](https://www.unrealengine.com/?
utm_source=chatgpt.com)
```

```
Unreal Engine 5.9 Release: [https://www.unrealengine.com/news/unreal-engine-5-9-
is-now-available](https://www.unrealengine.com/news/unreal-engine-5-9-is-now-
available?utm_source=chatgpt.com)
```

```
Unreal Engine Documentation:
```

```
[https://dev.epicgames.com/documentation/en-us/unreal-engine/](https://
dev.epicgames.com/documentation/en-us/unreal-engine/?utm_source=chatgpt.com)
```

```
Gameplay Ability System: [https://dev.epicgames.com/documentation/en-us/unreal-
engine/gameplay-ability-system-for-unreal-engine](https://dev.epicgames.com/
documentation/en-us/unreal-engine/gameplay-ability-system-for-unreal-engine?
utm_source=chatgpt.com)
```

# `StateTree:` 

```
[https://dev.epicgames.com/documentation/en-us/unreal-engine/overview-of-state-
tree-in-unreal-engine](https://dev.epicgames.com/documentation/en-us/unreal-
engine/overview-of-state-tree-in-unreal-engine?utm_source=chatgpt.com)
```

# `Interchange:` 

```
[https://dev.epicgames.com/documentation/en-us/unreal-engine/interchange-
framework-in-unreal-engine](https://dev.epicgames.com/documentation/en-us/
unreal-engine/interchange-framework-in-unreal-engine?utm_source=chatgpt.com)
```

```
FBX Pipeline: [https://dev.epicgames.com/documentation/en-us/unreal-engine/fbx-
content-pipeline](https://dev.epicgames.com/documentation/en-us/unreal-engine/
fbx-content-pipeline?utm_source=chatgpt.com)
```

# `World Partition:` 

```
[https://dev.epicgames.com/documentation/en-us/unreal-engine/world-partition-in-
unreal-engine](https://dev.epicgames.com/documentation/en-us/unreal-engine/
world-partition-in-unreal-engine?utm_source=chatgpt.com)
```

# `Unreal Engine EULA:` 

```
[https://www.unrealengine.com/eula](https://www.unrealengine.com/eula?
utm_source=chatgpt.com)
```

# `### Blender` 

```
Official Blender: [https://www.blender.org/](https://www.blender.org/?
utm_source=chatgpt.com)
```

# `Blender Downloads:` 

```
[https://www.blender.org/download/](https://www.blender.org/download/?
utm_source=chatgpt.com)
```

# `Blender Release Notes:` 

```
[https://www.blender.org/download/releases/](https://www.blender.org/download/
releases/?utm_source=chatgpt.com)
```

```
Blender Python API:
```

```
[https://docs.blender.org/api/current/](https://docs.blender.org/api/current/?
utm_source=chatgpt.com)
```

# `### Claude Code` 

```
Official Claude Code Documentation:
```

```
[https://code.claude.com/docs/](https://code.claude.com/docs/?
utm_source=chatgpt.com)
```

```
Claude Code Subagents:
```

```
[https://code.claude.com/docs/en/sub-agents](https://code.claude.com/docs/en/
sub-agents?utm_source=chatgpt.com)
```

```
Claude Code MCP:
```

```
[https://code.claude.com/docs/en/mcp](https://code.claude.com/docs/en/mcp?
utm_source=chatgpt.com)
```

```
Claude Code Hooks:
```

```
[https://code.claude.com/docs/en/hooks](https://code.claude.com/docs/en/hooks?
utm_source=chatgpt.com)
```

```
Claude Code Permissions:
```

```
[https://code.claude.com/docs/en/permissions](https://code.claude.com/docs/en/
permissions?utm_source=chatgpt.com)
```

# `### Source Control` 

```
Git: [https://git-scm.com/doc](https://git-scm.com/doc?utm_source=chatgpt.com)
```

```
Perforce: [https://www.perforce.com/](https://www.perforce.com/?
utm_source=chatgpt.com)
```

```
Diversion: [https://www.diversion.dev/](https://www.diversion.dev/?
utm_source=chatgpt.com)
```

# `### Technical Research` 

```
The original project research materials must remain available in the project
References directory.
```

```
Claude must verify the current accuracy of technical claims rather than copying
every recommendation without review.
```

```
### 43\. TECHNICAL REFERENCES PROVIDED WITH THE PROJECT
```

```
The following original documents should be supplied to Claude as read-only
research references:
```

- `AI-Assisted AAA Game Feasibility.pdf` 

- `Echoes of the Crown Blueprint.pdf` 

- `3D_Game_Idea_Analysis.txt` 

- `Continue_game_development_.txt` 

```
The research files must remain unchanged.
```

```
Claude may create separate extracted notes, technical comparisons and
implementation recommendations.
```

```
It must distinguish:
```

- `Source-document claims.` 

- `Independently verified facts.` 

- `Prototype results.` 

- `Technical recommendations.` 

- `Assumptions.` 

- `Unresolved questions.` 

```
### 44\. FINAL TECHNICAL OBJECTIVE
```

```
The purpose of this architecture is to give Echoes of the Crown a reliable
technical foundation that supports every part of the production.
```

```
The architecture must allow Claude to coordinate:
```

- `C++ engineers.` 

- `Gameplay designers.` 

- `Character artists.` 

- `Environment artists.` 

- `Technical artists.` 

- `Animators.` 

- `AI specialists.` 

- `Level designers.` 

- `Audio designers.` 

- `VFX artists.` 

- `Cinematic specialists.` 

- `QA engineers.` 

- `Performance specialists.` 

- `Build engineers.` 

```
Each discipline must have the necessary tools and workflows.
```

```
No department should be treated as an afterthought.
```

```
Audio must have an actual audio production system.
```

```
VFX must have an actual effects production system.
```

```
Character art must have an actual character pipeline.
```

```
Animation must have actual animation standards.
```

```
World and Level Design must have suitable spatial and streaming architecture.
Engineering must have testable and maintainable systems.
```

```
QA must have measurable evidence.
```

```
Claude must coordinate all of these systems as the AI Studio Manager.
```

```
The Founder retains approval authority over consequential changes.
```

```
The architecture should evolve as production reveals better solutions.
```

```
The goal is a cohesive, maintainable and production-ready technical foundation
that makes the complete game achievable without compromising its approved
creative vision.
```

```
### 45\. DOCUMENT APPROVAL
```

```
Document: TECHNICAL_ARCHITECTURE.md Version: 0.1 Status: DRAFT — Awaiting
Founder Review
```

```
This document becomes the approved technical architecture only after Founder
review and approval.
```

```
After approval:
```

- `Claude may maintain the architecture.` 

- `Claude may improve ordinary implementation decisions.` 

- `Claude may introduce new tools and libraries within its authorized installation boundaries.` 

- `Claude may create additional technical specifications.` 

- `Claude may independently reorganize implementation tasks.` 

- `Claude must document important technical discoveries.` 

- `Claude must report meaningful architecture updates.` 

- `Consequential architecture changes require Founder approval.` 

- `Previous approved decisions must remain traceable.` 

```
The architecture must not become a rigid technical prison.
```

```
And any plugin or something you have to install in blender or unreal engine so
you can do that also. Or if any skill or library or github repo so you can take
them aslo without my permission.
```

```
It is the foundation that allows the project to develop intelligently while
protecting its creative direction, production quality and technical reliability.
```

```
END OF TECHNICAL_ARCHITECTURE.md
```

