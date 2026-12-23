# Player movement, camera and animation feel in third-person action-adventure games

**Evidence warning (applies to every citation below).** Page fetching was blocked for every site tried (pushsquare.com, resetera.com, variety.com, mein-mmo.de, bugnet.io, unrealengine.com, dev.epicgames.com). **Every fact here rests on a search-engine summary or snippet of the linked page, not on reading the page.** Text in quotation marks is as the search summary returned it. Verify a line at its URL before treating it as final. Researched 2026-12-23.

**Labels**
- **[DEV]** statement by the game's developers (often relayed by an outlet)
- **[MEASURED]** third-party measurement
- **[OPINION]** player or critic view
- **[EPIC]** Epic documentation, release notes or blog
- **[COMMUNITY]** forum user, tutorial or third-party blog; a lead to test, not proof
- Anything under "Inferences" is this researcher's own reasoning

---

## Q1. What do developers say about responsiveness vs animation weight, and about the camera?

### Takeaway
Developers who moved to a close over-the-shoulder camera had to rebuild combat around what the player cannot see (God of War). Those who prioritise speed drive camera distance and FOV from character speed (Spider-Man). Motion matching was adopted to reconcile mocap quality with control feel (The Last of Us Part II), but the team itself describes it as a hard road. No developer-published camera distance, shoulder offset or FOV value was found for any benchmark game.

### Cited Findings

**God of War (2018) – camera and combat**
- [DEV] Camera director Dori Arazi called the camera "essentially an additional character". The team wanted enough stability and visual clarity to support gameplay and combat, staged scenes from within the action with wide-angle lenses, and handled the camera like a hand-held documentary. — [Variety](https://variety.com/2018/gaming/features/god-of-war-single-shot-camera-1202793441/)
- [DEV] The one-shot is not an authentic single take; Cory Barlog said the team used "six to eight tricks" throughout the game (told to Polygon, relayed). — [GINX TV](https://www.ginx.tv/en/one-shot-camera) *(exact outlet among the one-shot articles returned by the search was not separable; verify)*
- [DEV] Barlog said the team was not sold on the one-shot idea and, with no comparable games to study, did not know quite how such a camera system would work. — [Game Developer](https://www.gamedeveloper.com/production/barlog-i-god-of-war-i-s-single-shot-camera-trick-was-a-tough-sell-for-devs)
- [DEV] Lead combat designer Mihir Sheth's GDC 2019 talk is about adapting combat to a close, player-controlled third-person camera. — [GDC slides PDF](https://media.gdcvault.com/gdc2019/presentations/Sheth_Mihir_EvolvingCombat.pdf); [Santa Monica Studio](https://sms.playstation.com/stories/gdc-2019-evolving-combat)
- [DEV] **Aggression tokens.** Enemies are scored on factors including on/off-screen status, angle and distance, then handed tokens from a fixed pool in order; once the pool is spent the rest stay non-aggressive. Different enemy types can claim different numbers of tokens. The system was updated from God of War: Ascension "but accounted for the new camera". — [GDC slides PDF](https://media.gdcvault.com/gdc2019/presentations/Sheth_Mihir_EvolvingCombat.pdf)
- [DEV] **Camera strafe assist.** "The camera will automatically try to adjust and keep relevant targets and threats in view when the player moves left or right. To do this, we weight enemies to find a center point for the camera to focus on." — [GDC slides PDF](https://media.gdcvault.com/gdc2019/presentations/Sheth_Mihir_EvolvingCombat.pdf)
- [DEV] **Off-screen attacks.** The team tried letting players attack off-screen enemies, but visual fidelity suffered when characters turned away from the camera. — [GDC slides PDF](https://media.gdcvault.com/gdc2019/presentations/Sheth_Mihir_EvolvingCombat.pdf)
- [DEV, via an AI-made talk summary; low confidence] Final indicators were arrows: red for incoming attacks, white for idle enemies. — [videohighlight summary](https://videohighlight.com/v/hE5tWF-Ou2k?mediaType=youtube&language=en&summaryType=default&summaryId=-xEb_MKBRpGP4R-yB-rp&aiFormatted=false)
- [DEV] **Lock-on was added late**, because avoiding it had been a top-level directive. It starts from the existing melee target, and flicking the right stick changes target in screen space rather than cycling an ordered list. — [GDC slides PDF](https://media.gdcvault.com/gdc2019/presentations/Sheth_Mihir_EvolvingCombat.pdf)
- [DEV] Kratos' melee attacks direct enemies towards where the camera faces, so camera control is part of combat skill. — [Santa Monica Studio](https://sms.playstation.com/stories/give-me-god-war-advanced-combat-strategies)

**God of War Ragnarök**
- [DEV; credited as a former game designer on the team] Dragon fights used "one of the widest focal lengths we used in the game". In one-on-one fights the camera pushes in slightly with every attack. — [acocoles.com](https://acocoles.com/god-of-war/)

**The Last of Us Part II**
- [DEV] Co-director Anthony Newman contrasted the older approach (a distinct state machine stepping through fixed animations) with motion matching, which takes "a massive bucket of animation, hundreds of animations, and chops them into little tiny bits". — [Push Square](https://www.pushsquare.com/news/2019/09/the_last_of_us_2s_motion_matching_system_sounds_like_the_future_of_animation_in_games)
- [DEV + outlet framing] The outlet says Naughty Dog's mocap "always look[s] great" but has not always felt great to control; Newman expected motion matching to make it nearly as fluid as a traditionally animated game. — [Wccftech](https://wccftech.com/the-last-of-us-part-ii-motion-matching-tech/)
- [DEV] The studio's GDC 2021 talk description calls motion matching "pretty experimental" at the time and covers initial joy, later frustration and ultimate fear during development. — [Naughty Dog](https://www.naughtydog.com/blog/naughty_dog_at_gdc_2021); [GDC Vault](https://gdcvault.com/play/1027118/Motion-Matching-in-The-Last)
- [DEV] Dodge animations are chosen from the enemy's attack direction and Ellie's movement direction, not a fixed set of four. — [GamesBeat](https://gamesbeat.com/the-last-of-us-part-ii-how-naughty-dog-plans-to-surpass-our-expectations/)
- [DEV] Two protagonists by feel: Ellie is "a little more agile, she's a little quicker" (Richard Cambier) — [Gamereactor](https://www.gamereactor.eu/naughty-dog-on-the-changing-world-of-the-last-of-us/). Matthew Gallant said dodge and prone were introduced as part of Ellie's fighting style, which is more agile than Joel's. — [GAMINGbible](https://www.gamingbible.com/news/last-us-part-1-didnt-include-dodge-prone-20220831)

**Uncharted 4**
- [DEV] Writer Josh Scherr said the wider camera for basic gameplay suits the series' focus on exploration. — [Wccftech, citing games™](https://wccftech.com/naughty-dog-dont-person-uncharted-camera/)
- [Write-up, authorship as developer not verified] In interactive cinematics the player can aim the camera within a 30-degree cone, scripted down to zero to guide them through narrow spaces, then reopened. — [Game Anim](https://www.gameanim.com/2018/03/09/interactive-cinematics-in-uncharted-4/)

**Ghost of Tsushima**
- [DEV] Nate Fox said the absence of lock-on was deliberate: enemies should feel "like a wolf pack that would surround you", and a lock-on would have stopped players moving as quickly between opponents. — [GamerMatters, citing GameSpot](https://gamermatters.com/sucker-punch-explains-why-ghost-of-tsushima-has-no-lock-on-targeting/)
- A later update, announced alongside the Director's Cut, added an **optional** target lock. — [ResetEra thread quoting the announcement](https://www.resetera.com/threads/a-new-update-coming-to-ghost-tsushima-will-enable-a-target-lock-on-during-combat-new-legends-mode-new-accessibility-options-and-more.450805/)

**Resident Evil 2 / 4 remakes**
- [DEV] RE2 producer Tsuyoshi Kanda: the game keeps "a certain claustrophobia to the camera angle"; it is not a zoomed-out view of the world. A third-person camera lost the fixed-angle trick of concealing things by framing, so level, visual and atmospheric design must hide threats instead. — [search summary of several RE2 interviews, incl. NexusHub](https://nexushub.co.za/nexus/capcom-explains-over-the-shoulder-perspective-in-resident-evil-2-remake.html) and [Stevivor](https://stevivor.com/news/resident-evil-2-camera-angles-discussed-capcom/)
- [DEV interview] The RE2 camera pulls in when a zombie grabs the player, making the attack feel more personal. — [GamingBolt](https://gamingbolt.com/resident-evil-2-interview-narrative-changes-puzzle-tweaks-camera-angle-graphics-and-more)
- [DEV] Capcom tried first-person and fixed cameras for RE2 and decided third-person worked better for that design. — [DSOGaming](https://www.dsogaming.com/news/capcom-was-considering-first-person-or-fixed-camera-viewpoint-for-resident-evil-2-remake/)
- [DEV] RE4 remake producer Yoshiaki Hirabayashi: the over-the-shoulder view was kept as the best way to build on the original's feel. — [gamepressure](https://www.gamepressure.com/newsroom/interview-yoshiaki-hirabayashi-about-resident-evil-4-remake/z75297)

**Marvel's Spider-Man (the most reusable published camera model found)** – all [DEV], [GDC 2019 slides PDF](https://media.gdcvault.com/gdc2019/presentations/Sheahan_Doug_ConcreteJungleGym.pdf)
- One unified model for all traversal moves, with **speed-driven FOV and follow distance**, so framing stays consistent between moves.
- "Probably the most impactful thing to sensing speed through the world is the field of view."
- Sudden speed changes are handled mainly by follow distance: explosive moves "create a spring action on the camera so that it falls back before blending closer again".
- A little camera roll when turning, scaled by line angle and turn speed, kept mild for motion-sickness reasons.
- Players can adjust this: Insomniac exposes a Swing Camera Motion option. — [Insomniac support](https://support.insomniac.games/hc/en-us/articles/46670280641299-What-Accessibility-options-does-Marvel-s-Spider-Man-Remastered-have)

**Star Wars Jedi: Survivor**
- [DEV] Design director Jeff Magers: the team revisited everything in Fallen Order and tried to add responsiveness to make everything feel easy; the ascension cable has a forgiving range for linking into other traversal elements. — [But Why Tho?](https://butwhytho.net/2023/04/jedi-survivor-interview/)
- [DEV] A GDC 2024 talk by Chris McEntee covers what was missing in traversal and how it was refined (level-design intent, fluidity, simplification). — [GDC Vault](https://gdcvault.com/play/1034177/Refining-Player-Traversal-in-Star)

**Red Dead Redemption 2**
- [DEV; talk preview only] Rockstar's Mike Jones was billed for GDC 2020 to explain the creative and technical choices behind Arthur's locomotion, including the "unique pace" at which he moves. — [Game Developer](https://www.gamedeveloper.com/art/learn-the-secrets-of-i-red-dead-redemption-2-i-s-player-locomotion-at-gdc)

**General camera craft**
- [DEV] John Nesky (Journey), "50 Game Camera Mistakes": dynamic third-person cameras are the hardest type to design, and developers should consider simpler options. — [Vice/Waypoint](https://waypoint.vice.com/en_us/article/jpnqgp/lights-camera-distraction-the-problem-with-virtual-camera-systems)
- [Summary of that talk] Keep a clear line of sight between camera and avatar; use sphere-based collision detection. — [videohighlight summary](https://videohighlight.com/v/C7307qRmlMI)
- [COMMUNITY; practitioners building on the talk] "Whisker" raycasts move the camera before the avatar is obscured; scripted hints aim it at specific targets. — [Evan Todd](https://etodd.io/2017/11/28/poor-mans-3d-camera/); [Aether Alchemist](https://www.aetheralchemist.com.au/single-post/2016-1-24-third-person-camera) *(attribution between these two not verified)*

### Inferences
- **A close camera is a combat-system decision, not only a cinematography decision.** God of War needed aggression limits by screen position, off-screen warnings, camera assist and finally a lock-on. A small team choosing a very close camera should budget for all four. A somewhat wider combat camera is cheaper.
- **Ship optional lock-on from the start.** Two studios that intended to avoid it (Santa Monica, Sucker Punch) ended up adding it. Screen-space target switching (stick flick) is the better documented pattern.
- **A true one-shot camera is a poor fit here.** It confused an experienced team, and two playable heroes plus online co-op make camera ownership harder still. Seamless blends into short in-engine scenes give much of the benefit.
- **Two heroes, one camera model.** Share one speed-driven camera system and input rules, and separate the heroes through acceleration, turn rate, dodge selection and animation sets, not through different response latency.
- **Use separate camera modes** (explore, combat, aim, interior, horse, co-op) with one shared blend system. No source prescribes this exact list.

### Gaps
- **Not found:** developer-stated camera distance, shoulder offset or FOV for any listed game.
- **Not found:** any developer explanation of camera or movement for Elden Ring (FromSoftware) or Horizon (Guerrilla). A GDC 2022 Guerrilla session on animating believable machines and characters exists, title only. — [Guerrilla](https://www.guerrilla-games.com/read/guerrilla-at-gdc-2022)
- **Not found:** what Rockstar actually said about responsiveness (only a talk preview was available).
- **Not found:** RE2/RE4 statements on movement speed while aiming.
- Numbers in the TLOU2 motion-matching talk (data size, search rate, latency) were not retrievable; Naughty Dog hosts a 3.8 GB PowerPoint via its [GDC 2021 page](https://www.naughtydog.com/blog/naughty_dog_at_gdc_2021).

---

## Q2. What measured numbers exist?

### Takeaway
The only same-setup cross-game comparison found is Dan Lowe's 2018 frame count: RDR2 11 frames, Uncharted: The Lost Legacy 6, Assassin's Creed Odyssey 4, Spider-Man 3, Destiny 2 1. Everything else is patchy, uses different methods, and must not be placed in a single ranking. The usable design threshold is about 100 ms from input to a visible result (Swink).

### Cited Findings

**Input response**

| Game | Figure | Method | Confidence | Source |
|---|---|---|---|---|
| Red Dead Redemption 2 | **11 frames** to first visible response in third person | Dan Lowe (EA Motive); same TV, console and settings for all games; described as not in-depth | Medium; several outlets agree | [Gamereactor](https://www.gamereactor.eu/red-dead-redemption-2s-heavy-input-lag-measured/), [GamingBolt](https://gamingbolt.com/ea-motive-designers-video-compares-red-dead-redemption-2s-input-lag-with-other-recent-aaa-titles) |
| Uncharted: The Lost Legacy | **6 frames** | same test | Medium | as above |
| Assassin's Creed Odyssey | **4 frames** | same test | Medium | as above |
| Marvel's Spider-Man | **3 frames** | same test | Medium | as above |
| Destiny 2 | **1 frame** | same test | Medium | as above |
| RDR2 (Xbox One X / Stadia / PC) | **435 / 385 / 355 ms** | Digital Foundry; exact start/end points not seen | Medium-low: commenters argue it times completion of an action, not first response | [Wccftech](https://wccftech.com/red-dead-redemption-2-stadia-less-latency-xbox-one-x/), [ResetEra thread](https://www.resetera.com/threads/digital-foundry-red-dead-redemption-2-stadia-vs-xbox-one-x-vs-pc-analysis.154676/) |
| God of War (60 fps, PS5 and PC) | **about 120 ms** (another post says 112 ms) | Attributed to Digital Foundry: frames counted on a 240 fps camera, monitor latency removed | **Low**: forum quotes only; the thread also says DF did not test latency in its Ragnarök video, so this appears to be the 2018 game | [NeoGAF p.4](https://www.neogaf.com/threads/ign-nxgamer-god-of-war-ragnarok-performance-review-ps5-vs-ps4-pro-vs-ps4.1644551/page-4), [ResetEra p.9](https://www.resetera.com/threads/digital-foundry-god-of-war-ragnar%C3%B6k-on-ps5-the-digital-foundry-tech-review.650793/page-9) |
| Destiny 2 (60 fps, PS5) | **about 50 ms** | forum quote of DF | Low | [NeoGAF p.4](https://www.neogaf.com/threads/ign-nxgamer-god-of-war-ragnarok-performance-review-ps5-vs-ps4-pro-vs-ps4.1644551/page-4) |
| Elden Ring | **no reliable figure**; "150–250 ms" and "142 ms" circulate | Unstated, or from a page with dubious sourcing | **Do not use** | [Steam thread](https://steamcommunity.com/app/1245620/discussions/0/4030223677069687501/), [Attack Shark](https://attackshark.com/blogs/knowledges/soulslike-mouse-settings-elden-ring-combat-guide) |

- Conflict: one forum post gives RDR2 **14 frames at 30 fps** for walking input and says the test covers one animation only. — [ResetEra](https://www.resetera.com/threads/should-games-journalists-talk-about-the-red-dead-killzone-effect-in-their-reviews.90969/)
- Conflict: one write-up converts the RDR2 result to 330 ms best case. — [Push Square](https://www.pushsquare.com/news/2018/11/red_dead_redemption_2s_sluggish_controls_analysed). Eleven frames at 33.3 ms is 367 ms by arithmetic, so quote frames, not milliseconds.

**Perception thresholds**
- [Expert] Steve Swink, *Game Feel*: the problem starts beyond roughly **100 ms** between acting and perceiving a result; an obvious result within **70–100 ms** keeps an action feeling responsive even if the full animation runs much longer. — [Scribd excerpt](https://www.scribd.com/document/662810106/Game-Feel-A-Game-Designer-39-s-Guide-to-Virtual-Sensat767ion-Steve-Swink-1-190-end)
- [Expert] Even with a sub-100 ms response, locking further input until an animation ends often breaks the sense of continuous control. — [same excerpt](https://www.scribd.com/document/662810106/Game-Feel-A-Game-Designer-39-s-Guide-to-Virtual-Sensat767ion-Steve-Swink-1-190-end)
- [Academic] Claypool & Claypool classify third-person avatar games as medium latency sensitivity with a **500 ms** threshold, versus 100 ms for first-person. This concerns online (network) latency and task performance in sports and RPG games, not feel. — [Latency and player actions in online games](https://www.researchgate.net/publication/220427777_Latency_and_player_actions_in_online_games)
- [Academic] A WPI report on **local** latency found that more latency generally lowers performance and quality of experience, but the size differs a lot by game. — [WPI report](http://web.cs.wpi.edu/~claypool/iqp/nvlatency-games-26/final-report.pdf)

**Speeds**
- [MEASURED, unofficial] Spider-Man average swing speed about **28 m/s**, estimated from footage. — [fan analysis](https://howstrongis.fandom.com/wiki/User_blog:HowStrongIs/Spider-Man_Goes_Swinging_(Insomniac's_Spider-Man))
- Spider-Man traversal above **20 m/s**, per a summary of the GDC 2019 technical postmortem. — [TechBranch](https://tech-branch.9999ch.com/en/article/legacy-877-2019e5b9b4e381aegdc-e3839ee383)

**Camera / FOV**
- [Community database] God of War (2018) PC: **default FOV 73**, no in-game slider. Horizontal vs vertical was not stated in the summary. — [PCGamingWiki](https://www.pcgamingwiki.com/wiki/God_of_War)
- The Last of Us Part II Remastered (PC): FOV adjusts **-10 to +10 from default**; the game warns that **-5 to +5** is recommended. The default in degrees was not found. — [PCGamingWiki](https://www.pcgamingwiki.com/wiki/The_Last_of_Us_Part_II_Remastered)
- TLOU2 also has a **separate Camera Distance slider**. — [Seeking Tech](https://seekingtech.com/how-to-move-the-camera-distance-back-in-the-last-of-us-part-ii-remastered/)
- Ragnarök photo mode allows FOV 17–100° and focal length 15–120 mm. This is a **photo-mode range, not the gameplay camera**. — [The Fourth Focus](https://www.thefourthfocus.com/post/god-of-war-ragnarok-photo-mode-review)

**Unreal defaults (engine starting values, not feel targets)**

| Setting | Value | Source |
|---|---|---|
| CMC MaxStepHeight | 45 | [UE4 property dump](https://chowdera.com/2022/02/202202270500500573.html) |
| CMC WalkableFloorAngle | 44.765° | same |
| CMC GroundFriction | 8 | same |
| CMC MaxWalkSpeed | 600 | same |
| CMC MaxAcceleration | 2048 | same |
| CMC BrakingDecelerationWalking | 2048 | same |
| Third Person sample MaxWalkSpeed | 500 | [Epic Multiplayer Quick Start](https://dev.epicgames.com/documentation/en-us/unreal-engine/multiplayer-programming-quick-start-for-unreal-engine) |
| Third Person sample boom TargetArmLength | 400 | same |
| Third Person template BrakingDecelerationWalking | 2000 | [NimForUE port](https://nimforue.pages.dev/start/usage/) (translation, not Epic source) |

The CMC values come from UE4-era dumps, repeated by a [community UE skill file](https://github.com/PacenLifeGames/unreal-engine-skills2/blob/main/skills/ue-character-movement/SKILL.md); not confirmed for UE 5.8/5.9. Which defaults sit in the dump versus the skill file was not fully separable. Read them from the installed engine.

### Inferences
**Proposed starting targets (hypotheses to playtest; not taken from any game)**

| Target | Proposal | Reasoning |
|---|---|---|
| Stick or button to first visible pose change | 100 ms or less end to end at 60 fps, both heroes | Swink's 70–100 ms; Spider-Man's 3 frames in a comparison where RDR2's 11 drew complaints |
| Dodge, block, attack start | Same budget, plus input buffering | Combat is the least forgiving case |
| Weight | Put it in follow-through, stops, lean, foot plants and camera spring, **not** in start delay | Swink: early visible result, long animation is fine |
| Input lockouts | Give each action a defined cancel window; no full-animation locks outside heavy commits | Swink on lockouts; RDR2 criticism in Q5 |
| Gameplay FOV | Prototype several values, starting near God of War's 73 and wider; ship a player slider | One data point only |
| Camera distance | Start from the template's 400 arm, then test closer and farther in real combat rooms | Convenience baseline, not a benchmark value |
| Speed-driven camera | FOV and arm length rise with speed, spring pull-back on dodge/sprint/mount, with a reduce-motion option | Spider-Man talk |

- **500 ms vs 100 ms is not a real contradiction.** One concerns whether players still succeed at tasks in online games; the other concerns whether control feels direct. Use 100 ms for feel and never cite 500 ms as acceptable.
- **How to measure our own build:** film the pad and screen with a 240 fps phone camera, count frames from button travel to first pixel change, repeat at least ten times per action, report the median, and record frame rate, display and VSync. Log idle-to-walk, 180° turn, dodge, attack and jump separately. (Same frame-counting principle as the method attributed to Digital Foundry above.)

### Gaps
- **Not found:** walk, run or sprint speed, acceleration, or turn rate for God of War, TLOU2, Uncharted 4, Ghost of Tsushima, RE2/RE4, RDR2, Elden Ring, Horizon or Jedi: Survivor.
- **Not found:** latency for Ragnarök, TLOU2, Uncharted 4, Ghost of Tsushima, RE2/RE4 remakes, Horizon or Jedi: Survivor. (The Lost Legacy is the nearest proxy for Uncharted 4.)
- **Not found:** default gameplay FOV for Ragnarök, TLOU2 (in degrees), Ghost of Tsushima, RE4 remake or RDR2.
- **Not found:** a peer-reviewed study of animation-priority delay in single-player third-person action games.

---

## Q3. Stairs, slopes, step-up and foot placement in UE5

### Takeaway
The likely root cause of stair jitter is that the capsule climbs in discrete vertical snaps and the mesh and camera copy each snap. Epic documents the pieces (Max Step Height, Walkable Floor Angle, Walkable Slope Override, spring-arm lag, Foot Placement), but **no Epic page on "fixing stair jitter" was found**. The common community answer is a smooth ramp collider on player stairs, IK feet on the visible steps, and smoothing of mesh and camera height.

### Cited Findings

**Official behaviour [EPIC]**
- MaxStepHeight is the maximum height the character can step up; WalkableFloorAngle is the maximum surface angle, in degrees, it can stand on. — [CMC Python API, 5.8](https://dev.epicgames.com/documentation/en-us/unreal-engine/python-api/class/CharacterMovementComponent)
- Perching text notes that "MaxStepHeight is still enforced to start the step up; this just allows the character to hang off the edge or step slightly higher off the floor." — [same page](https://dev.epicgames.com/documentation/en-us/unreal-engine/python-api/class/CharacterMovementComponent)
- **Walkable Slope Override** on a physics body increases or limits which surfaces characters can walk up; Epic's own example is a staircase too steep for the character. — [Walkable Slope](https://dev.epicgames.com/documentation/en-us/unreal-engine/walkable-slope-in-unreal-engine)
- Change the angle through its setter; writing WalkableFloorZ directly desynchronises the pair ([COMMUNITY] for the warning). — [Set Walkable Floor Angle](https://docs.unrealengine.com/5.1/en-US/BlueprintAPI/Pawn/Components/CharacterMovement/SetWalkableFloorAngle/); [community skill file](https://github.com/PacenLifeGames/unreal-engine-skills2/blob/main/skills/ue-character-movement/SKILL.md)
- **Foot Placement** animation node (Animation Warping plugin) is marked **Experimental** and has separate pelvis, plant, trace and interpolation settings. — [FAnimNode_FootPlacement](https://dev.epicgames.com/documentation/unreal-engine/API/Plugins/AnimationWarpingRuntime/FAnimNode_FootPlacement?lang=en-US)
- A foot counts as planted below a speed value, read from root-motion attributes (Graph mode) or a per-foot curve (Manual mode); an unplant radius releases the lock after enough drift. — [FFootPlacementPlantSettings](https://dev.epicgames.com/documentation/unreal-engine/API/Plugins/AnimationWarpingRuntime/FFootPlacementPlantSettings?lang=en-US)

**Causes and fixes from developers' forums [COMMUNITY]**

| Symptom | Reported cause | Reported fix | Source |
|---|---|---|---|
| Body pops upward at each step | Capsule snaps up to the step | Offset the mesh back to the capsule's previous height and interpolate (VInterpTo); poster then had to exclude slopes | [Smoothing out MaxStepHeight](https://forums.unrealengine.com/t/smoothing-out-maxstepheight-behaviour/459841) |
| Stutter or sticking on stairs | Vertical riser collides with the capsule; step height too low for the riser | Raise step height just above the riser, or use a hidden slope collider | [Staircase stutter and jitter](https://forums.unrealengine.com/t/staircase-stutter-and-jitter/55419); [Player sticking on stair steps](https://forums.unrealengine.com/t/player-sticking-on-stair-steps/12539) |
| Feet float or clip on a ramp-collision stair | Capsule follows the ramp, not the visible steps | IK foot placement tracing the visible steps | [forum thread](https://forums.unrealengine.com/t/staircase-stutter-and-jitter/55419) *(thread attribution within this group not verified)* |
| Camera bobs on stairs | Camera inherits capsule height changes | Extra camera boom with lag; reduces but does not remove shaking | [How can I smooth the player eye view](https://forums.unrealengine.com/t/how-can-i-smooth-the-player-eye-view-when-walking-on-a-high-step/4556) |
| Sliding down stairs after landing | Surface normal exceeds the walkable angle | Set Walkable Slope Behavior on the mesh, or use stepped box collision | [Character sliding down stairs](https://forums.unrealengine.com/t/character-sliding-down-stairs-after-landing-on-them/2747270) |
| Small capsule cannot step up | Step-forward check is tied to capsule radius | Larger capsule or changed slope settings | [Small capsule radius](https://forums.unrealengine.com/t/character-with-small-capsule-radius-cant-walk-over-small-objects-or-steep-slopes/267404) |
| Cost and roughness of per-poly stairs | Complex collision on static stairs | Works, but costs more; ramp-shaped collision is smoother | [Collisions](https://forums.unrealengine.com/t/collisions/2024244) |

- [COMMUNITY] A third-party guide also blames too-low step height and suggests a step height slightly above the riser, about 50° walkable angle and mesh smoothing. Its numbers are internally inconsistent. — [Bugnet](https://bugnet.io/blog/fix-unreal-physics-character-step-up-stairs-stuttering)

**Stair dimensions**
- Real-world comfortable stair: about **17.8 cm riser and 28 cm tread**, roughly **32.5°**. — [Tripo3D guide](https://www.tripo3d.ai/blog/explore/how-to-make-a-staircase-3d-model); [InspectAPedia](https://inspectapedia.com/Stairs/Ideal-Stair-Design-Specifications.php)
- Building codes limit riser variation within a flight to 3/8 inch (about 1 cm). — [building-code guide](https://basicfreetools.com/blog/stair-dimensions-building-code/)
- Level-design guides: 18 × 28 cm for first-person levels ([SoulDesignStudio](https://souldesignstudio.itch.io/book-drop-abandoned-library/devlog/1899615/door-wall-and-stair-sizes-for-first-person-levels-unreal-unity-godot)); 15 uu high × 30 uu deep for UE4 ([World of Level Design](https://www.worldofleveldesign.com/categories/ue4/ue4-guide-to-scale-dimensions.php)).

**Camera collision tools**
- [EPIC] The Spring Arm keeps children at a fixed distance and retracts on collision; it exposes probe channel (default ECC_Camera), probe size, lag speed (0 = no lag) and max lag distance. — [USpringArmComponent](https://dev.epicgames.com/documentation/en-us/unreal-engine/API/Runtime/Engine/USpringArmComponent)
- [EPIC] The Gameplay Cameras plugin has a Collision Push node (sphere test, separate push and pull interpolators, pushes toward a safe position) — [UCollisionPushCameraNode](https://dev.epicgames.com/documentation/unreal-engine/API/Plugins/GameplayCameras/UCollisionPushCameraNode?lang=en-US) — and an Occlusion Material node for see-through blockers — [UOcclusionMaterialCameraNode](https://dev.epicgames.com/documentation/unreal-engine/API/Plugins/GameplayCameras/UOcclusionMaterialCameraNode?lang=en-US).
- [COMMUNITY] A user reported Collision Push only worked after activating the camera component for the player. — [forum](https://forums.unrealengine.com/t/collision-push-node-in-gameplay-camera-system-not-working/2689515)

**Mover vs CMC [EPIC unless marked]**
- Epic intends Mover to become the next-generation approach and eventually replace CMC, but labels it Experimental. — [Mover](https://dev.epicgames.com/documentation/unreal-engine/mover-in-unreal-engine?lang=en-US)
- Epic's comparison calls CMC "battle-hardened" with many shipped projects, though limited to ACharacter and capsules; Mover is "yet untested". — [Comparing Mover and CMC](https://dev.epicgames.com/documentation/en-us/unreal-engine/comparing-mover-and-character-movement-component-in-unreal-engine)
- UE 5.8 notes describe groundwork toward leaving Experimental. — [5.8 release notes](https://dev.epicgames.com/documentation/en-us/unreal-engine/unreal-engine-5-8-release-notes). A third-party blog claims Mover is beta in 5.8 ([StraySpark](https://www.strayspark.studio/blog/unreal-engine-5-8-preview-indie-features-2026)); this **conflicts** with Epic and with [Unreal Directive](https://unrealdirective.com/resources/engine-plugins/mover/), which lists it as Experimental.
- **UE 5.9**: release notes still refer to the experimental Mover plugin ([5.9 release notes](https://dev.epicgames.com/documentation/unreal-engine/unreal-engine-5-9-release-notes?lang=en-US)), and the upgrade guide lists breaking changes such as UMovementMixer becoming FMovementMixer ([5.9 Mover upgrade guide](https://dev.epicgames.com/documentation/unreal-engine/upgrade-to-mover-plugin-5-9-in-unreal-engine)).
- Wikipedia gives 5.9's stable release as 10 December 2026. — [Wikipedia](https://en.wikipedia.org/wiki/Unreal_Engine)

**Motion matching [EPIC]**
- Each channel adds query cost, so use as few as necessary; a higher sample rate refines searches but uses more memory; Continuing Pose Cost Bias controls how readily it leaves the current clip. — [Motion Matching](https://dev.epicgames.com/documentation/en-us/unreal-engine/motion-matching-in-unreal-engine)
- Some properties and functions in the Pose Search API are still flagged experimental. — [FAnimNode_MotionMatching](https://dev.epicgames.com/documentation/unreal-engine/API/Plugins/PoseSearch/FAnimNode_MotionMatching?lang=en-US)
- UE 5.9 also introduces a rebuilt Unreal Animation Framework, marked experimental, on which Motion Matching and Choosers can run. — [5.9 release notes](https://dev.epicgames.com/documentation/unreal-engine/unreal-engine-5-9-release-notes?lang=en-US)

### Inferences
**Recommended stair recipe (to prototype)**
1. Two collision layers per staircase: a simple ramp for player and AI capsules, and visible-step geometry on a separate trace channel for foot IK only.
2. Build one modular stair family near 17–18 cm by 28 cm. At about 32.5° its ramp sits safely under the 44.765° default walkable angle, and the riser is far below the 45-unit default step height, so either method works.
3. Keep every riser in a flight identical; uneven ones break foot planting and make capsule snaps irregular.
4. Smooth mesh height and camera height **separately from the capsule**, for step-ups only, not for jumps, falls or steep slopes.
5. Smooth camera height more than horizontal follow. Global camera lag to hide stairs makes turning and aiming feel late.
6. Blend foot IK out by speed: strong at idle and walk, light at run, off in dodge and attack.
7. Add stair start, loop and stop clips later, only if playtests show the ramp-plus-IK version looks wrong.

**Debug order for jitter:** show collision and capsule; check whether capsule, mesh or camera is the thing jumping; compare with ramp collision; disable foot IK; disable camera lag; then test at 30, 60 and 120 fps and with a network client. If only the mesh jumps, the bug is in animation or IK; if the capsule jumps, it is collision or step-up.

- **Movement component:** build Stage 0 on CMC and keep Mover as an isolated experiment. The project needs two-player online co-op, and Mover's API changed again in 5.9. This is a consequential architecture choice for the project owner, not settled by this research.
- **Third-person stairs in co-op:** simulated clients get network smoothing on top of step smoothing, so test both together early. Not covered by a source found here.

### Gaps
- **Not found:** an Epic page that diagnoses stair jitter or prescribes ramp collision for stairs. The ramp method is widely recommended by users only.
- **Not found:** how any benchmark game builds stair collision or foot placement.
- **Not found:** how Mover's walking modes treat stairs and step-ups; only general smoothing is documented.
- The official status label of the Gameplay Cameras plugin in 5.8/5.9 was not confirmed.

---

## Q4. Traversal (vault, climb, mantle) and Epic's Game Animation Sample

### Takeaway
Epic's free Game Animation Sample (GASP) is the best starting reference: motion-matched locomotion plus a deliberately simple vault/ledge system. Epic describes its traversal as an example, not a finished gameplay system, and its newer Mover character depends on an Experimental plugin.

### Cited Findings
- [EPIC] GASP offers a suite of mocap animations covering locomotion, scaling ledges and vaulting, driven by features such as Motion Matching. The traversal system "will be simple, serving only as an example of how animation systems can interact with gameplay systems". — [GASP documentation](https://dev.epicgames.com/documentation/unreal-engine/game-animation-sample-project-in-unreal-engine?lang=en-US)
- [EPIC] The original release was announced with 500+ free animations. — [GameFromScratch](https://gamefromscratch.com/epic-games-release-500-free-aaa-quality-game-animations/)
- [EPIC] The UE 5.7 update added a Mover-based character on a new locomotion dataset, about 400 more animations, two Mover modes (Simple Spring Walking, Smooth Walking) and NPCs that sit on benches. Smooth Walking aims to recreate CMC-like movement "but with smoother velocity and rotation"; Mover is noted as Experimental. — [Epic tech blog](https://www.unrealengine.com/tech-blog/explore-the-updates-to-the-game-animation-sample-project-in-ue-5-7)
- [EPIC] Motion Matching databases are also used to blend out of traversal: a JustTraversed function selects the tail end of the traversal animation when returning to locomotion. — [GASP documentation](https://dev.epicgames.com/documentation/unreal-engine/game-animation-sample-project-in-unreal-engine?lang=en-US)
- [EPIC] Known limitation: the translation offset has no collision checks, so the character can clip into geometry. — [GASP documentation](https://dev.epicgames.com/documentation/unreal-engine/game-animation-sample-project-in-unreal-engine?lang=en-US)
- [COMMUNITY; described as a developer on the forum] Traversal clips play as **root-motion montages**, while locomotion is **capsule-driven**. — [Epic forums](https://forums.unrealengine.com/t/mover-and-root-motion-in-5-7/2681951)
- [COMMUNITY] After retargeting, one user's FrontLedge warp target ended up below ground; pelvis curves on the retargeted animation fixed it. — [Epic forums](https://forums.unrealengine.com/t/game-animation-sample-traversal-animation-retargeting-problem/2495687)
- [COMMUNITY] A listing says the Fab page showed support for 5.4–5.8, and that motion-matching databases must be rebuilt after animation changes. — [listing](https://tmhsdigital.github.io/Free-Game-Dev-Assets/entry/game-animation-sample/). A user calls the 5.8 version full of bugs, without a confirmed defect list. — [Epic forums](https://forums.unrealengine.com/t/unreal-engine-5-8-full-of-bugs/2734697)
- [EPIC] **Motion Warping** adjusts root motion to reach a target inside a warp window in a montage, so root motion must be enabled on the clip. Skew Warp matches location and rotation by the end of the window. — [Motion Warping](https://dev.epicgames.com/documentation/en-us/unreal-engine/motion-warping-in-unreal-engine)
- [DEV] Jedi: Survivor's cable was given a forgiving range for grappling into other traversal elements. — [But Why Tho?](https://butwhytho.net/2023/04/jedi-survivor-interview/)
- [DEV] Insomniac did not need animations to keep up with swing speed; speed was tuned to feel heroic while animation stayed grounded. — [Game Developer](https://www.gamedeveloper.com/design/don-t-mean-a-thing-if-you-ain-t-got-that-swing-in-i-spider-man-i-)
- [COMMUNITY; generic platformer values] Coyote time about 5–8 frames (or about 0.1 s) and jump buffering about 6–9 frames; define them in time, not frames. — [uhiyama-lab](https://uhiyama-lab.com/en/notes/godot/jump-feel-coyote-time-buffer/); [Game Juice](https://www.gamejuice.co.uk/articles/coyote-time-input-buffering)

### Inferences
- **Split rule:** capsule-driven locomotion for responsiveness, short root-motion clips with motion warping for vaults and mantles.
- **Minimum traversal set for a vertical slice:** low vault, waist-high mantle, chest-to-head-high ledge climb, drop-down, and a small gap jump. Leave free climbing out until these pass feel tests.
- **Fix obstacle heights as level metrics** (three or four allowed heights). Motion warping then corrects small errors rather than stretching clips badly.
- **Use GASP as a reference and prototype base, not as shipped identity.** Both heroes need their own movement personality; if both use the same clips they will feel like one character. Confirm licence terms on the Fab page (not retrieved).
- **Check both heroes' proportions early**, since retargeted warp targets are a reported failure. Test clearance checks before starting a clip, because warping does not guarantee a collision-free path.
- **Companion AI and the co-op partner must use the same traversal points**, so author them as shared data.

### Gaps
- **Not found:** GASP's exact ledge heights, chooser setup, warp-target configuration, or performance cost.
- **Not found:** confirmation of a GASP release for UE 5.9.
- **Not found:** developer statements on ledge-assist or input buffering in Uncharted, TLOU2 or God of War.
- **Not found:** an official list of Motion Warping limits for vaulting.

---

## Q5. What did players and critics criticise?

### Takeaway
Two complaints recur: input that waits for animation (RDR2), and cameras that hide threats (God of War's close camera; Elden Ring against huge bosses and walls). These are opinions, mostly from forums, and all these games were otherwise very well received.

### Cited Findings

**RDR2: sluggishness**
- [OPINION] "each animation must complete before another starts": a player cannot draw a gun until the looting animation ends. — [Steam discussion](https://steamcommunity.com/app/1174180/discussions/0/3265680184985704244) *(one of three RDR2 Steam threads returned; exact thread not verified)*
- [OPINION] A commenter criticised the needlessly long blend from idle to run. — [ResetEra](https://www.resetera.com/threads/is-red-dead-redemption-2s-animation-too-slow-new-frame-plus.81305/)
- [Expert opinion] Dan Lowe reportedly argued realistic movement is possible without added lag, by putting the wind-up into the animation, and that input lag is not the sole cause of the sluggish feel. — [ResetEra thread on his analysis](https://www.resetera.com/threads/red-dead-redemption-2-animation-analysis-by-ea-animator-dan-lowe.101679/)
- [OPINION, defence] Others see the weight as intentional, and some wanted a toggle between realistic and snappier controls. — [ResetEra](https://www.resetera.com/threads/does-red-dead-redemption-2-have-the-worst-controls-ever-in-a-big-budget-highly-rated-title.333011/)

**God of War: camera blind spots**
- [OPINION, blog review] "It's far too close to Kratos' back, so I was regularly getting hit by off-screen enemies." — [Content by Marko](https://gaming.contentbymarko.com/god-of-war/)
- [OPINION] The game throws multiple enemies at you while the view pushes you to focus on one, and sometimes it is impossible to see where a hit will come from. — [Sportskeeda](https://www.sportskeeda.com/esports/god-of-war-s-biggest-flaw-is-its-combat)
- [OPINION] Warning arrows are imprecise, especially for ranged enemies; one player would rather have the camera pulled back. — [Steam, Ragnarök](https://steamcommunity.com/app/2322010/discussions/0/787664386892293645)
- [OPINION, critic] An Escapist piece questions whether Ragnarök's one-take camera is effective as well as impressive. — [The Escapist](https://www.escapistmagazine.com/god-of-war-ragnarok-one-take-shot-oner-camera-impressive-harmful-pointless/)

**Elden Ring: lock-on and scale**
- [OPINION] Lock-on fights the player against very large bosses, the camera swings erratically and does not zoom out, and FOV cannot be adjusted; many advise not locking on. — Steam discussions [1](https://steamcommunity.com/app/1245620/discussions/0/3183488224883572396), [2](https://steamcommunity.com/app/1245620/discussions/0/4343240481093057874)
- [OPINION] The camera is lost against walls and in small arenas, and lock-on may pick a target behind a fence over a nearer one. — [Steam discussion](https://steamcommunity.com/app/1245620/discussions/0/3278065083959812343)

**Ghost of Tsushima**
- [OPINION, design analysis] The combat camera is "not dynamic, or rather not dynamic enough". — [Game Developer](https://www.gamedeveloper.com/game-platforms/ghost-of-tsushima-design-analysis)

### Inferences
**Anti-failure checklist for our prototype**
- Every non-heavy action can be interrupted by dodge; looting and pickups cancel on movement or damage.
- No attack may start from a fully off-screen enemy without a readable warning (sound plus directional indicator), and off-screen attackers are limited.
- Combat camera pulls back with the number of nearby enemies and with boss size. Large bosses get their own lock points and a wider profile.
- Lock-on checks line of sight and prefers reachable, on-screen targets.
- Arena rule: enough clear space behind the player for the full camera arm; test every arena with the player's back to each wall.
- Ship options for FOV, camera distance, camera shake/motion and lock-on. TLOU2, Spider-Man and Ghost of Tsushima all offer at least one of these.

**Suggested feel test before production art:** one grey-box room with stairs, ramp, three obstacle heights, a tight corridor and a six-enemy arena. Pass conditions: response budget met on five actions, no visible capsule pop on stairs, camera never clips, and testers can say who hit them.

### Gaps
- Few professional reviews surfaced; most evidence is self-selected forum posts, so frequency of complaint is unknown.
- **Not found:** criticism data for camera or movement in TLOU2, Uncharted 4, RE2/RE4, Horizon or Jedi: Survivor.

### Videos and talks to watch later (none were watched)

| Talk | URL | What to look for |
|---|---|---|
| Evolving Combat in God of War for a New Perspective (GDC 2019, Mihir Sheth) | [GDC Vault](https://gdcvault.com/play/1026085/Evolving-Combat-in-God-of); [slides](https://media.gdcvault.com/gdc2019/presentations/Sheth_Mihir_EvolvingCombat.pdf); [YouTube, ID taken from a summary page](https://www.youtube.com/watch?v=hE5tWF-Ou2k) | Token scoring, strafe assist, indicators, late lock-on. **Highest priority** |
| Concrete Jungle Gym: Building Traversal in Marvel's Spider-Man (GDC 2019, Doug Sheahan) | [GDC Vault](https://gdcvault.com/play/1026422/Concrete-Jungle-Gym-Building-Traversal); [slides](https://media.gdcvault.com/gdc2019/presentations/Sheahan_Doug_ConcreteJungleGym.pdf) | Speed-driven FOV and distance, spring pull-back, comfort limits |
| Motion Matching in The Last of Us Part II (GDC 2021, Mach and Zhuravlov) | [GDC Vault](https://gdcvault.com/play/1027118/Motion-Matching-in-The-Last) | What went wrong, data volume, how responsiveness was recovered |
| Refining Player Traversal in Star Wars Jedi: Survivor (GDC 2024, Chris McEntee) | [GDC Vault](https://gdcvault.com/play/1034177/Refining-Player-Traversal-in-Star) | Before/after changes, forgiveness, chaining moves |
| Player Locomotion in Red Dead Redemption 2 (GDC 2020, Mike Jones) | [preview only](https://www.gamedeveloper.com/art/learn-the-secrets-of-i-red-dead-redemption-2-i-s-player-locomotion-at-gdc); recording not found | Rockstar's own reasoning on pace and weight |
| 50 Game Camera Mistakes (GDC 2014, John Nesky) | [YouTube, ID taken from a summary page](https://www.youtube.com/watch?v=C7307qRmlMI) | Full mistake list; use it as our camera review checklist |
| Master of the Katana: Melee Combat in Ghost of Tsushima (GDC 2021, Chris Zimmerman) | [GDC Vault](https://gdcvault.com/play/1027194/Master-of-the-Katana-Melee) | Response timing, target selection without lock-on |
| Dan Lowe's RDR2 input and animation videos (2018) | URL not found; start from [Gamereactor](https://www.gamereactor.eu/red-dead-redemption-2s-heavy-input-lag-measured/) | Exact method and per-game frame counts |
| The Last GASP!? Game Animation Sample Updates for 5.8 + Q&A | [YouTube](https://www.youtube.com/watch?v=6NYC4ryO9ik) | Current GASP state, Mover vs CMC, traversal and foot placement answers |
