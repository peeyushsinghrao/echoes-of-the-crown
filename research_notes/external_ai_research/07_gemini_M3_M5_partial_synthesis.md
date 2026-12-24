> **Status: RESEARCHED, not APPROVED.** Written by an outside AI tool and saved as received. Words like "LOCKED" or "FINAL" here are that tool's wording, not Founder decisions. Read `RESEARCH_HANDOFF.md` first for known errors and conflicts.

> Early partial version, mostly replaced by file 08. The tool's private working notes were removed.

I need to be straight with you before diving in: **I cannot genuinely open 1,500-10,000 websites, complete all 59 remaining web tracks plus Rounds 2-5, or watch 119 YouTube videos in a single reply.** Per your own Evidence Rules, I will never invent links, quotes, fake page counts, or video timestamps—and **Mode V (watching YouTube footage) cannot be done at all without direct video access.**
That said, I **do** have substantial verified material right now covering major parts of **Mega-Tracks 3, 4, and 5** (W23, W24, W27, W30, W31, W32, W33, W34, W61, W62, W64, W65, W66) plus critical **P2/P3 business, narrative-tooling, legal, and launch findings** (W40, W58, W68, W69). Below is the complete, strictly sourced synthesis of everything verified across the remaining tracks—followed by an exact checklist of what is still genuinely missing.
# 1. Mega-Track 3: Enemies, Group Combat AI & Companion AI (W23, W24, W27)
### W23 — Enemy Roles & Compact 4-Hour Roster
 * **Six-Role Baseline Archetype Matrix (Grade B, *The Level Design Book*):** Classic action-game rosters draw from six distinct silhouettes/roles: **Grunt** (medium speed, weak, close, medium damage), **Squad** (medium speed, average, mid-range, low damage, takes turns as a group), **Leader** (medium speed, average survivability, mid-range, medium damage, buffs allies), **Tank** (slow, strong, close, high damage), **Swarm** (fast, weak, close—note a minor internal contradiction on the page between bullet text saying high close-range damage and the table marking damage Low), and **Sniper** (slow, weak, long-range, high damage, vulnerable alone).
 * **Four-Question Enemy Spec:** Before writing code, every 3D action enemy must define **Health**, **Speed** (faster or slower than the player?), **Damage**, and **Range/Behavior**.
 * **Six Roster Longevity Rules (High-ROI for 4 Hours):** Enforce **Diversity** (distinct feel), **Hierarchy** (clear weak-to-strong ranking), **Longevity** (reuse early types creatively or turn a mid-boss into a later regular enemy), **Emergence** (mixed pairs defeat single-enemy tactics), **Intelligence** (give smart enemies enough HP to actually display their behaviors before dying), and **Consistency** (predictable, exploitable patterns). *Evozon*'s combat design guide likewise warns against inventing enemy types just because other games have them without defining the specific tactical question they ask the player.
 * **Prototype-Tuning Rule:** Block out a placeholder arena in minutes using colored capsules, then make **large** health/damage tuning swings early because small tweaks are imperceptible in first playtests. Bosses follow the same loop while co-iterating the arena layout.
 * **Avoidance vs. Attrition Telegraphing (Grade B, Mike Stout / *Game Developer*):** Action-melee avoidance enemies ask two core questions: *"Can you avoid my damage?"* and *"Can you hit me?"*. Pre-attack delays exist strictly to make the question fair; difficulty should come from overlapping multiple *clearly communicated* questions, not ambiguity. Realistic tones do not need cartoony wind-ups—concise audio/VO tells (e.g., weapon-cocking sound + short bark) carry the telegraph cleanly.
 * Suggested 4-Hour Roster (INFERRED from): Build **4-5 shared-skeleton humanoids** (Grunt, Ranged/Squad, Heavy Tank, Fast Flanker/Swarm, Buff Leader) across your 3 regions—mixing pairings (e.g., Tank + Sniper, Leader + Squad) scales encounter variety without multiplying animation rigs.
### W24 — Group Combat AI, Attack Tokens & UE 5.8 AI Stack
 * **Weighted Attack-Token Director (Grade B/C):** Instead of letting 8 enemies swing simultaneously (unreadable death) or politely queuing 1v1 (boring), route melee permission through a central director:
   * Track used token weight against capacity[difficulty] and enforce per-attack-type cooldowns (now < cooldown[attack.kind]), matching the weighted attack-token architecture described from *id Software*'s GDC 2018 *DOOM* talk.
   * Mirror *Ghost of Tsushima*'s overlapping-cadence rule: Enemy B may *start winding up* while Enemy A finishes, **provided their active hits never land at the same instant**.
   * Prefer on-screen enemies for tokens, and let an enemy directly in front preempt an off-screen token holder.
   * **5 Classic Token Bugs to Design Out:** (1) dead holder never returns its token (freezes encounter), (2) non-token holders standing still and staring, (3) two wind-ups landing simultaneously from opposite sides, (4) silent off-screen attacks, and (5) cutting enemy HP to fix what is actually an over-allocated token cap.
 * **UE 5.5-5.8 AI Tooling (StateTree vs. Behavior Trees vs. EQS):**
   * UE 5.0 introduced StateTree blending Behavior Trees with state-machine States/Transitions ; UE 5.5 added BTTask_RunStateTree and BTTask_RunDynamicStateTree so teams can embed StateTrees inside existing Behavior Trees .
   * UE 5.9 Release Notes add a **new graph view for StateTree** inside the Experimental Unreal Animation Framework (UAF), reinforcing staying on UE 5.8.x for production AI .
   * tomlooman/ActionRoguelike (UE 5.8 main) demonstrates proven C++ Behavior Tree nodes + **EQS** for attack/cover positioning and point-budget bot spawning . noahbutcher97/KatanaCombat_Demo (UE 5.6) lists an AI attack token system alongside clang-tidy checks . *(Note: Official StateTree vs. BT CPU benchmarks and UE 5.8 StateTree bug lists were not available and remain open.)*
   * UE 5.8 ships an official MCP server referenced by AI-authoring tooling, though stability benchmarks are not verified here .
### W27 — Companion AI (Grounded Rules + Verified Gaps)
 * **Verified Cross-Track Rules Carrying Directly Into Companion AI:**
   * Route AI movement requests (RequestDirectMove, RequestPathMove) through the **exact same custom C++ CMC velocity curve pipeline** as the player so your rival companion matches hero weight and deceleration .
       - Reserve **Priority-4 Head Look-At** for companion proximity during calm traversal banter (overridden instantly by stick input or combat targets) .
   * Keep AlwaysTickPoseAndRefreshBones enabled on the companion whenever attacking or within audible footstep radius to prevent 1-frame limb/weapon snaps when turning the close camera .
   * Respect hallway clearances: minimum solo hallway width is 150 cm (2x 60 cm capsule width plus margin) ; widen shared corridors (ESTIMATED >=220 cm) where the companion travels beside you.
   * Note that UE 5.9's Experimental **Mass Characters Plugin** (significance-driven Pawns vs. instanced skeletal meshes) targets large crowds, not a single hero companion .
 * **Explicit Gap:** Slide/transcript contents for *Raising Atreus for Battle in 'God of War'* (Hayato Yoshidome, GDC 2019), *Bringing BioShock Infinite's Elizabeth to Life* , and *Bringing Allies to Life in The Last of Us Part II* (Michal Mach & Bryan Collinsworth, GDC 2021) were not accessible. Both conmoto-dev/UE5-TacticalCompanionAI and SbcInteractive/UE-Combat-AI-Framework remain unreachable/unverified.
# 2. Mega-Track 4: Co-Op Networking, Real Cost & Two-Rider Horse (W28, W30, W31, W32, W33, W34)
### W30 — UE 5.8 Networking Building Blocks & Caveats
 * **Iris Status Discrepancy (VERIFY LOCALLY):** While Chinese trade coverage (*Gcores*, June 2026) reports **Iris Network Replication System** reached Production-Ready in UE 5.8 , a Japanese developer breakdown (zenn.dev) flags a discrepancy between UE 5.8's release notes and Iris's individual documentation page. Audit Iris directly in your installed UE 5.8.x build before enabling it for co-op.
 * **Proven MIT C++ Building Blocks:**
   * Vaei/PredictedMovement (UE 5.7/5.8, v2.3.0): Push-model replication, predicted stamina/sprint/strafe/prone, listen-server mesh extrapolation for simulated proxies, tested at >220 ms latency with zero p.netshowcorrections 1 desync.
   * Vaei/TurnInPlace (>=UE 5.8, v1.8.0): Dedicated-server pseudo-anim sync (AbortTurn StateAlias) plus simulated-proxy curve parsing so remote players never stall inside turn states.
   * Sixze/ALS-Refactored (UE 5.8 main): Push Model, Iris support, and root-motion-source mantling.
 * **Network Regressions to Watch:** Remember **UE-211293** (non-rendered dedicated servers resetting AnimRootMotionTranslationScale to 1.0 for one tick mid-TickCharacterPose)  and GASShooter's logged UE5 montage replication issues (#33, #49) . Also note daftsoftware/DaftMover's jitter workaround (FixedTickFrameRate=60, 100 ms buffered interpolation, 250 ms max) and UE 5.9's Mover network-format break confirm avoiding Mover in v1.0.
### W31 — Real Cost of Adding Online Co-Op (Strong Support for SP v1.0 First)
| Scope Tier (2026 Studio Estimates) | Team & Timeline | Estimated Cost | Key Cost Drivers |
|---|---|---|---|
| Polished Single-Player PC Indie | 2-6 people, 12-20 mo | $50,000-$290,000 | Dev, art, $3K-$15K QA, $5K-$50K marketing, $2K-$10K legal |
| Multiplayer PC Indie | 3-8 people, 12-24 mo | $108,000-$500,000 | Dev $50K-$200K, art/anim $25K-$120K, **networking/servers $10K-$50K**, QA $5K-$25K, marketing $10K-$70K |
|  | Mid-Core 3D / Multiplayer | Varies, 6-12 mo | $80,000-$250,000 |
 * **Hidden Multiplayer Refund Cliff:** Players who launch a multiplayer game, wait 10 minutes in a failed queue, and exit refund within the hour ("every time, no exceptions") . If you ever ship optional 2P co-op, ship **friend-invite P2P/relay only**—never public matchmaking. Together with the ~2x cost/QA ceiling above, this strongly backs **KB-W1's Single-Player v1.0 first** strategy.
 * **Explicit Gap (W28 & W30):** No verified AI-to-human character handoff postmortems (*Resident Evil 5*, *Left 4 Dead*, *It Takes Two*, *Split Fiction*) or SteamSockets/EOS P2P relay setup docs were available.
### W32, W33, W34 — Horses, Two Riders & Equine Biomechanics
 * **Why *RDR2* Rejected Its Early Horse Prototype (Grade B, Tobias Kleanthous GDC 2021 via *PC Gamer*):** The team refused to ship a functional prototype because it had **"discrete speeds, no range, no variation, a limited range of movement, stiff turning, and inconsistent transitions"**. Note *RDR2* drives subtle breed idle twitchiness via an unruliness stat (0x8CBBCC3A, 0-100), includes **Cinema Mode cruise control** (holding X auto-paces roads/gangs during long dialogue rides), still required TU 1.06 to fix bad horse landing animations , and irritated players with forced weapon stow-on-horse animations .
 * **Mount Bug History (*The Witcher 3* Patch 1.07):** Required explicit patches for Roach stopping abruptly before bridges/narrow passages, failing to fall properly, losing gravity, and locking player aim if struck while throwing a bomb mounted—and still suffered wrong auto-nav path choices . *Shadow of the Colossus* adjusts horse posture dynamically on uneven terrain .
 * **Equine Biomechanics That Directly Redesign Your Two-Rider Horse (W34, Grade A/B):**
   * **Weight Distribution:** A horse's Center of Mass carries **58% on the forelimbs and 42% on the hindlimbs**; added rider weight acts like a **"loaded bookshelf,"** increasing mid-back lumbosacral flexion .
   * **Rider-to-Horse Body Weight Ratio (BWR):** Literature consensus shows moderate-speed horses maintain gait/energetics up to **~20-25% BWR** (stockier breeds like Icelandic horses/Taishuh ponies tolerate more; Matsuura et al. 2013 measured <100 kg / **29% BW** for Japanese native horses) . Treadmill tests showed elevated HR/respiration/rectal temp at **25-30% BW** vs. 15-20% (Powell et al. 2008), while Sloet van Oldruitenborgh-Oosterbaan et al. (1995) measured HR/lactate shifts at **12.6-16.3% BW** vs. unloaded.
   * **Actionable Design Consequence (INFERRED from ):** Two equipped heroes (~160-190 kg combined with tack) on a typical 500 kg riding horse hits **32-38% BWR**—visually implausible and well past healthy equine limits! **Make your shared horse a heavy, broad-backed warhorse/draft build (~650-800+ kg, bringing two riders near ~20-28% BWR)**, animate subtle rider pelvic harmony across the four basic gaits (walk, trot, canter, gallop) with diagonal stance-phase bounce at trot, and avoid abrupt bridge-stop nav bugs.
   * **Surface Impact Audio/VFX Cue:** Equine hoof-acceleration tests recorded markedly higher impact accelerations on **turf** (59.8 +/- 28.6 g to 87.7 +/- 41.5 g) than **artificial surfaces** (36.4 +/- 15.7 g to 49.5 +/- 23.8 g), with steel shoes peaking at 53.1-74.2 g —useful grounding for surface-scaled hoof MetaSounds.
 * **Explicit Gap (W33):** Technical breakdowns of **two-rider networking, mount/dismount choreography, and passenger hand-placement clipping** (e.g., *Rise of the Ronin*, *RDR2*) still require dedicated analysis and video review.
# 3. Mega-Track 5: Engine Lock, Architecture, Blender, Indie Survival & AI (W61, W62, W64, W65, W66)
### W61 — UE 5.8/5.9 Stability, Licensing & Feature Matrix
 * **UE 5.8.x Freeze (June 23, 2026):** Official "last planned major Unreal Engine 5 release" ahead of UE6 (ongoing bug-fix patches; future UE5 release only if warranted). Key 5.8 upgrades: **MegaLights** Production-Ready (60 fps current-gen console target), **Lumen Lite** (~2x speed / ~half GPU cost of High Quality, aimed at Switch 2 / low-end PCs), **68% shader count reduction** in *Fortnite* via deduplication, improved PSO pre-caching, 120+ DX12/Vulkan stability fixes, Production-Ready **Chaos Cloth Dataflow**, **MetaHuman Collections** (hybrid Actors + Instanced Skinned Meshes scaling hundreds mobile / thousands high-end), **Control Rig Physics (Beta)**, **5x faster Control Rig Dynamics**, and **Foot Definitions + Retarget Override Sets**.
 * **UE 5.9 Experimental Traps:** UAF, GaiA/NVIDIA Kimodo, Mass Animation/Characters, and Mover 5.9 are all **Experimental**; Mover 5.9 breaks 5.8 callbacks silently and makes resaved assets incompatible with 5.8. Only **MetaHuman Animator Markerless Mocap** (Beta, single-camera video -> full-body anim w/ Enable Tilt Correction + SMPL-FN skeleton) warrants optional *offline sandbox* use exporting FBX back to UE 5.8 .
 * **Unreal Royalty:** Secondary summary reports **5% gross revenue above the first $1M USD per product**, with **Epic Games Store sales excluded** (confirm against Epic's latest official EULA before launch) .
### W62 — Project Architecture, Save Persistence & CI
 * **Save & Streaming-Region Persistence:** Adopt sinbad/SPUD (MIT, UE5)—zero-method ISpudObject marker interface, SaveGame UPROPERTY tagging, automatic hidden/transform/controller-rotation/physics-velocity/movement-velocity saves, dynamic actor respawning via non-SaveGame FGuid SpudGuid, destroyed-actor persistence, and **unload/reload streaming-level state retention** (ASpudStreamingVolume)—a clean fit for 3 interconnected handcrafted regions with return visits.
 * **CI/CD & Testing Baseline:** Follow the validated multi-engine plugin CI pattern: unity + non-unity editor and **Shipping** builds, automated runtime/editor tests, and **cooked PSO warmup smoke tests** (e.g., draining 1,961 PSOs in 23.3 s on UE 5.8, confirming package version 1018 across 5.7/5.8) . UE 5.1/5.2 release notes confirm **Gauntlet** metadata and namespace support, though deep UE 5.8 Gauntlet tutorials were not opened . Combine with tomlooman/ActionRoguelike's UE 5.8 AssetManager async loading, object pooling, and DX12 PSO precaching patterns .
### W64 — Blender-to-UE 5.8 Pipeline
 * **Format Verdict:** Use **FBX** (not glTF or BVH) for skeletal animation import; glTF animation reliability lagged FBX as of UE 5.4, BVH lacks direct UE5 import, and MetaHuman glTF export has crashed UE.
 * **Four Mandatory FBX Rules (Grade B/C, *MoCap Online*):**
   1. Export in **centimeters** (or set UE5 Import Uniform Scale = 0.01) to stop 100x oversized characters .
   2. Fix Maya Y-up 90 deg X-axis armature rotation via Ctrl+A -> Apply -> Rotation in Blender .
   3. Check **Ignore Leaf Bones** to prevent spurious zero-length terminal bones breaking retargeting .
   4. Match DCC and UE frame rates (a 24 fps clip imported into a 30 fps project plays 25% slower unless frame-rate override is set) .
 * **Two-Hero Retargeting Win:** Pair UE 5.4's Automatic Bipedal Retargeting + Post-Retarget Phase (IK bones, root motion, curve remapping) with **UE 5.8's Foot Definitions + Retarget Override Sets**, and *Deep Haul*'s Cascadeur -> Manny -> Force Root Lock workflow for clean locomotion.
### W65 — Small-Team Budgets, Slip Math & Survival
*(Note: Developer-cost articles below synthesize surveys/vendor rates—not measured industry medians.)*
| Team Configuration | Typical Budget Range | Timeline | Post-Launch / Key Risk |
|---|---|---|---|
| Solo Dev (incl. living cost) | $30K-$60K ($5K-$50K direct + $40K-$100K/yr opp. cost) | 1-3 yrs | $10K-$30K (3-6 mo patches); legal $1K-$5K; store/publish $3K-$15K |
| 2-Person (Coder + Artist) | $50K-$150K | 1-2 yrs | Lowest coordination overhead |
| 2-5 Person Indie | $75K-$250K (opp. cost) / $50K-$400K | 1-2 yrs | Requires real project management |
| 5-Person Mid-Scale (US Loaded) | $1.73M-$1.93M (5-15 tier: $400K-$3M) | 18 mo | $945K team, $40K-$80K audio, $50K-$70K loc, $100K-$200K mktg, 15% contingency |
 * **Why Early Exit Gates Save Studios:** At $70K/month burn, a 6-month slip costs **$420K** . Stopping after a **prototype costs ~$69K** versus stopping after **production at ~$535.5K** .
 * **Benchmarks & Rates:** *Clair Obscur: Expedition 33* = **under $10M, ~30 core devs** . *(A single Reddit comment puts Hellblade at 20 devs / $10M / $30M revenue / 3-month break-even—treat as **WEAK/Grade D** pending Ninja Theory's GDC talk.)* Contract rates: NA dev $90-$150/hr (general contract coders $40-$120/hr); Indian studios $18-$49/hr (Upwork median ~$28/hr); Eastern Europe 6-person pod $45K-$70K/mo. *FMOD Studio* is free under ~INR 1.68 crore/yr .
### W66 — Generative AI in Late 2026: Proof, Law, Disclosures & Backlash
 * **Adoption Reality:** GDC 2026 *State of the Game Industry* reports **40% of game industry professionals** use generative AI tools. For 3D asset generators (Meshy AI, Kaedim), studios still budget manual retopology cleanup on hero assets .
 * **Valve's Jan 17, 2026 Steam AI Policy (CRITICAL):**
   * **Must Disclose (player-facing ONLY):** Pre-generated shipped art, audio/VO, text/localization, store/marketing/Community art, **fully AI-generated shipped code** (Valve confirmed *"code included"*), and live runtime AI (must list guardrails; live AI adult-only sexual content is strictly prohibited).
   * **Exempt:** Internal dev-efficiency tools—GitHub Copilot, AI debugging, non-shipped concept ideation, Substance 3D Firefly background use.
   * **Market Trend:** Rose from ~1,000 games (2024) to 8,000 (H1 2025), ~1 in 3 new releases by mid-2026 , and **120 of >300 releases (40%)** in the week before June 2026 Steam Next Fest . Skews heavily small: **47% of 2026 games with <10 reviews vs. 14% with >=1,000 reviews** (self-reported analysis, not Valve data) .
   * **Legal Liability:** Checking Steam's box **shifts 100% of copyright liability to you**, and Valve can still **reject** disclosed games on training-data provenance.
 * **Copyright, EU AI Act, Platforms & SAG-AFTRA:**
   * **US Copyright:** On **March 2, 2026**, the Supreme Court declined to hear *Thaler v. Perlmutter*, keeping human authorship a bedrock copyright requirement . Prompt-only outputs are unprotectable; document human edits outside AI tools and compilation/arrangement (*Zarya of the Dawn*) .
   * **EU AI Act Article 50:** Transparency/marking and deepfake disclosure rules applied **August 2, 2026** (legacy machine-readable marking deferred to **December 2, 2026**) .
   * **Other Stores:** Google Play mandates visible adjacent "Generated by AI" labels for runtime AI; Apple requires third-party AI consent/opt-out ; **Epic Games Store** had no mandatory AI disclosure form as of mid-2026 .
   * **Voice Acting Rule (CRITICAL FOR YOUR 2-RIVAL STORY):** Under the **2025 SAG-AFTRA Interactive Media Agreement** (ratified 95%), union voice replicas require separate written consent, ban name-prompting without consent, and mandate **>=7.5x scale pay** for real-time generation. Worse, **Embark's *ARC Raiders* (2025)** used *licensed* AI TTS voice lines and **still faced backlash severe enough to force post-launch human re-recording** . **Policy Verdict:** Use AI internally for coding/debugging/prototyping only; **keep all shipped voice acting, hero art, and key narrative 100% human-authored.**
# 4. Key P2/P3 Highlights (W40, W58, W68, W69)
 * **Dialogue & Quest Architecture (W40):** sinbad/SUDS (MIT, 100% human-written C++, Ink/Yarn-style text scripts, localization comments, native SPUD save hooks) paired with MothCocoon/FlowGraph (MIT, async UObject quest/event graph modeled after *Witcher 3* / Reikon tools) gives you a full indie narrative stack.
 * **Audio & Contractor Legal Protection (W58, W68):** *Sonniss GDC Game Audio Bundle* provides royalty-free professional SFX alongside *Fab*. Add a **5-clause AI rider** to every contractor contract: AI-use disclosure, human-authorship warranty, ownership fallback license, training-data indemnification, and platform compliance.
 * **Steam Pricing, Refunds & 4-Hour Runtime Warning (W69):**
   * Automatic refunds cover <2h played / <14 days owned . Consensus indie refund rates run **10-15%** (lower for roguelite/survival at 4-10%, **18-40%** for walking sims, sub-2h narratives, and broken launches) . Timing split: ~60% under 30 min, ~25% at 30-90 min, ~15% at 90-120 min *(developer-reported consensus, no published sample size)* .
   * **By price:** <$5: 8-12% | $5-$15: 10-15% | $15-$30: 12-18% | $30+: 15-25% . **Top triggers:** technical issues/crashes **~40%**, store-page mismatch **~25%**, too short **~15%**, buyer's remorse **~10%** .
   * **Net revenue:** Valve takes **30%** (under $10M) + $100 recoupable Steam Direct fee; after tax/refunds, self-published studios keep **~60% of list price** .
   * **Strategic Warning for Your 4-Hour Target:** Paid content guidelines advise **>=3-4h for puzzle/platformers** and **>=6+h for narrative games** . A **4-hour action RPG priced at $20-$30** invites "mental math" refunds unless **dual-hero replayability** (playing the second rival's perspective/combat style), NG+, or boss-rush pushes meaningful playtime past 6+ hours—or price lands lower ($12-$18)! Make the **first 10-30 minutes** play like an exciting vertical-slice demo, not a slow tutorial .
# 5. Newly Audited Repositories & Tools
| Link | What It Solves | UE Version | Last Update | License | MP | Code Quality | Known Issues | Verdict |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| sinbad/SPUD | Save/load + streaming-level persistence (ISpudObject, SaveGame, SpudGuid) | UE 5 | Not listed | **MIT** | Not stated | Clean C++ + BP plugin (ASpudStreamingVolume) | Must save all levels before PIE (Save All Levels On PIE) | **ADOPT** *(ideal for 3-region persistence)* |
| sinbad/SUDS | Text-script dialogue system (localization, vars, events, SPUD hooks) | UE 5 | Recent 2026 (icons/build older) | **MIT** | Not stated | High: 100% human-written C++ (rejects LLM PRs) | Core omits cutscene/camera integration (paid SUDS Pro) | **ADOPT / REFERENCE** *(for rival banter)* |
| MothCocoon/FlowGraph | Async UObject event/quest/narrative graph editor | UE 5.x | Active (topic lists recent update) | **MIT** | Not stated | Clean Reikon/*Witcher*-inspired editor graph | Source/MP sync not audited yet | **ADOPT / REFERENCE** *(quest flow)* |
| noahbutcher97/KatanaCombat_Demo | UE 5.6 melee demo w/ AI attack token system | UE 5.6 | Not listed | **UNVERIFIED (FLAG)** | Not stated | Compiles w/ clang-tidy  | UI/IK/finishers listed as future work; audit license | **REFERENCE** *(audit license first)* |
| conmoto-dev/UE5-TacticalCompanionAI | Companion AI (master checklist) | **NOT FOUND** | Unreachable | **UNKNOWN (FLAG)** | Unknown | Unreachable | Missing / private / renamed | **UNVERIFIED** |
| SbcInteractive/UE-Combat-AI-Framework | Enemy combat AI (master checklist) | **NOT FOUND** | Unreachable | **UNKNOWN (FLAG)** | Unknown | Unreachable | Missing / private / renamed | **UNVERIFIED** |
# 6. Actionable Summary Delta (KB-M3M4M5-PARTIAL)
```yaml
kb_id: KB-M3M4M5-PARTIAL
inherits: [KB-W1, KB-W6, KB-W7, KB-W9, KB-M1, KB-M2]
enemy_ai_w23_w24:
  roster_target: "4-5 shared-skeleton humanoids (Grunt, Squad, Heavy Tank, Flanker, Leader) + boss arena co-iteration"
  token_director: "Weighted capacity[difficulty] + per-attack-kind cooldown; allow staggered wind-ups with non-overlapping impact times; return token on death/interrupt"
  ue5_ai_stack: "UE 5.8 Behavior Trees + EQS (+ BTTask_RunStateTree where helpful); defer UE 5.9 StateTree graph/UAF"
coop_and_horse_w30_w34:
  iris_check: "Audit UE 5.8 Iris doc-page vs release-note Production-Ready discrepancy before enabling"
  coop_verdict: "SP v1.0 strongly validated (MP adds ~2x budget/QA; no public matchmaking -> P2P invite-only if added)"
  shared_horse_design: "Heavy draft/warhorse (~650-800+ kg) to keep 2-rider BWR near 20-28% (vs 32-38% on 500 kg horse); smooth continuous gaits + auto-road cruise option"
engine_pipeline_legal_w61_w69:
  ue_royalty: "5% gross above $1M USD/product, EGS excluded (verify latest Epic EULA)"
  save_narrative_stack: "SPUD (MIT) + SUDS (MIT) + FlowGraph (MIT)"
  blender_fbx: "FBX over glTF; cm scale (0.01), Apply Rotation, Ignore Leaf Bones, match FPS, UE 5.8 Foot Defs + Retarget Override Sets"
  ai_policy: "Internal code/debug tools OK (exempt on Steam); 100% human VO/hero art/narrative (ARC Raiders backlash, Thaler v. Perlmutter, SAG-AFTRA 2025 IMA, EU AI Act Art. 50 Aug 2 2026)"
  runtime_price_warning: "4h narrative ARPG @ $20-$30 risks 12-18%+ refund cliff; add 2nd-rival replayability toward 6h+ or price lower; frontload first 10-30 min"

```
# 7. Exact Status: What Is Still Genuinely Unfinished
To finish the *entire* Master Prompt without skipping or faking evidence, these items still need dedicated future work:
 1. **P1 Gaps (needs targeted deep pass):** W28 (AI-to-human co-op handoff games/bugs), W27 (*Atreus*, *Elizabeth*, *TLOU2* companion postmortems), W24 (UE 5.8 StateTree vs. BT CPU benchmarks & EQS costs), W30 (SteamSockets / EOS P2P relay architecture), W33 (two-rider seating/sync/mount-dismount engineering), W62 (UE 5.8 Gauntlet automated functional tests).
 2. **P2 Tracks Not Yet Deeply Researched:** W2-W4, W8, W12, W14-W15, W20-W21, W25, W29, W35-W39 (rivals, one-sided love, 4-hour plot), W43-W46 (world/culture, compact-feel-large, clutter-free guidance), W49, W52-W54, W58 (deep foley/mix), W60 (deep UI/XAG specs), W63 (RTX 3060/4060 Lumen Lite/Nanite/PSO ms budgets), W67 (QA pipelines).
 3. **P3 Tracks Not Yet Deeply Researched:** W5, W16, W22, W26, W41-W42, W47-W48, W50-W51, W55-W57, W59 (adaptive music/rates), W68 (Fab/music/trademark legal deep dive), W69 (Next Fest wishlist conversion benchmarks & direct indie comps).
 4. **Rounds 2-5 (DEEPEN / CHALLENGE / PANEL / DECIDE):** Not yet run (only W1 R3 was completed previously).
 5. **Mode V (119 YouTube Videos + Step 7 Game Bible):** **Requires a video-capable workflow** to observe footage and record genuine [h:mm:ss] timestamps. Until you run those in a video-capable tool (or supply transcripts), any Mode V analysis would violate your own Evidence Rules.
Would you like me to do a more in-depth research instead and propose a research plan?
