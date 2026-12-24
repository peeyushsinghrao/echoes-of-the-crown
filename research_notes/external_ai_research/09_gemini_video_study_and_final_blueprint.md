> **Status: RESEARCHED, not APPROVED.** Written by an outside AI tool and saved as received. Words like "LOCKED" or "FINAL" here are that tool's wording, not Founder decisions. Read `RESEARCH_HANDOFF.md` first for known errors and conflicts.

Mode V — Step 0: Video Access Check & Scope Verification
Testing the three required access-check links plus three diagnostic samples defines the exact boundaries of what can be visually watched versus transcript-analyzed in this environment:

Video #	Title & URL	Length	Access Returned	0:05:00	0:10:00	Notes
1	RESIDENT EVIL 4 REMAKE Full Game — http://www.youtube.com/watch?v=t_kxkRnq4Qg	14h 12m 18s	Metadata only (no picture, audio, or captions)	NOT VISIBLE	NOT VISIBLE	No captions/transcript; multi-hour no-commentary walkthroughs return metadata only.
12	Best horse rides is when you ride together — Rise of Ronin, RDR2, Ghost of Tsushima — http://www.youtube.com/watch?v=0ebZoVRNy3o	5m 04s	Full 1 fps video frames (0:00:00–0:05:03) + audio/transcript	SEEN: Full-screen nighttime Ghost of Tsushima — Jin (straw kasa hat, dark cloak, white horse) rides behind an armored ally on a separate horse toward a distant fire beacon on the right while pale deer bolt leftward across the hillside.	Does not exist (video ends at 0:05:04)	Content mismatch: Does not show two riders on one horse; shows convoy riding on separate horses (plus solo RDR2 riding).
24	Resident Evil 5 Full Game Walkthrough — http://www.youtube.com/watch?v=FtCd5V8RHcg	3h 57m 14s	Metadata only (no picture, audio, or captions)	NOT VISIBLE	NOT VISIBLE	Same limitation as Video 1.
13 (diagnostic)	Horse Riding in Open World Games (RDR2, GoT, AC Valhalla, AC Origins) — http://www.youtube.com/watch?v=uEPpTGAG0bo	5m 46s	Full 1 fps video frames + audio	SEEN: Split screen — Bayek rides through a wooden market archway in AC Origins (left) while Arthur Morgan rides in a front-quarter cinematic close-up in RDR2 (right).	Does not exist (ends at 0:05:46)	Confirms short (~5–10 min) gameplay videos deliver full 1 fps visual frames.
28 (diagnostic)	Evolving Combat in 'God of War' for a New Perspective (GDC) — http://www.youtube.com/watch?v=hE5tWF-Ou2k	59m 52s	Full timestamped spoken transcript (no video frames)	SAID (full talk accessible)	SAID (full talk accessible)	Confirms GDC talks and analysis videos (Groups 6, 8–14) can be mined deeply via full transcripts.
30 (diagnostic)	Making the Believable Horses of 'Red Dead Redemption II' (GDC) — http://www.youtube.com/watch?v=8vtCqfFAjKQ	50m 37s	Full timestamped spoken transcript (no video frames)	SAID (full talk accessible)	SAID (full talk accessible)	Directly resolves horse-rider synchronization and terrain engineering questions.
Access Envelope & Maximum Study Window:

Short gameplay videos (~5–10 min): Full 1 fps frames + audio. Maximum thorough visual study per reply is one 5–10 minute clip (all exact frame counts, parry windows, and hit-stop durations still require 60 fps local capture).
Developer talks & analysis (up to ~60 min): Full timestamped spoken transcripts. Maximum thorough talk extraction per reply is 1–2 full talks.
Multi-hour no-commentary walkthroughs (Groups 1, 3, 4, 5, 7): NOT VISIBLE here. Any future Mode V visual study of those games requires replacing the full-game links with targeted 3–10 minute encounter/boss/riding clips.
Mode V — High-Impact Extractions (Closing Web Gaps & Updating Locked Rules)
1. Video 28: Evolving Combat in 'God of War' for a New Perspective (GDC 2019 — Mihir Sheth & Jeet Shroff)
URL: http://www.youtube.com/watch?v=hE5tWF-Ou2k | Coverage: Full 59m 52s transcript (SAID; slides/video clips NOT VISIBLE).

Aggression Token Scoring (SAID): Evaluates enemies periodically via four ordered factors: (1) Eligibility (not in hit-react), (2) Designer priority + active range, (3) Currently targeted by player, and (4) Action rank (on/off-screen, camera angle, distance). Enemies draw weighted token costs from a fixed per-difficulty pool (example shown: 14 tokens; on Normal vs. draugr, typically only 2 enemies are aggressive at once [00:39:29]).
CRITICAL CONTRADICTION / UPGRADE TO W24 — Hit-Reaction Token Retention ("Power Play") (SAID): Our earlier web rule released held tokens immediately on every death, stagger, and interrupt. Mihir Sheth reveals a vital correction: release immediately on death, but when the player interrupts an aggressive enemy into a hit-reaction (and even longer during air juggles), let that victim temporarily retain its aggression token. That prevents idle enemies from instantly jumping in while the player commits to a combo, creating a short earned "power play" window.
CRITICAL FAILURE WARNING — Scrap Monolithic EQS Weighting (SAID): Santa Monica spent nearly a year building a weighted circular positioning grid around Kratos and scrapped it completely—weights became un-debuggable, constantly invalidated as characters moved, and caused enemy bunching. They replaced it with Zone Constraints on a world-space navmesh grid ([00:13:32]): aggressive enemies stay inside a front crescent with circular separation; non-aggressive enemies occupy an outer ring with curved-rectangle lateral separation so back-row enemies remain visible between front-row bodies ([00:14:47]).
Mental-Map Quadrants (SAID): On-screen enemies only move off-screen if the player turns away; off-screen enemies turning aggressive are never forced onto screen until the player looks at them, and remain locked in their world-space quadrant relative to the hero so players keep an accurate mental map.
Off-Screen Threat Indicators (SAID): Screen-edge flashes failed (players misread them as taking damage). Tight directional arrows orbiting the hero's waist (subtle white = nearby idle, flashing red = incoming melee, purple = ranged) succeeded only after quadrant stability stopped indicator jitter.
Strike Assist (SAID): Close-camera combos broke when knockback pushed enemies off-screen. Strike Assist rotates a victim's hit-reaction trajectory toward a blend between the camera's facing vector and its original vector—pulling struck targets onto center screen and letting players steer knockbacks toward hazards simply by looking.
Invisible Hit-Reaction Bump Colliders (SAID): Staggered enemies emit invisible lateral bump colliders that interrupt nearby foes, keeping aggressive players safe mid-combo.
Angle-Scaled Motion Warping ("Suck-to-Target") (SAID): Lateral warping across a close camera feels disorienting; Santa Monica scaled warp range down as target angle widened off-center and reduced warp distance on highest difficulty ([00:28:51]).
Combat Prototype Priority #1 (SAID): Before building a full roster, "in a test room with one enemy who isn't fighting back, it should be a blast to beat up that character."
2. Video 30: Making the Believable Horses of 'Red Dead Redemption II' (GDC 2021 — Tobias Kleanthous)
URL: http://www.youtube.com/watch?v=8vtCqfFAjKQ | Coverage: Full 50m 37s transcript (SAID; video clips NOT VISIBLE).

AAA Animation Budget Warning (SAID): A baseline RDR2 horse consumed ~3,000 animations across 23 motion types (6,300 motions and ~2,500 motion types across all characters [00:32:09]), repeatedly threatening to blow Rockstar's animation budget ([00:48:55]). Confirms our 35-clip indie ceiling is mandatory.
MAJOR TWO-RIDER BREAKTHROUGH — Decoupled "Rhythm" Sync (SAID): Rockstar synced both the rider and the passenger via a horse-to-rider broadcast using a dedicated Rhythm track tagging only the highest and lowest vertical bounce points of each gait ([00:24:24])—separate from the horse's leg-strike SyncBeat tags. Because riders sync to vertical bounce peaks rather than 1:1 foot phase, rider and passenger need far fewer loops than the horse and can run independent fidgets/glances while staying rhythmically glued to the saddle ([00:24:53]).
Slope Pitch Fix (SAID): Pure capsule + foot IK looked broken on slopes because the rider tilted perpendicular to the ground normal. Rockstar binned locomotion into 3 coarse pitch spaces (uphill, flat, downhill) and blended between them by slope angle ([00:27:51]).
Nonlinear Terrain Speed Penalties (SAID): Applying nonlinear drag in water, mud, and steep climbs—reducing speed harder the faster the player pushes—communicates equine weight and effort with minimal extra animation.
Deterministic Cliff Stop Matching (SAID): While open riding uses loose lateral "drift" ([00:09:25]), cliffs use deterministic Stop Matching against marked cliff planes so horses brake reliably at drops without sliding over ([00:39:21]). Conversely, tree avoidance was tuned so deliberately galloping straight into a trunk still collides ([00:35:07]).
Emotional Attachment via Imperfection (SAID): Horses felt alive primarily through subtle negative/effort states (fatigue, agitation, predator warning), letting players project warmth onto the bond.
3. Videos 12 & 13: Direct Visual Horse Observations (SEEN / HEARD)
URLs: http://www.youtube.com/watch?v=0ebZoVRNy3o (0:00:00–0:05:03) and http://www.youtube.com/watch?v=uEPpTGAG0bo (0:00:00–0:05:45).

Video 12 — Tight-to-Open Horseback Reveal (SEEN): In Ghost of Tsushima, emerging from a burning village lane onto a cliff overlooking flooded rice fields triggers an automatic slow-down beside the riding companion so both characters absorb the smoke-plumed panorama together.
Video 12 — Riding Dialogue Choice Without Slowdown (SEEN): Ghost of Tsushima presents a 2-option dialogue prompt (LEARN TO BE CAUTIOUS / HOW DID THIS HAPPEN?) on the lower right during a continuous misty-forest canter—no camera cut, no forced crawl.
Video 12 — Why We Ban Horse Combat (SEEN): Being knocked off horseback in Ghost of Tsushima drops Jin flat into mud for a ~3-second forced recovery (ESTIMATED, 1 fps frames [00:02:27] to [00:02:30]) while enemies swarm—high frustration cost for a small team.
Video 12 — Stairs & Pedestrians (SEEN): Rise of the Ronin lets horses gallop up steep stone stairs uninterrupted (prioritizing responsiveness over realism), though pedestrians get crudely bowled over ([00:00:29]).
Video 13 — Cheap Reactive Atmosphere & Cinematic Cruise (SEEN,): Ghost of Tsushima's pampas grass parts visibly around the horse's chest ([00:01:58]), while RDR2's Cinematic Mode holds wide vista pans and front-quarter rider close-ups ([00:04:56]) during hands-free road travel.
Step 7: Final Master Blueprint — Operational Deliverables (Web + Video Combined)
A. The 30 Highest-ROI Design Rules (Ranked by Player Impact ÷ Small-Team Cost)
Rank	Rule ID	Locked Design / Engineering Rule	Evidence Source	Cost
1	R-01	Lock Single-Player V1.0 (defer 2P online co-op unless +$150k–$200k & +1 net programmer funded), while keeping C++ network-clean from Day 1.	Web W1, W30, W31, W65	Low (saves 50–100% schedule)
2	R-02	Lock UE 5.8.4 (patched World Partition cook bug) and freeze upgrades; ban UE 5.8.0/5.8.1 and 5.9 migration.	Web W61, W62	Low
3	R-03	Nail 1v1 dummy combat feel first ("fun to hit an enemy who isn't fighting back") before building roster or levels.	Video 28 [00:49:30] (SAID)	Low
4	R-04	Use Lyra-Lite Hybrid CMC (10-clip locomotion + Stride/Orientation Warping + Dual-Collision stairs + FBIK); reject Experimental Mover 2.0.	Web KB-M1, W33, W61	Low
5	R-05	Build 1 shared humanoid skeleton for both heroes + all 5 enemies; differentiate Hero A/B via Additive Pose Layers + bSetRefPoseFromSkeleton=true.	Web W16, W26	Low (cuts anim cost 50%+)
6	R-06	Implement Strike Assist: blend struck enemies' knockback vectors toward the camera's forward axis so close-camera combos never knock targets off-screen.	Video 28 [00:34:56] (SAID)	Low
7	R-07	Replace complex EQS combat weights with Zone Constraints (front crescent for aggressive, outer ring with wide lateral spacing for passive) + Off-Screen Quadrants.	Video 28 [00:13:32], [00:17:10] (SAID)	Medium
8	R-08	Use Weighted Attack Tokens + Hit-Reaction Token Retention: release immediately on death, but let interrupted aggressive foes hold tokens briefly so offense earns a safe "power play."	Web W24 + Video 28 [00:38:41] (SAID upgrade)	Low
9	R-09	Keep press-on-down (0 ms) Defense + Single-Slot Priority Buffer (ticking on unscaled real time) + local-only montage HitStop (never Global Time Dilation).	Web KB-W9, KB-M2, W29	Low
10	R-10	Scale Motion Warping ("suck-to-target") range down as target angle widens off-center to stop jarring sideways camera lurches.	Web KB-M2 + Video 28 [00:28:12] (SAID)	Low
11	R-11	Place Stakes of Marika instant checkpoints directly outside every boss gate, auto-skipping intros and refilling heals on retry.	Web W25	Low
12	R-12	Scale the shared mount to a 750–850 kg heavy draft warhorse (22.1–25.1% safe BWR for 188 kg dual load) on CMC dual sockets.	Web W33, W34	Low
13	R-13	Sync both riders to the horse via Rhythm bounce-peak tags (not 1:1 foot phase) + 3 coarse slope-pitch blends (up/flat/down) to stay inside 35 mount clips.	Video 30 [00:24:24], [00:27:51] (SAID)	Medium
14	R-14	Mandate cropped jackets / hip-length split coats for front-rider outfits + Chaos Cloth AddCollisionSource torso proxy to prevent passenger clipping.	Web W33, W55	Low
15	R-15	Give horseback travel 1-button road auto-cruise, horse-relative mouse decoupling, and bookmarked interrupt/resume dialogue via FlowGraph + SUDS.	Web W32, W35, W40 + Video 12 [00:04:15] (SEEN)	Medium
16	R-16	Construct UAbilitySystemComponent (Mixed) directly on Hero Pawns + cache two persistent AAIController instances (bRunPhysicsWithNoController=true) for atomic swaps.	Web W28, W62	Low
17	R-17	Keep the AI companion invisible to enemy stealth sight, goal-side during exploration, frustum-anchored in combat, and never an escort fail state.	Web W27	Medium
18	R-18	Pair 3–4 transparent difficulty presets (XAG 108) with granular Assist Sliders (speed, parry window, damage, Heavy-Guard Relic) and zero covert DDA.	Web W21, W60	Low
19	R-19	Ship Painterly Stylized PBR + UE 5.8 Lumen Lite + Hybrid Nanite (heavy static only) / Classic LODs + Hair Cards to hold 16.67 ms / <7.2 GB VRAM on 8 GB GPUs.	Web W53, W55, W63	Medium
20	R-20	Disable WPO shadow evaluation on waist-high/smaller foliage + run cold-driver-cache Shipping PSO sweeps to kill stutter refunds.	Web W63, W69	Low
21	R-21	Reuse 3 vertically stacked regions as 6 chapters via dramatic time-of-day/weather/state shifts (Dusk->Dawn, Sun->Storm, Mist->Torchlight).	Web W39, W44	Low (cuts biome cost 50%)
22	R-22	Start live melee combat & rival banter within Minute 10, Boss 1 near Minute 80, and the shared horse reveal across Minutes 80–125 to clear Steam's 2-hour refund cliff.	Web W3, W4, W69	Low
23	R-23	Target 4.5–5.5 h natural first run (8–9 h Dual-Hero POV + Boss Rematch Gauntlet) at $19.99 USD ($24.99 conditional) with Milestone + 12–15 Relic zero-grind progression.	Web W49, W69	Low
24	R-24	Express quiet one-sided feelings through physical subtext (Control Rig 5-tier Gaze Priority lingers + 3-stage saddle Hand IK) while sharing ~80% of Sequencer staging across both POVs.	Web W15, W38	Low
25	R-25	Use UE 5.8 Markerless Mocap (cleaned on Control Rig) for flagship scenes + real-time audio lip-sync for gameplay dialogue, keeping 100% human-authored shipped voice/art/music.	Web W15, W66, W68	Medium
26	R-26	Add invisible bump colliders on enemy hit-reactions and waist-ring off-screen threat arrows (red melee / purple ranged / subtle white idle).	Video 28 [00:20:27], [00:37:54] (SAID)	Low
27	R-27	Enforce XAG 101/102/104/117/118 from Prototype 1 (>=18 px 1080p text, >=4.5:1 contrast, 2-line captions, <=3 Hz flash safety, camera-shake/FOV sliders).	Web W60	Low
28	R-28	Run Perforce P4 (free 5-user tier) + OFPA + nightly BuildGraph + Gauntlet smoke tests + sinbad/SPUD versioned saves (FPrimaryAssetId keys).	Web W62, W67	Low
29	R-29	Launch a standalone 45-min cliffhanger demo 3+ months before Steam Next Fest, entering with >=3,000–10,000 wishlists (>=38 min median playtime, >=20% WL conversion).	Web W69	Medium
30	R-30	Launch simultaneously on Steam + Epic Games Store ("Launch Everywhere with Epic") to lock the 3.5% UE royalty above $1M gross, clearing USPTO Class 9 trademark first.	Web W68	Low
B. Master Dependency Map (What Must Lock First & What Cascades)
Tier 0 — Existential Scope Locks (Week 1):
Single-Player V1.0 (vs. Co-op) -> dictates Networking scope, HitStop implementation, Cutscene triggers, Boss HP scaling, and Budget ($150k–$250k vs. $400k+).
UE 5.8.4 + CMC + Pawn-Owned GAS + Perforce P4 -> dictates every C++ class, mount attachment, save schema, and CI pipeline.
Tier 1 — Physical Metrics & Feel Locks (Weeks 2–6):
Shared Humanoid Skeleton + Hero A/B Proportions + 750–850 kg Warhorse Rig -> dictates ALL 225 animation clips, saddle socket offsets, cropped front-coat silhouette rules, and level corridor widths (240–300 cm duo, 450–600 cm horse).
Close Camera Framing + Combat Timing (KB-W6/W7/W9/M2) + Zone Constraints + Strike Assist -> dictates enemy telegraph speed, arena diameters, and boss lunge ranges.
Tier 2 — Kill-Switch & Style Locks (Weeks 6–12):
Tandem Warhorse Graybox Gate (PT-01) -> if PASS, locks Region 2/3 road widths, ride-and-talk script pacing, and marketing hook; if FAIL, pivots to scripted chapter travel before environment art starts.
Painterly Stylized PBR Style Guide + Lumen Lite / Hybrid LOD 16.67 ms Budget (PT-04) -> gates all character/biome outsourcing and shader budgets.
Tier 3 — Content Production & Commercial Gates (Months 4–14):
6-Chapter / 3-Region Blockout + FlowGraph/SUDS Script Lock -> gates VO recording, UE 5.8 Markerless Mocap, and 18-minute adaptive FMOD score commissioning.
Standalone Public Demo (3+ months pre-Next Fest) -> validates $19.99 vs. $24.99 pricing, wishlist velocity, and cold-cache PSO stability.
C. Build / Buy / Simplify / Delay / Cut Matrix
Decision	Systems & Assets
BUILD (Core IP Differentiators)	C++ Combat Director (weighted tokens + hit-react retention + Zone Constraints + quadrants); Strike Assist; GAS melee/deflect/synergy skills; 3 bespoke flagship bosses; tandem CMC warhorse attachment + Rhythm sync + 3-stage Hand IK; 5-tier Gaze Priority; bespoke story/script/Sequencer staging; 3 handcrafted vertical regions.
BUY / USE OPEN-SOURCE (Zero-Value Reinvention)	UE 5.8.4 + GAS + StateTree + Motion Warping + Contextual Animation + MetaHuman Markerless Mocap; sinbad/SPUD (saves); sinbad/SUDS (dialogue); MothCocoon/FlowGraph (quests); Vaei/TurnInPlace & PredictedMovement (reference/adopt); rigged 4-gait Fab horse base; Sonniss GDC SFX base + freelance 18-min FMOD OST; Fab Stylized modular foliage/rock base packs (retextured to style guide).
SIMPLIFY (80% Impact at 20% Cost)	225 total animation clips across 1 shared humanoid skeleton + 1 horse; 3 biomes reused as 6 chapters via lighting/weather shifts; cropped front-rider jackets (kills multi-layer cloth bugs); 3 coarse horse slope-pitch blends (not RDR2's 5D spaces); 8–10 flat-ground paired finishers; audio-driven facial lip-sync outside flagship cutscenes; per-region weather presets (not 24-hour dynamic cycles); 2–3 outfits/hero via Leader Pose + culled under-skin.
DELAY (Post-Launch Updates Only)	2-Player Online Co-op (EOS P2P expansion, funded only by V1.0 profit/grant); Photo Mode; extra cosmetic packs; Console ports (PS5/Xbox Series); localization beyond EN + 4–5 top Steam languages (ZH-S, JA, DE, FR, ES/PT-BR).
CUT PERMANENTLY (Indie Killers)	Experimental Mover 2.0; mounted combat; horse breeding/grooming/stamina-bucking/poop; XP grinding & leveled loot/crafting; freeform wall climbing; Hair Grooms (use Hair Cards); blanket Nanite on props/skeletal meshes; covert DDA; crate puzzles; pre-rendered FMVs; AI-generated shipped voices/art/music.
D. Compact Enemy Roster (5 Archetypes on 1 Skeleton) & 3 Boss Gameplay Tests
All 5 standard enemies share the single humanoid skeleton and vary by weapon silhouette, spacing rule, and defensive answer:

Vanguard Grunt (Sword/Axe): Baseline 2-hit parryable string + delayed overhead; teaches deflect timing, Strike Assist positioning, and token cadence.
Shieldbearer (Tower Shield + Spear): Blocks frontal light swings; forces Hero B guard-break / Synergy Skill or Hero A flank dodge to expose back.
Skirmisher (Twin Daggers / Fast Dash): Low poise, high mobility, leaps to close gaps; punishes passive kiting and rewards quick deflect-to-interrupt.
Marksman (Crossbow / Heavy Bow): Outer-ring or elevated "turret mode" (Video 28 [00:51:44]) with distinct purple waist-ring warning + audible string draw; forces camera awareness, cover, or Companion Intercept Synergy.
Brute Enforcer (Polearm / Greathammer): Uninterruptible red-flash unblockables + wide sweeps; teaches dodge i-frames, stamina discipline, and Pressure -> Stagger bursts. (2 scripted Elite Mini-Bosses remix Brute + Skirmisher kits with 1 unique signature move each.)
3 Flagship Boss Ideas (Strictly as Mechanical Exams):

Boss 1 (Chapter 2 — The Discipline Exam, 2 Phases): Tests solo fundamentals (deflect vs. dodge readability) + first forced rival teamwork. Phase 1 is a clean 1v1 duel in a circular courtyard; Phase 2 introduces a sweeping mid-arena denial wave where the AI companion holds a flank stagger window—signature attack: 3-beat delayed overhead slam testing panic-dodge discipline.
Boss 2 (Chapter 4 — The Space & Split-Threat Exam, 2 Phases): Tests close-camera awareness, off-screen quadrant tracking, and Synergy Skills under storm visibility. Phase 1 pairs agile charges with a ranged hazard; Phase 2 adds a high-mobility feint-dash that leaves a counterable trail—signature attack: vanishing storm-rush with directional audio cue + waist-ring warning.
Boss 3 (Chapter 6 — The Mastery & Trust Exam, 3 Phases): Tests every system learned across Regions 1–3. Phase 1 mirrors the heroes' own deflect/feint tempo; Phase 2 forces alternating Pressure (Hero A) and Stagger-break (Hero B) synergy exchanges; Phase 3 strips spectacle into an intimate, relentless close-quarters clash where the companion autonomously saves the player once from a lethal grab—signature attack: multi-tempo chained combo mixing one unblockable dodge check inside two crisp parry beats.
E. 10-Step Relationship Guide (Rivalry -> Trust -> Quiet One-Sided Feelings Through Play)
Step	Chapter	Gameplay Action (Zero Exposition Dump)	Narrative & Emotional Beat
1	Ch 1	Companion races ahead goal-side and calls out your missed parries with dry teasing.	Establishes equal competence and competitive friction immediately.
2	Ch 1	Early teamwork puzzle has a slightly mistimed boost/hand-up (awkward rhythm).	Shows they are forced partners, not synced allies yet.
3	Ch 2	First Boss Phase 2 forces a Synergy Stagger to break an otherwise lethal guard.	Reluctant tactical respect earned under pressure.
4	Ch 3	First tandem warhorse ride: rear rider grips Stage 1 (rear saddle cantle), arms rigid, sitting far back.	Physical distance on a shared mount communicates guarded pride.
5	Ch 3	Mid-ride banter gets interrupted by danger; bookmark resume drops teasing tone slightly into genuine curiosity.	Cracks the competitive armor while traveling through golden steppe.
6	Ch 4	Companion's hidden player-stress meter triggers an unsolicited defensive peel when your HP drops low.	Trust moves from transactional to protective in live combat.
7	Ch 4	Second tandem ride under storm clouds: rear rider shifts to Stage 2 (front rider's leather belt/waistcoat) for balance; Gaze Priority lingers 0.6 s after the front rider looks away.	First undeniable physical tell of quiet one-sided feelings—never spoken aloud.
8	Ch 5	Story reversal fractures their shared goal; during misty mountain ascent, banter goes quiet and Synergy barks become terse, clipped, yet still flawlessly synchronized.	Tests whether trust survives ideological conflict without melodrama.
9	Ch 5–6	Final slow ride before Boss 3: rear rider reaches Stage 3 (steady hand resting on shoulder/waist); if you play the non-smitten hero, a subtle close-up catches the other withdrawing their hand half a second before you turn.	Peak emotional restraint; fuels Dual-POV replay discovery.
10	Ch 6	Callback mirror of Step 2's traversal assist lands effortlessly mid-Boss 3; epilogue leaves both heroes independent, pursuing their own horizons with unspoken mutual warmth.	Respects both characters' autonomy and dignity.
F. 20 Cheapest High-Impact Details (Under 16.67 ms / 8 GB VRAM)
Reactive Details (Respond to Player — Highest Notice Rate):

Vertex-displacement tall grass parting around boots and horse chest (Video 13 [00:01:58]).
Surface-matched footsteps & horse hooves (mud, stone, wood, shallow water) with tiny dust/splash Niagara puffs.
5-tier Control Rig Gaze Priority (heroes glance at enemies, vistas, and quietly at each other during pauses).
3-stage progressive saddle Hand IK shifting from cantle -> belt -> shoulder across Chapters 3–6.
Rider spine bounce phase-lag (~0.08–0.12 s off horse Rhythm peaks) so riders absorb gallop shock naturally.
Centrifugal banking lean on run turns and horseback corners (force / 600.0f).
Hit-reaction sparks + directional metallic clash audio differentiating block, perfect deflect, and guard-break.
Blood/mud roughness-mask accumulation on boots and lower hems (simple material parameter, fades in water).
Breathing chest additive & subtle weapon-grip shift when stamina drops below 25%.
Nonlinear horse speed drag in shallow streams and mud slopes (Video 30 [00:35:54]).
Horse ear-flick & head-shake idle fidgets when stationary near cliffs or storms.
Submix dialogue ducking + whispered companion callouts during stealth vs. urgent shouts in combat.
Dynamic blade-sheathe metallic ring timed cleanly after combat ends.
Breakable roadside pottery/crates (simple Chaos/swap props) giving tactile world feedback.
Static / Ambient Details (High Atmospheric ROI): 15. Warm-vs-cool golden-path lighting contrast guiding the eye without minimaps. 16. Distant Region 3 landmark spire + drifting smoke plumes visible from Region 1's opening ridge. 17. Screen-Space Fog Scattering shafts cutting through forest canopies and ruins. 18. Flocks of birds/deer scattering at fixed vista triggers (Video 12 [00:05:00]). 19. Drifting embers/petals/mist motes (single cheap merged GPU Niagara sprite emitter per biome). 20. 15+ environmental storytelling vignettes (e.g., half-eaten camp meal + overturned chair) placed at rest overlooks.

G. The First 10 Prototypes to Build (With Objective Pass/Fail Gates)
#	Prototype	Scope Tested	Objective Pass / Fail Test
P1	Input & Camera Latency Rig	DX12 Independent Flip, Reflex/Anti-Lag 2, Enhanced Input + CommonUI, SpringMath OTS camera, Raw Mouse.	PASS: <=45 ms @60 / <=28 ms @120 VRR, zero mouse smoothing, XAG 117 sliders work live.
P2	Lyra-Lite CMC & Dual-Collision Stairs	10-clip locomotion, Stride/Orientation Warping, TurnInPlace, Control Rig FBIK on 30–35° stairs & slopes.	PASS: Zero capsule bounce/floating feet on stairs; distinct Rival A/B feel via Additive Pose Layer.
P3	1v1 Dummy Feel Room (Video 28 Rule)	Socket melee traces (substepped), Press-on-down Parry/Dodge, Priority Buffer, Local Montage HitStop, Strike Assist.	PASS: Blind testers rate hitting 1 non-fighting dummy genuinely satisfying; 60 vs. 120 fps trace parity 100%.
P4	1v5 Combat Director Arena	C++ Weighted Tokens + Hit-React Token Retention, Zone Constraints (crescent/outer ring), Quadrants, Waist Arrows.	PASS: 0 simultaneous opposite-flank impacts; 0 leaked tokens across 50 kills; 0 jittering off-screen arrows.
P5	Tandem Warhorse Kill-Switch Gate	750–850 kg CMC horse, Dual Sockets, Rhythm bounce sync, 3 slope blends, cropped-coat Cloth collider, Auto-Cruise.	PASS (3-week cap): Zero cloak-through-passenger clipping; mount/dismount <=1.6 s; zero camera wall-snaps. FAIL -> scripted travel.
P6	Atomic AI-to-Human Swap & Companion AI	Pawn-owned Mixed GAS ASC, cached AAIController pool, StateTree, stealth invisibility, goal-side follow, Synergy Skill.	PASS: Gauntlet 500-swap soak test = 0 leaked controllers, 0 frozen AI, 0 stealth breaks caused by companion.
P7	Ride-and-Talk FlowGraph + SUDS Slice	Bookmarked dialogue interrupt/resume on dismount/combat + 5-tier Gaze Priority + 3-stage Hand IK swap.	PASS: 20 mid-sentence combat/dismount interrupts cleanly play outro (< dismount time) and resume on remount.
P8	UE 5.8 Markerless Mocap & OTS Sequencer	Single-camera phone capture -> MetaHuman -> stylized rig IK retarget + audio lip-sync + Can Blend gameplay handoff.	PASS: Emotional close-up lands subtext cleanly in blind test with <=4 hours manual Control Rig cleanup per minute.
P9	Mid-Range 8 GB GPU Cold-PSO Benchmark	Stylized PBR blockout slice on Lumen Lite, Hybrid Nanite/LODs, Hair Cards, small-foliage WPO shadows OFF, bundled PSOs.	PASS (physical RTX 4060 8 GB, wiped driver cache): GPU <=14.5 ms @1080p60, VRAM <7.2 GB, 0 hitches >60 ms.
P10	30-Minute Blind Onboarding + Boss 1 Slice	Full Chapter 1->Boss 1 vertical slice + XAG 101–118 audit + SPUD save/reload + Stakes of Marika retry loop.	PASS: Live combat <10 min; >=80% blind testers read rival dynamic & beat Boss 1 in 2–5 tries; 100% XAG floor met.
H. The 25 Biggest Risks, Early Warning Signs & Mitigations
#	Risk	Early Warning Sign	Mitigation
1	Co-op scope creep kills V1.0	Team starts writing RPCs or lobby UI before Boss 1 works solo.	Hard-lock SP V1.0; keep network-clean C++ hygiene only.
2	Two-rider horse eats 30%+ of animation schedule	Mount clip count exceeds 35 or passenger IK breaks on slopes.	Enforce 3-week PT-05 kill-switch -> pivot to scripted chapter rides.
3	Multi-layer cloth clips through rear rider	Long cloak penetrates passenger chest on gallop turns.	Enforce cropped front coats + AddCollisionSource torso proxy.
4	Experimental Mover 2.0 breaks mounting/upgrades	Socket transform lag or API break on engine hotfix.	Stay on battle-tested UCharacterMovementComponent.
5	Unpatched UE 5.8.0/5.8.1 breaks live patches	-basedonreleaseversion cook fails on _Generated_ cells.	Lock UE 5.8.4 and freeze engine version.
6	8 GB VRAM overflow / stutter on RTX 4060	Packaged build exceeds 7.2 GB VRAM or drops below 55 fps.	Lock Lumen Lite, Hair Cards, Hybrid LODs, WPO shadows OFF on small foliage.
7	Runtime PSO compile hitches -> ~40% tech refunds	First-time boss VFX or cutscenes spike >60 ms after cache wipe.	Automated playthrough PSO sweep + mandatory cold-cache Shipping QA.
8	Blanket Nanite slows stylized props & characters	ProfileGPU shows Nanite cluster/visibility overhead > Classic LODs.	A/B benchmark per asset class; Nanite strictly on dense static geo.
9	EQS combat weights become un-debuggable	Enemies bunch up or oscillate when player strafes.	Use Santa Monica's Zone Constraints + Off-Screen Quadrants (Video 28).
10	Close-camera combos knock enemies off-screen	Player whiffs 3rd hit and gets blindsided from behind.	Implement Strike Assist + Hit-Reaction Token Retention (Video 28).
11	Companion steals kills or ruins stealth	Playtesters complain companion alerts guards or takes finishers.	Grant companion stealth invisibility + throttle AI DPS (~35–45%) with high stagger.
12	Possession swap leaks AIController or freezes AI	Released hero stands still or obj list grows per swap.	Pre-spawn cached controllers + bRunPhysicsWithNoController=true + 500-swap soak test.
13	Markerless mocap solve time bottlenecks cinematics	Single 60 s 4K clip takes ~80 min to solve on RTX 3060.	Restrict markerless mocap to flagship scenes; use audio lip-sync for gameplay banter.
14	Dual-POV branching explodes VO & Sequencer cost	Script word count passes 1.4x single-POV estimate.	Share ~80% of Sequencer staging; differentiate POVs via framing, gaze lingers, and concise inner lines.
15	Quiet unrequited romance reads as creepy or invisible	Blind testers miss the feelings or call the rival possessive.	Zero jealousy/confession scenes; validate subtle gaze/Hand-IK reads in PT-10.
16	Stylized art drifts into inconsistent "cheap" look	Outsourced props clash with hero value/roughness hierarchy.	Lock style guide + two-value silhouette sheet during Vertical Slice before outsourcing.
17	Short runtime triggers Steam <2 h refund spike	Fast playtesters beat campaign under 3.5 hours.	Pace golden path to 4.5–5.5 h natural run + Dual-POV + Boss Rematch Gauntlet at $19.99.
18	Single-player narrative invisibility at Next Fest	Wishlist count enters Next Fest under 3,000.	Launch standalone 45-min cliffhanger demo 3+ months early + creator Boss Gauntlet push.
19	Save files break after Day-1 patch	Loading pre-patch .sav crashes or loses relics.	Register FCustomVersionRegistration GUID on Day 1 + serialize FPrimaryAssetId keys only.
20	Unmergeable .uasset conflicts overwrite work	Two devs edit same level/AnimBP and lose days of progress.	Enforce Perforce P4 +l exclusive locks + UE5 OFPA.
21	AI-generated asset sneaks in via contractor	Steam rejects build or community backlash erupts.	Mandatory 5-clause AI rider in all contracts + archived human working files.
22	Music Content-ID strikes Next Fest streamers	YouTube/Twitch demo coverage gets muted/claimed.	Explicit Content-ID-exempt perpetual streaming rights in composer contract.
23	Trademark conflict forces late rename	Cease-and-desist after Steam page launch.	Run USPTO Class 9 clearance + $350 base filing before Coming Soon page goes live.
24	Boss retries feel tedious -> players quit	30+ second walkbacks or unskippable intro cutscenes.	Stakes of Marika instant respawn at boss fog gate + auto-skip intro.
25	Founder burnout / unbudgeted loaded-salary run rate	Milestone slips >2 consecutive sprints without cutting scope.	Pre-defined cut list (outfits -> mini-bosses -> side puzzles -> scripted horse rides) protecting core 3 bosses & relationship.
I. Side-by-Side AAA Quality Checklist
Run our packaged Shipping build side-by-side against reference clips from God of War, Ghost of Tsushima, RDR2, and Uncharted: The Lost Legacy before Beta lock:

Responsiveness: Input-to-photon <=45 ms @60 / <=28 ms @120 VRR; zero dead-frame parry delay; clean feint-cancel inside 0–100 ms startup.
Locomotion & Stairs: Zero foot sliding on starts/stops/pivots; feet plant cleanly on 30–35° stairs with zero capsule hopping.
Close-Camera Readability: Hero occupies ~30–40% screen height in exploration, framing open enough in combat that Strike Assist keeps struck foes centered and waist-ring arrows clearly warn of off-screen strikes.
Hit Weight & Audio: Layered impact SFX + crisp local montage HitStop + directional sparks + camera micro-shake (respecting XAG 117 slider) without obscuring enemy telegraphs.
Companion Presence: AI Hero stays visible near frustum, never blocks doorways, never breaks stealth, never talks over story lines, and visibly sets up Synergy Staggers.
Shared Warhorse Polish: Biomechanically credible 750–850 kg silhouette, non-1:1 Rhythm rider bounce, zero cloak clipping, clean road auto-cruise, and seamless bookmark dialogue resume.
Emotional Subtext & Cinematics: Matched 50–85 mm OTS reverses obeying 180° rule, Can Blend gameplay handoffs, and unmistakable silent tells (Gaze Priority lingers + 3-stage saddle Hand IK).
Technical & Accessibility Floor: Locked 1080p60 (<7.2 GB VRAM) on RTX 4060 8 GB with zero cold-cache PSO hitches, plus 100% XAG 101/102/104/108/117/118 compliance.
J. Consolidated Unproven Items & NEEDS 60 FPS CHECK List
Unproven Items Requiring Live UE 5.8.4 Measurement (Cannot Be Settled by More Reading):

Exact GPU pass times (ProfileGPU) and VRAM peaks for UE 5.8.4 Lumen Lite, VSM, and Hybrid Nanite vs. Classic LODs on physical RTX 3060 12 GB and RTX 4060 8 GB machines (web figures derive from third-party vendor blogs, not Epic whitepapers).
Real-world CPU delta between StateTree vs. Behavior Tree at our small-arena agent count (2–10 actors).
UE 5.8 Markerless Mocap foot-skating tolerance on fast melee swings and facial retarget fidelity on stylized rigs.
Exact companion AI DPS throttle % (starting hypothesis: 35–45%) and rider spine Rhythm phase-lag (starting hypothesis: 0.08–0.12 s) that feel best in blind playtests.
Contextual Animation stability on uneven slopes (<12° threshold) in UE 5.8.4.
NEEDS 60 FPS CHECK List (Cannot Be Measured From 1 fps Video or Web Snippets):

Exact two-rider mount/dismount choreography (leg arc, stirrup contact frame, pillion hand-up blend) in Rise of the Ronin and Red Dead Redemption 2 (Video 12 showed separate horses, not tandem riding).
Exact frame data (startup, active, recovery, cancel windows, dodge i-frames, parry active frames, hit-stop duration) for God of War (2018/Ragnarök), Ghost of Tsushima, Resident Evil 4 Remake, Black Myth: Wukong, and Sifu.
Exact Strike Assist blend curves and off-screen waist-ring indicator fade timings in God of War (2018) (described conceptually in Video 28, not measured frame-by-frame).
Exact camera boom collision pullback speed & easing during tight corridor fights and horseback archway crossings (Video 13).
K. Final Consolidated Knowledge Base Block (KB-FINAL)
KB-FINAL:
  project: "Original PC-First 3P Action-Adventure RPG (2 Selectable Rival Heroes + AI Companion + Shared Non-Combat Horse)"
  engine_vcs:
    ue_version: "UE 5.8.4 (LOCKED; fixes 5.7/5.8.0/5.8.1 World Partition patch cook bug; defer 5.9)"
    vcs_ci: "Perforce P4 (free 5-user tier + OFPA + exclusive +l locks) OR Hosted SVN; GitHub Actions + RunUAT BuildGraph + Gauntlet"
    saves: "sinbad/SPUD + FCustomVersionRegistration GUID (Day 1) + FPrimaryAssetId/FGameplayTag keys (zero raw UDataAsset*)"
  scope_verdicts:
    coop_v1: "DEFERRED to post-launch EOS P2P expansion unless +$150k-$200k & +1 net programmer funded; enforce Day-1 net-clean C++"
    shared_horse: "KEEP (non-combat 750-850 kg draft warhorse, 22.1-25.1% BWR for 188 kg dual load, 35 clips max, 3-week Sprint 1-2 kill-switch)"
    runtime_price: "240m golden path -> 4.5-5.5h natural 1st run (8-9h Dual-POV + Boss Gauntlet) @ $19.99 USD ($24.99 conditional)"
    structure: "6 chapters across 3 handcrafted vertical regions (300-500m footprints, 2 lighting/weather shifts per biome)"
    art_render: "Painterly Stylized PBR + UE 5.8 Lumen Lite + Hybrid Nanite (heavy static only)/Classic LODs + Hair Cards"
  locked_engineering:
    latency_input: "<=45ms @60 / <=28ms @120 VRR; DX12 Independent Flip; Reflex/Anti-Lag 2 ON; Press-on-down Parry/Dodge; Single-Slot Unscaled Buffer; Local Montage HitStop ONLY"
    locomotion_ik: "Lyra-Lite Hybrid CMC (NO Experimental Mover 2.0) + Dual-Collision Stairs + Control Rig FBIK + 1 shared humanoid skeleton + Additive Pose Layers + bSetRefPoseFromSkeleton=true"
    combat_ai_upgraded: "StateTree + C++ Combat Director (Weighted Tokens + Hit-Reaction Token Retention [Video 28 upgrade] + Zone Constraints [scrap EQS weights] + Off-Screen Quadrants + Waist-Ring Arrows + Strike Assist + Angle-Scaled Motion Warping + Hit-React Bump Colliders)"
    companion_handoff: "Pawn-owned Mixed GAS ASC (NO PlayerState ASC) + cached AAIController pool + bRunPhysicsWithNoController=true; stealth invisible; goal-side explore; frustum combat peel; zero escort game-over"
    horse_tech: "CMC dual sockets (Socket_RiderFront/Rear) + Horse-to-Rider Rhythm bounce-peak sync [Video 30] + 3 slope-pitch blends + cropped front jackets + Chaos Cloth AddCollisionSource + 1-button auto-cruise + horse-relative KB+M"
    narrative_audio: "FlowGraph + SUDS (bookmark interrupt/resume); UE 5.8 Markerless Mocap (flagship) + audio lip-sync (gameplay); 5-tier Gaze Priority + 3-stage Hand IK; FMOD Studio (<$600k budget free) + ~18 min adaptive OST (~$6k-$12k)"
    perf_a11y_legal: "16.67ms 1080p60 / <7.2GB VRAM on RTX 4060 8GB (WPO shadows OFF on small foliage + cold-cache PSO sweep); XAG 101/102/104/108/117/118 + Celeste Assist Sliders + ZERO covert DDA; 100% human shipped VO/art/music; USPTO Class 9 ($350 base); Steam + EGS simultaneous (3.5% UE royalty >$1M); standalone 45m demo 3+ mo pre-Next Fest"
