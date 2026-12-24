> **Status: RESEARCHED, not APPROVED.** Written by an outside AI tool and saved as received. Words like "LOCKED" or "FINAL" here are that tool's wording, not Founder decisions. Read `RESEARCH_HANDOFF.md` first for known errors and conflicts.

Worked for 3m 50s

### THIRD-PERSON ACTION-ADVENTURE RPG

### Consolidated Research & Development Dossier — Round 1

Web research completedVideo verification pendingProduction recommendations

Research date: 24 December 2026 Engine: Unreal Engine 5 Platform: PC first Research approach: Integrated, cross-department investigation rather than separate chapter-by-chapter reports.

First, the uncomfortable conclusion:

Your current game concept is considerably more ambitious than a typical very-small-team project. Its biggest danger is not making a four-hour game. It is making several interconnected gameplay systems work together without each one multiplying the production cost of the others.

Two independently playable heroes, an AI companion, online co-op, a shared horse, paired animation, cinematic conversations and action gameplay are not eight independent features.

They are dependencies.

I have investigated those dependencies before making the production recommendations below.

### 1\. Research coverage and evidence integrity

I conducted approximately 120 targeted web-search queries across engine technology, animation, camera design, game production, companion systems, co-op, narrative design and repositories.

### 27

Source pages opened

Unique, accessible pages

### 8

GitHub repositories

Root pages and documentation reviewed

### 120+

Search queries

Across multiple research batches

### 0

Videos fully watched

Actual audiovisual verification unavailable

Important limitations

* Research searches were conducted in English. The requested Japanese, Korean, Chinese, German, French, Polish and Russian research remains outstanding.

* GitHub work was repository-description, README and metadata-level triage, not a complete source-file or security audit.

* The 119 supplied videos have not been watched. Indexed descriptions and titles do not count as video observations.

* No gameplay footage has been used to produce timestamped camera, combat, horse or animation measurements.

* I have not verified the requested 40+ additional repositories or 3,000-page target.

I will distinguish READ, INFERRED and NOT FOUND throughout.

This is an integrated first-pass research dossier, not a falsely completed 69-track audit.

### 2\. The ten most important findings

### Finding 1 — Premium quality comes from concentrated execution, not feature quantity

READ · Grade A

The most useful production example found is Hellblade: Senua's Sacrifice.

Ninja Theory described its approach as an independent AAA experiment.

The published development account states:

* Approximately 20 developers on average.

* Three years of development.

* Around eight hours of gameplay.

* A focused, story-driven action experience.

* An intentionally reduced feature set.

The team deliberately removed conventional systems such as inventories, skill trees, crafting and a standard HUD because they were not central to the intended experience. PlayStation.Blog +1

A separate production case study explains that the team adapted its performance-capture process to its budget rather than relying on expensive overseas capture productions. Vicon +1

What this means for our game

Do not attempt to achieve quality by adding more mechanics.

Concentrate resources on:

* Two convincing main characters.

* Responsive movement.

* Strong animation presentation.

* A distinctive travel experience.

* Carefully directed story moments.

One polished signature interaction is worth more than ten unfinished systems.

Counterargument: Hellblade had an experienced studio and 20-person team. It does not prove that a solo developer or a three-person team can reproduce the same production values.

### Finding 2 — Co-op must affect architecture from the beginning

READ · Grade A

Epic's current networking documentation explicitly recommends planning for multiplayer early.

It explains that retrofitting an initially single-player architecture can require substantial refactoring because the networked game must establish an authoritative state and synchronize remote players. Epic Developer Community

That creates an important distinction:

Build multiplayer-aware foundations early. Do not necessarily build the complete multiplayer experience early.

For this project:

* One character should be controllable by either a human player or AI.

* Character actions must have clearly defined ownership.

* Important gameplay state must have an authoritative source.

* Interaction and animation states need replication plans.

* Horse ownership and passenger state must be synchronized.

The entire game should not be developed twice, once for single-player and once for co-op.

### Finding 3 — Unreal Engine 5.9 is the current release

READ · Grade A · Current

Unreal Engine 5.9

### 5.9

Released 10 December 2026

Epic's release announcement identifies expanded Python automation, Unreal MCP, animation workflow improvements and new rendering/worldbuilding capabilities. Some associated tools are explicitly experimental. Unreal Engine

For the project:

* Use the released engine, subject to verifying every required plugin.

* Pin the engine version after the first working prototype.

* Avoid building core gameplay around experimental AI-generated animation or editor integrations.

* Use automation to reduce repetitive production work, not as a replacement for testing.

The updated Unreal EULA became effective on 10 December 2026. Epic says the standard game royalty remains 5% after the first $1 million in lifetime gross product revenue, with a 3.5% rate for eligible Launch Everywhere releases. The company revenue threshold for seat licensing is now $10 million over the preceding 12 months. Unreal Engine

### Finding 4 — Motion Matching is useful, but it is not a complete animation solution

READ · Grade A

Epic's Game Animation Sample Project is particularly relevant.

It demonstrates:

* Motion Matching.

* Locomotion.

* Ledge traversal.

* Vaulting.

* Pose selection through animation databases.

* Different character meshes using a shared animation framework.

But Epic explicitly describes the gameplay implementation as simple and says the project focuses mainly on animation features rather than complete gameplay systems. Epic Developer Community +1

Recommendation: Study and prototype from this sample. Do not assume that migrating it automatically gives you production-ready movement, climbing, combat or horse systems.

### Finding 5 — Animation alignment should be treated as a separate engineering problem

READ · Grade A

Unreal's Motion Warping system dynamically adjusts root motion to align animations to target locations and orientations.

It uses:

* Animation Montages.

* Configurable warp windows.

* Named warp targets.

* Blueprint logic.

Epic documents these features and provides a working example. Epic Developer Community

This is relevant to the accuracy of interactions involving:

* Characters approaching an interaction point.

* Characters reaching a ledge.

* Paired animations.

* Mounting and dismounting.

It does not automatically solve all paired-animation problems. Body alignment, contact, timing and collision still require testing.

### Finding 6 — The two protagonists need different identities, not two unrelated gameplay frameworks

READ + INFERRED

The development history of Uncharted: The Lost Legacy is especially useful.

Naughty Dog explained that Chloe and Nadine were deliberately contrasting characters.

Chloe was more spontaneous and impulsive, while Nadine was more structured and pragmatic. Both had their own reasons for working together. PlayStation.Blog +1

The design lesson is not to reproduce those characters.

It is to make the contrast visible through choices, approaches, behaviour and dialogue.

For our game, the two heroes should retain independent objectives even as their cooperation improves.

### Finding 7 — Companion AI should be predictable before it becomes intelligent

READ + INFERRED

Epic currently supports two particularly relevant AI frameworks.

| Framework      | Useful application                                     |
| -------------- | ------------------------------------------------------ |
| StateTree      | Hierarchical character states and transitions          |
| Behavior Trees | Conditional decision-making and event-driven behaviour |

StateTree combines hierarchical states, tasks and transitions. Unreal's Behavior Trees use an event-driven architecture rather than requiring every branch to be continuously reevaluated. Epic Developer Community +1

The important principle:

A companion who reliably follows, recovers from navigation problems and performs expected interactions is more valuable than one with complicated AI that frequently gets in the way.

### Finding 8 — The shared horse needs its own production prototype

INFERRED · High risk

The Rockstar GDC session on believable horses is a relevant source lead.

The indexed presentation description identifies Tobias Kleanthous discussing the horse systems used in Red Dead Redemption 2. The presentation itself has not been watched here. YouTube

The two-rider problem adds considerable work beyond ordinary mount locomotion.

It introduces:

* Two character attachment positions.

* Two animation sets interacting with the same movement.

* Passenger positioning.

* Paired mounting and dismounting.

* Character visibility and camera framing.

* Multiplayer synchronization.

* Dialogue and interruption timing.

The most dangerous assumption is that a second rider is merely another skeletal mesh attached to the first.

That would produce a functional prototype, not necessarily a convincing shared-horse experience.

### Finding 9 — Input modes should be data-driven

READ · Grade A

Unreal Enhanced Input supports input actions, mapping contexts, modifiers and triggers.

Mapping contexts can be changed dynamically depending on the player's current situation. Modifiers can process input, including dead-zone and smoothing behaviours. Epic Developer Community +1

This is directly applicable to:

* Walking.

* Horse travel.

* Menus.

* Interaction states.

* Context-sensitive gameplay.

The design should not become a collection of disconnected input implementations.

### Finding 10 — The content must be designed around the actual production budget

INFERRED

Four hours of finished gameplay does not mean four hours of development work multiplied by a small number.

Animation coverage, cutscenes, testing, AI companion recovery, two-character interactions and co-op synchronization are largely system costs rather than playtime costs.

The length is not the principal scope-control mechanism.

The number of unique systems is.

### 3\. The actual scope problem

Here is how the proposed features interact.

| System                | Dependencies                                        | Production risk |
| --------------------- | --------------------------------------------------- | --------------- |
| Two playable heroes   | Shared movement, abilities, animations, progression | High            |
| AI companion          | Navigation, following, scene logic, recovery        | High            |
| AI-to-player handover | Possession, state transfer, input ownership         | High            |
| Online co-op          | Replication, authority, latency, session handling   | Very high       |
| Shared horse          | Mount, passenger, paired animation, camera          | High            |
| Horse in online co-op | Networked mount ownership and synchronization       | Very high       |
| Relationship system   | Dialogue, story flags, animation, scene triggers    | Medium          |
| Three regions         | Environments, traversal, encounters, lighting       | Medium–high     |
| RPG progression       | Save data, upgrades, character balance              | Medium          |

These are qualitative production assessments, not measured development estimates.

### The hidden complexity: the character-state matrix

Your two protagonists can exist in several configurations:

### Character configurations

Configuration 1

Single-player

Hero A = Player

Hero B = AI

Configuration 2

Single-player

Hero B = Player

Hero A = AI

Configuration 3

Online co-op

Hero A = Player 1

Hero B = Player 2

Configuration 4

Online co-op

Hero B = Player 1

Hero A = Player 2

Every important interaction should be considered across the configurations it actually supports.

For example, can either hero:

* Perform a solo traversal interaction?

* Help the other hero?

* Be unavailable temporarily?

* Mount and dismount?

* Enter a conversation?

* Be controlled by AI immediately after a disconnect?

This is why the character framework must be shared.

Recommendation: Build one underlying character architecture with two differentiated playable identities. Do not build two independent gameplay frameworks.

### 4\. Recommended Unreal Engine architecture

This is the technical foundation I would investigate before committing to the full game.

### Engine and gameplay frameworks

Unreal Engine 5.9

Engine foundation

Current

Gameplay Ability System

Character actions, effects, attributes and replication

StateTree

Companion behaviour and state management

Motion Matching / Pose Search

Locomotion and animation selection

Motion Warping

Precisely aligned character interactions

Enhanced Input

Context-sensitive controls

These are candidates, not a mandate to install every framework.

Epic documents GAS as a system for abilities, attributes, effects, animation coordination and multiplayer support. Its networking implementation still requires careful handling of prediction and server authority. Epic Developer Community +1

### Proposed division of responsibilities

| Technology              | Responsibility                                                             |
| ----------------------- | -------------------------------------------------------------------------- |
| C++                     | Core gameplay architecture, character state, networking and systems        |
| Blueprints              | Content configuration, animation events, camera tuning and level scripting |
| Animation Blueprints    | Pose selection and character presentation                                  |
| Data Assets             | Character differences, upgrade data and interaction definitions            |
| StateTree               | Companion behaviour                                                        |
| Gameplay Ability System | Shared gameplay actions and state effects, if complexity warrants it       |
| SaveGame                | Persistent progression and story state                                     |
| Enhanced Input          | On-foot, mounted and menu contexts                                         |

I would not put the entire game in Blueprints, nor create hundreds of small C++ classes.

Start with a small, clear architecture.

### Camera architecture

Epic's Spring Arm component can maintain camera distance, retract when obstructed and smooth its movement. Epic Developer Community +1

However, the project needs more than one generic third-person camera.

I recommend five camera modes:

| Mode         | Primary objective                                            |
| ------------ | ------------------------------------------------------------ |
| Exploration  | Clear view of movement and surroundings                      |
| Encounter    | Character and relevant threats remain readable               |
| Traversal    | Show the target and landing area                             |
| Shared horse | Keep both riders visually understandable                     |
| Conversation | Frame both characters without removing environmental context |

Camera testing should include tight corridors, walls, steep terrain, large characters, group encounters and situations where the companion moves outside the camera's view.

No exact camera-height percentages or FOV values are claimed here. Those require actual footage measurement and testing in our own prototype.

### Animation architecture

Use a common underlying animation and movement framework for both protagonists.

The differentiation should come from:

* Posture.

* Walking and running presentation.

* Turn anticipation.

* Idle movement.

* Facial expression.

* Character-specific interaction animations.

* Selected abilities and actions.

Do not create two completely separate locomotion systems merely to make the heroes feel different.

### Blender to Unreal pipeline

Epic's FBX documentation establishes several important integration details.

The documented FBX pipeline supports skeletal meshes, animations, morph targets, multiple UV sets and LODs. It also specifies FBX 2020.2 as its pipeline version and describes importing one animation per skeletal mesh in a file. Epic Developer Community +1

For our pipeline, establish a standard asset validation checklist:

* Consistent units and scale.

* Predictable root-bone location.

* Consistent skeleton names.

* Verified animation orientation.

* Clean skin weighting.

* Materials and texture references.

* LOD validation.

* Repeatable export and import tests.

The exact Blender exporter settings still need a separate end-to-end test in the chosen Blender and UE5.9 versions.

### 5\. Companion and two-player architecture

This is one of the most consequential parts of the entire project.

The important design decision is that the AI companion and a human-controlled partner should operate on the same underlying character.

### Shared character-control model

Shared Hero Character

Movement · State · Animation · Interactions

AI Controller

Following, assisting, interacting and recovery

Player Controller

Human input, camera and player decisions

Common Character State

The gameplay entity remains the same when control changes.

This is a proposed architecture, not a claim that switching controllers is automatically seamless.

### Companion behaviour

Start with a small number of well-defined states:

| State     | Purpose                                         |
| --------- | ----------------------------------------------- |
| Follow    | Maintain useful distance                        |
| Wait      | Stay in a designated area                       |
| Assist    | Perform an explicitly supported interaction     |
| Observe   | Respond to a scene or point of interest         |
| Recover   | Resolve navigation or positioning problems      |
| Passenger | Remain correctly positioned on the shared horse |

The companion should not constantly attempt to demonstrate intelligence.

Sometimes standing beside the player without interrupting the moment is the correct behaviour.

### Co-op design

The weak point in the current concept is treating co-op as an inexpensive extra.

It is not.

The Hazelight designer Per Stenbeck discusses how co-op requires both players to remain engaged and valuable. He also points out that split-screen changes level-design decisions because both perspectives can expose things that a single-player camera could hide. METU GATES

Josef Fares has also discussed removing mechanics that did not fit the experience or could not reach the necessary polish level. AV Club +1

My recommendation:

Develop these in order:

* One-player control.

* Functional AI partner.

* Seamless AI-to-human control architecture.

* Two-player local network testing.

* Actual online sessions.

Do not postpone the architecture decision, but postpone expensive online feature development until the rest of the game proves itself.

There is no reliable production-cost figure from the sources reviewed that tells us exactly how much online co-op would add to this particular game.

### 6\. The shared horse: a separate prototype programme

The horse is potentially one of the game's strongest identity elements.

It is also a system that can quietly consume disproportionate production time.

I would divide development into four tests.

### Horse test A — Single rider

Establish:

* Character attachment.

* Walking and faster travel states.

* Turning and stopping.

* Camera transitions.

* Basic terrain traversal.

* Mounting and dismounting.

Do not build a huge world for this test.

### Horse test B — Passenger

Introduce the second character.

Test:

* Seat position.

* Body alignment.

* Passenger visibility.

* Idle behaviour.

* Movement transitions.

* Turns and stops.

* Mounting and dismounting as a pair.

The passenger should have some presence. They can observe the landscape and react to conversation rather than appearing like an attached object.

### Horse test C — Conversation

The dialogue system needs clear priorities.

Proposed conversation-state flow

* Travel begins; context-appropriate conversation becomes available.

* Both characters begin the exchange.

* Conversation progresses while travelling.

* An interruption can pause or terminate the exchange.

* After the interruption, the system checks whether resuming still makes narrative sense.

* Conversation resumes, changes topic or ends.

Do not automatically resume every conversation after every interruption. That can create awkward dialogue.

### Horse test D — Online synchronization

Only attempt this after the previous tests work.

Verify:

* Both clients agree about which hero occupies which seat.

* The mount's movement remains synchronized.

* Character positions remain stable.

* Mounting and dismounting do not leave a character in the wrong state.

* Disconnecting a player does not corrupt the mount state.

I did not establish a verified technical example of a comparable two-rider implementation from the videos supplied. The GDC horse presentation's description alone does not prove how such a system should be built.

Decision rule: Do not approve full horse production until the two-rider prototype works convincingly.

### 7\. Story, rivalry and emotional design

The strongest useful evidence found in the narrative research is the creation of character contrast in Uncharted: The Lost Legacy.

The developers describe the central pairing as deliberately opposite in personality and working style, while both characters retain their own motivations. PlayStation.Blog +1

For our original game, use a progression like this:

| Stage | Relationship development | Gameplay expression                        |
| ----- | ------------------------ | ------------------------------------------ |
| 1     | Mutual distrust          | Independent decisions                      |
| 2     | Competitive behaviour    | Different approaches to problems           |
| 3     | Reluctant cooperation    | First coordinated interaction              |
| 4     | Familiarity              | More spontaneous dialogue                  |
| 5     | Conflict                 | A disagreement affects a decision          |
| 6     | Recognition              | One notices the other's difficulty         |
| 7     | Trust                    | Voluntary cooperation without instructions |
| 8     | Emotional vulnerability  | A quieter, less defensive interaction      |
| 9     | Independent choice       | Both pursue their own goals                |
| 10    | Changed relationship     | Cooperation is now a conscious choice      |

This is an original proposed structure, not a sequence copied from another game.

### One-sided feelings

Do not turn the character who develops feelings into a character whose entire personality revolves around the other person.

The other hero must retain:

* Personal ambitions.

* The right to disagree.

* Independent decisions.

* Meaningful scenes without the other character.

* The freedom not to return those feelings.

The emotional arc should enrich their relationship, not replace their individual stories.

### Dialogue system

Two useful repository leads were found:

* SUDS: dialogue written in text files, with choices, branching, persistent variables and callbacks.

* FlowGraph: an event-flow system designed for story-driven Unreal projects.

SUDS's opened README describes it as a UE5 dialogue plugin. FlowGraph's repository describes an MIT-licensed system supporting Unreal 5.x. GitHub +1

For a four-hour game, avoid building an elaborate dynamic dialogue engine unless the actual content demands it.

A compact authored dialogue system with contextual interruption and persistent story flags may be enough.

### 8\. World, art, sound and progression

These recommendations are primarily INFERRED from the production constraints and the findings above. They are not presented as measured findings from the inaccessible gameplay videos.

### Three-region world structure

I would retain three handcrafted regions as a working assumption, not a locked decision.

Each region should contain:

* One primary visual landmark.

* One memorable travel route.

* One principal story location.

* A few smaller environmental discoveries.

* One meaningful revisitation or change.

* Carefully planned locations where the heroes can talk without interruption.

Three different regions are not enough by themselves to make a world feel substantial. Their purpose, visual identity and relationship to the story must differ.

### Art and detail

Prioritize details that change in response to the world or character.

| Priority | Detail                                 |
| -------- | -------------------------------------- |
| High     | Character facial reactions             |
| High     | Character posture and locomotion       |
| High     | Clothing movement                      |
| High     | Horse response to movement             |
| High     | Environmental audio                    |
| Medium   | Weather response                       |
| Medium   | Footprints                             |
| Medium   | Interactive vegetation                 |
| Lower    | Large quantities of decorative clutter |

A small number of coherent reactive details is a better initial investment than a huge static environment with little interaction.

### Sound and music

Create a modest reusable audio library around:

* Different surfaces.

* Character movement.

* Clothing.

* Horse movement.

* Environmental ambience.

* Interior and exterior acoustics.

* Conversation transitions.

* Quiet narrative moments.

Use music to distinguish emotional sections, rather than maintaining continuous music everywhere.

### Progression

For a four-hour experience, avoid turning light RPG progression into an entire secondary game.

My initial proposal:

* A small number of meaningful character upgrades.

* A limited shared progression system.

* A few character-specific improvements.

* No compulsory resource grind.

* No extensive loot inventory.

* No complex cosmetic economy in the initial release.

Hellblade provides an example of a successful focused experience that intentionally removed several conventional progression systems. That does not mean our game must remove progression, but it weakens the assumption that a premium experience needs a large skill tree. Unreal Engine

### 9\. Repository and code research

I checked eight of the supplied repositories. This is an initial repository review, not a complete code audit.

All repository pages were accessed on 24 December 2026. Exact latest commit dates and source-file quality were not independently established for every project.

| Repository          | What it offers                        | Version / licence information                                        | Recommendation       |
| ------------------- | ------------------------------------- | -------------------------------------------------------------------- | -------------------- |
| GASShooter          | GAS implementation example            | UE4.27, MIT; explicitly not production-ready                         | Learn from           |
| ActionRoguelike     | UE5 C++ co-op sample                  | UE5; code and included assets have separate licensing considerations | Study first          |
| ALS Refactored      | C++ locomotion framework              | UE5, MIT                                                             | Prototype candidate  |
| PBCharacterMovement | Custom movement component             | License file present; exact compatibility not established            | Low priority         |
| PredictedMovement   | Network-predicted movement extensions | MIT                                                                  | Learn from           |
| TurnInPlace         | Actor-based turning system            | MIT, UE5.8+ stated                                                   | Prototype candidate  |
| FlowGraph           | Narrative/event flow graph            | UE5.x, MIT                                                           | Evaluate             |
| SUDS                | Script-based dialogue system          | UE5; licence clearance not established in the opened README          | Do not integrate yet |

Repository evidence: GitHub +11

### My short list

Priority 1

ALS Refactored

Study its organization and locomotion approach. Test whether you can extract a limited subset without importing an unnecessary amount of framework complexity.

Priority 2

ActionRoguelike

Study the overall C++ architecture and multiplayer-oriented structure. Do not assume every included asset can be used independently of its stated licensing restrictions.

Priority 3

FlowGraph

Investigate whether your chapter progression and story-event requirements justify a dedicated narrative graph system.

Priority 4

TurnInPlace

Compare this with the standard character rotation implementation before adopting either approach.

A significant warning: A repository with a permissive code licence does not automatically grant permission to reuse every asset, model, texture or included third-party resource.

I would not directly integrate any of these projects before checking their source files, dependencies, engine compatibility and full licences.

### 10\. Historical development and design lineage

A complete 30-year family tree for all 69 subjects has not been verified in this pass. I would not manufacture one.

The evidence collected does establish several useful transitions:

| Development direction | Earlier emphasis                       | Relevant modern development                            |
| --------------------- | -------------------------------------- | ------------------------------------------------------ |
| Character animation   | State-based animation selection        | Pose Search and Motion Matching                        |
| Character interaction | Fixed animation positions              | Target-aligned Motion Warping                          |
| AI                    | Branch-based behaviour logic           | Event-driven Behaviour Trees and StateTree             |
| Multiplayer           | Separate implementation considerations | Server-authoritative gameplay architecture             |
| Narrative             | Dialogue embedded in gameplay scripts  | Dedicated data-driven dialogue systems                 |
| Production            | Large custom technology investments    | Reusable engine samples and smaller modular frameworks |

These are technology comparisons, not proof that one approach universally replaced another.

The best family-tree research still needs the original developer talks and source-code histories.

### 11\. The first ten prototypes

This is the most important practical output of the research.

Do not start constructing all three regions or producing the full campaign.

Start with these tests.

| Order | Prototype                     | Pass condition                                                                                                                  |
| ----- | ----------------------------- | ------------------------------------------------------------------------------------------------------------------------------- |
| 1     | Character movement and camera | Testers can navigate, stop and turn without the camera or controls feeling disconnected.                                        |
| 2     | Animation and terrain         | Stairs, uneven surfaces and ordinary movement do not produce distracting foot sliding or floating.                              |
| 3     | Two-character identity        | Testers can distinguish both heroes through presentation and behaviour without needing an explanatory label.                    |
| 4     | Companion following           | Companion completes repeated narrow-to-open routes without persistently blocking, getting stuck or requiring manual correction. |
| 5     | AI/player handover            | Switching control preserves character state without duplicated inputs or a noticeable control interruption.                     |
| 6     | Contextual dialogue           | Conversations start appropriately, handle interruptions and never resume an obsolete line.                                      |
| 7     | Single-rider horse            | Rider positioning, camera and basic movement work in a small test environment.                                                  |
| 8     | Two-rider horse               | Both characters remain correctly aligned and readable during turns, stops and transitions.                                      |
| 9     | Online synchronization        | Both clients agree about character control, mount state, interactions and persistent progress.                                  |
| 10    | Complete vertical slice       | A 12–15-minute representative gameplay sequence works from beginning to end without developer intervention.                     |

The pass conditions are proposed development tests, not measurements taken from the reference games.

### The vertical slice I would build

One small environment.

One playable hero.

The other hero as an AI companion.

One short travel section.

One shared-horse demonstration.

One conversation.

One exploration sequence.

One representative gameplay encounter.

One checkpoint and save/load cycle.

No additional regions. No extensive progression. No massive content production.

The goal is to discover whether the different parts feel like one coherent game.

### 12\. Suggested four-hour campaign structure

This is an initial design proposal, not a research-derived optimal pacing formula.

Total: 240 minutes (4 hours).

Suggested progression:

| Chapter | Primary purpose                                                                   |
| ------- | --------------------------------------------------------------------------------- |
| 1       | Introduce the heroes, their personal objectives and initial rivalry.              |
| 2       | Establish cooperation and introduce travel together.                              |
| 3       | Expand the world and create a meaningful disagreement.                            |
| 4       | Develop trust through a shared challenge.                                         |
| 5       | Reveal important personal motivations and create an independent choice.           |
| 6       | Resolve the main external conflict and conclude the relationship's current stage. |

A central design principle: each chapter should change something. A location, relationship, character understanding or gameplay possibility.

Do not fill six chapters merely because six sounds like a substantial campaign.

### 13\. What to keep, simplify, delay and cut

This is my strongest production recommendation.

| Decision      | Feature                               | Reason                                                |
| ------------- | ------------------------------------- | ----------------------------------------------------- |
| Keep          | Two independent protagonists          | Central identity                                      |
| Keep          | AI companion                          | Important to the single-player experience             |
| Keep          | Shared horse as a travel concept      | Distinctive emotional and visual opportunity          |
| Keep          | Compact handcrafted environments      | Fits focused production                               |
| Simplify      | Character progression                 | Short campaign does not require extensive progression |
| Simplify      | Companion behaviour                   | Reliability matters more than complexity              |
| Simplify      | Passenger animation                   | Focus on a small number of convincing interactions    |
| Delay         | Online co-op production               | Expensive synchronization and testing                 |
| Delay         | Extensive cosmetic systems            | Not central to the core experience                    |
| Delay         | Complex dialogue simulation           | Authored contextual dialogue may be sufficient        |
| Cut initially | Large open world                      | Conflicts with focused handcrafted production         |
| Cut initially | Extensive crafting and loot economies | Creates additional systems and balancing work         |
| Cut initially | Numerous unique traversal systems     | High animation and testing burden                     |

Online co-op is the biggest feature I would consider removing from the first release.

This does not mean abandoning the architecture decision. It means proving that the single-player experience works before adding the complete online product.

### 14\. The biggest production risks

| Risk                          | Early warning sign                                          | Response                                   |
| ----------------------------- | ----------------------------------------------------------- | ------------------------------------------ |
| Scope overload                | Many prototypes start, few finish                           | Limit simultaneous development             |
| Two hero duplication          | Separate systems develop for each hero                      | Common base architecture                   |
| Weak companion AI             | Frequent manual recovery                                    | Prioritize reliable navigation             |
| Poor handover                 | Character behaves differently after switching control       | Shared state and controller interface      |
| Camera problems               | Character disappears behind obstructions                    | Dedicated camera testing                   |
| Animation inconsistency       | Repeated sliding or misalignment                            | Standardized animation pipeline            |
| Horse complexity              | Single-rider implementation already consumes excessive time | Prototype passenger before full production |
| Paired animation failure      | Bodies overlap or separate unnaturally                      | Dedicated alignment tests                  |
| Co-op desynchronization       | Different clients observe different states                  | Authoritative network design               |
| Dialogue repetition           | Same exchange repeats in similar situations                 | Conversation history and context rules     |
| Story imbalance               | One protagonist becomes secondary                           | Independent character objectives           |
| Excessive progression         | Upgrade systems consume more time than story content        | Restrict upgrade count                     |
| Asset inconsistency           | Bought assets look unrelated                                | Art-direction standards                    |
| Engine/plugin incompatibility | Required plugin breaks during migration                     | Pin engine and dependencies                |
| Poor performance              | Frame-time spikes in representative environments            | Benchmark early on target PCs              |
| Save corruption               | Reloading loses character or story state                    | Automated save/load tests                  |
| Weak pacing                   | Repeated gameplay patterns                                  | Playtest complete chapters                 |
| Cinematic transitions         | Player loses control unexpectedly                           | Explicit control-transfer states           |
| Production fragmentation      | Too many unfinished branches                                | One vertical-slice milestone               |
| Late feature cuts             | Major systems remain unproven                               | Gate expensive features with prototypes    |

### 15\. Design rules to carry into the game

These are the proposed initial knowledge-base rules. They are INFERRED unless a source is explicitly listed.

| ID    | Rule                                                                              | Evidence                                       | Confidence |
| ----- | --------------------------------------------------------------------------------- | ---------------------------------------------- | ---------- |
| KB-01 | Prioritize quality in a few interconnected systems rather than feature quantity.  | Hellblade development accounts                 | High       |
| KB-02 | Multiplayer architecture must be considered from the beginning.                   | Epic networking documentation                  | High       |
| KB-03 | Use one shared underlying character framework for both protagonists.              | Project configuration analysis                 | High       |
| KB-04 | AI and human control should operate through a common character state.             | Epic networking and architecture documentation | Medium     |
| KB-05 | A companion's recovery behaviour is a fundamental requirement.                    | StateTree/BT architecture; prototype required  | Medium     |
| KB-06 | Motion Matching should be evaluated using the official animation sample.          | Epic Game Animation Sample                     | High       |
| KB-07 | Use Motion Warping selectively for interactions requiring target alignment.       | Epic Motion Warping documentation              | High       |
| KB-08 | Use context-driven input rather than duplicating unrelated input implementations. | Epic Enhanced Input documentation              | High       |
| KB-09 | Build the passenger experience before committing to full horse production.        | Project dependency analysis                    | High       |
| KB-10 | Horse conversations should support interruption and narrative priority.           | Project design requirement                     | Medium     |
| KB-11 | Each protagonist must retain independent motivations.                             | Lost Legacy developer interviews               | High       |
| KB-12 | Story progress should change gameplay interactions, not only dialogue.            | Narrative design recommendation                | Medium     |
| KB-13 | Keep progression proportionate to the length of the campaign.                     | Hellblade production example                   | High       |
| KB-14 | Use asynchronous saving and test persistence early.                               | Epic SaveGame documentation                    | High       |
| KB-15 | Treat online co-op as a separately gated production milestone.                    | Epic networking guidance plus scope analysis   | High       |

### Knowledge-base block

Save this block as the first research baseline. These rules are not yet gameplay-tested.

```text
KB-W1/W6/W9/W13/W27/W28/W30/W32/W33/W40/W61/W62/W64/W65

KB-01 | Focused premium production | Hellblade developer sources | A | High | W1,W65 | NEW
KB-02 | Multiplayer-aware architecture | Epic Networking Overview | A | High | W28,W30,W62 | NEW
KB-03 | Shared protagonist framework | Architecture analysis | INFERRED | High | W28,W30 | NEW
KB-04 | Unified AI/player control | Architecture analysis | INFERRED | Medium | W27,W28,W30 | NEW
KB-05 | Companion recovery priority | Epic StateTree documentation | A | Medium | W24,W27 | NEW
KB-06 | Evaluate Motion Matching sample | Epic Game Animation Sample | A | High | W10,W13 | NEW
KB-07 | Selective Motion Warping | Epic Motion Warping documentation | A | High | W11,W13,W14,W33 | NEW
KB-08 | Context-based input | Epic Enhanced Input documentation | A | High | W9,W32 | NEW
KB-09 | Prototype passenger before full horse | Scope analysis | INFERRED | High | W32,W33 | NEW
KB-10 | Dialogue interruption priorities | Design proposal | INFERRED | Medium | W35,W40 | NEW
KB-11 | Independent protagonist goals | Lost Legacy developer interviews | A | High | W37,W38 | NEW
KB-12 | Gameplay-expressed relationship | Design proposal | INFERRED | Medium | W20,W37,W38 | NEW
KB-13 | Restricted progression scope | Hellblade production example | A | High | W49,W50 | NEW
KB-14 | Early persistent save architecture | Epic SaveGame documentation | A | High | W62,W67 | NEW
KB-15 | Gate online co-op production | Epic networking docs + inference | A/INFERRED | High | W28,W29,W30,W31 | NEW
```

### 16\. Evidence gaps and disagreements

Several important questions remain unanswered.

| Question                                                  | Current status |
| --------------------------------------------------------- | -------------- |
| Exact third-person camera framing percentages             | NOT FOUND      |
| Empirical input latency comparisons                       | NOT FOUND      |
| Best locomotion speed and acceleration values             | NOT FOUND      |
| Reliable foot-placement solution for our configuration    | NOT FOUND      |
| Real production cost of optional online co-op             | NOT FOUND      |
| A verified two-rider animation implementation             | NOT FOUND      |
| Measured passenger animation transitions                  | NOT FOUND      |
| Best horse path-following approach for our map design     | NOT FOUND      |
| Tested performance budget for mid-range PCs               | NOT FOUND      |
| Validated price and launch strategy for the final product | NOT FOUND      |

### Three important disagreements to keep in mind

1\. Motion Matching versus simpler locomotion

Motion Matching offers more flexible pose selection, but requires appropriate animation data and tuning.

A simpler animation system may be more economical for a small team.

The choice must be made using a real character prototype, not by assuming the newest technology is automatically best.

2\. Online co-op versus focused single-player production

Epic recommends designing for networking early. That does not establish that the complete co-op feature is financially or creatively worth shipping.

Keep the architectural option open; require a successful prototype before approving the production cost.

3\. Feature completeness versus artistic focus

Hellblade demonstrates that a focused game can achieve a distinctive presentation without a large conventional feature set.

It does not demonstrate that removing features automatically produces a premium game. Quality still requires excellent execution.

### 17\. Complete source register

These are the 27 unique pages successfully opened during this research pass.

### Epic Games — Grade A

| Source                             | Date               |
| ---------------------------------- | ------------------ |
| Unreal Engine 5.9 is now available | 10 Dec 2026        |
| Unreal Engine 5.9 EULA changes     | 10 Dec 2026        |
| Networking Overview                | Live documentation |
| Gameplay Ability System            | Live documentation |
| Using Gameplay Abilities           | Live documentation |
| Game Animation Sample              | Live documentation |
| Motion Warping                     | Live documentation |
| FBX Skeletal Mesh Pipeline         | Live documentation |
| StateTree                          | Live documentation |
| Behavior Trees                     | Live documentation |
| Saving and Loading                 | Live documentation |
| Input Overview                     | Live documentation |
| Motion Matching Debugging          | Live documentation |

### Developer and studio sources

| Source                                      | Date        | Grade |
| ------------------------------------------- | ----------- | ----- |
| Ninja Theory's Hellblade retrospective      | 7 Aug 2017  | A     |
| Exploring the Mindset Behind Hellblade      | 8 Aug 2017  | A     |
| Vicon's Hellblade production case study     | 29 Jun 2018 | B     |
| Designing for Two — Per Stenbeck            | 6 Sep 2025  | B     |
| Josef Fares on co-op design                 | 2 Nov 2022  | B     |
| First Look at Uncharted: The Lost Legacy    | 20 Mar 2017 | A/B   |
| How The Lost Legacy approaches storytelling | 8 Aug 2017  | A/B   |

### Code repositories

| Repository          | Primary reference                |
| ------------------- | -------------------------------- |
| GASShooter          | README and licence metadata      |
| ActionRoguelike     | README and asset licensing notes |
| ALS Refactored      | README and MIT licence           |
| PBCharacterMovement | README and repository metadata   |
| PredictedMovement   | README and MIT licence           |
| TurnInPlace         | README and MIT licence           |
| FlowGraph           | README and MIT licence           |
| SUDS                | README                           |

### 18\. Final production decision

### The current game direction

Retain as the working concept

A compact, character-led third-person adventure with two independently motivated protagonists and a shared travel experience.

The actual production scope should remain conditional on the prototypes.

My recommendations:

| Question                    | Current recommendation                          |
| --------------------------- | ----------------------------------------------- |
| Two playable protagonists   | Keep                                            |
| AI companion                | Keep, but deliberately simplify                 |
| Online co-op                | Architect for it; delay full implementation     |
| Shared horse                | Keep as a prototype-dependent signature feature |
| Four-hour duration          | Keep as a provisional target                    |
| Six chapters                | Reasonable starting structure                   |
| Three regions               | Retain provisionally                            |
| Large open world            | Reject                                          |
| Extensive RPG systems       | Simplify                                        |
| Premium visual presentation | Prioritize consistency over scale               |

The most important decision is not which feature to build first. It is which feature combinations must work together before production can proceed.

The highest-priority test is a single playable sequence that demonstrates character switching, companion reliability, movement, dialogue and a shared-horse interaction.

Until that works, building three complete regions would be premature.

### Research completion status

First-pass research only

* Web investigation: substantial first-pass evidence collected.

* Repository investigation: initial triage completed; source-level audits outstanding.

* Video investigation: actual footage analysis outstanding.

* Full 69-track historical research: not completed.

* Final combat, camera and animation blueprint: awaits measured gameplay evidence.

* Production scope: provisional pending prototype results.

RESEARCH IS FINISHED HERE FOR THE INITIAL WEB SCOPING PASS. BUILD THIS TEST.

The next major decision should be based on what the playable prototype actually proves, not on how many research documents have been accumulated.

16

16

12

12
