> **Status: RESEARCHED, not APPROVED.** Written by an outside AI tool and saved as received. Words like "LOCKED" or "FINAL" here are that tool's wording, not Founder decisions. Read `RESEARCH_HANDOFF.md` first for known errors and conflicts.

Part 1: Mode V Developer Talk Extractions (Closing Remaining Design & Systems Rules)
Five high-priority developer talks from the Master List were queried. Four returned full spoken transcripts (SAID; slides and video clips NOT VISIBLE), and one was unavailable.

Video 29: Raising Atreus for Battle in God of War (GDC 2019 — Hayato Yoshidome)
Source: http://www.youtube.com/watch?v=lbyGzzcKg9U (Full 56m 43s transcript; SAID)

Split Autonomous vs. Directed AI Into Separate Tracks: Separating autonomous behavior from player-commanded actions ("Son Button") made tuning and debugging dramatically cleaner (SAID).
Position Behind the Player's Target (3–4 Second Rule): Trying to keep Atreus "safe" made him look erratic, and splitting the battlefield pushed him off-screen (SAID). Positioning him behind the player's active melee target within a 3–4 second post-up rule kept him in frame with unmistakable double-team intent (SAID,).
Off-Screen Frustum-Edge Warping (Reliability Beats Realism): When off-screen, teleport the companion to the camera frustum edge closest to the player's target immediately; players never see it and only judge whether their partner reliably shows up (SAID,).
Read Enemy Hit-Reaction State, Never Player Attack ID: The companion decides follow-ups by inspecting the enemy's current hit-reaction state (launched, tripped, pinned, blocking) rather than parsing every player move, and strictly respects a Reaction Hierarchy so a weak companion strike never cancels a player's heavy stagger or ledge knockback (SAID,).
Fire Flashy Assists During Player Recovery Windows: The highest-visibility moment for autonomous partner follow-ups is during the recovery frames of the player's heavy moves, when the player's eyes finally have bandwidth to register what the partner did (SAID).
Danger Meter Formula: Accumulates from nearby enemy count, low player HP, and defensive inputs (blocking/dodging), then resets immediately when the player attacks; crossing threshold triggers an aggro-peeling spread attack that buys breathing room (SAID).
Directed Command Reliability & Boss Immunity: Commanded actions must interrupt every autonomous companion animation (never round-robin throttled), allow projectile pass-through on minor occlusion so the button never feels broken, and respect signature-attack interrupt immunity on enemies/bosses so command spamming cannot cheese fights (SAID,,).
Strict Companion DPS Cap & Narrative Modulation: Even fully upgraded, companion damage must never surpass the hero's (SAID). Modulating autonomous competence across the story—starting restrained, briefly breaking obedience during an Act II/III rift, and unleashing full synergy at the climax—turns AI code into emotional payoff (SAID).
Failed Attempts to Avoid: Battlefield splitting, manual Offensive/Defensive stance toggling (too much cognitive load mid-fight), Ice Arrows (competed with Kratos's own frost kit), tag-and-detonate explosions (destroyed juggle hierarchy), and "teach AI via behavior" systems (SAID,,,).
Video 34: Do You Copy? Dialog System and Tools in Firewatch (GDC 2017 — William Armstrong & Patrick Ewing)
Source: http://www.youtube.com/watch?v=wj-2vbiyHnI (Full 58m 22s transcript; SAID)

Scoped Blackboards: Split narrative state into Global, Chapter/Day, and Per-Object blackboards so local chapter flags never pollute later acts (SAID).
Treat Missing Facts as Context + Expose Priority Padding: Matching on the absence of facts lets characters project assumptions onto a quiet player (SAID). Because sorting solely by "most conditions matched" breaks when facts imply one another, add a manual priority pad/weight override so pivotal story bombs always win (SAID).
CRITICAL ARCHITECTURE RULE — Make Conversations First-Class Containers: Representing multi-line branching dialogues as loose event chains caused modal locks (black bars, uninterruptible flags, disabled radio) to get permanently stuck whenever a designer added a new early exit (SAID). Wrap every conversation in a First-Class Conversation Object that guarantees state cleanup across all exit paths, paired with an in-editor "Force Unlock Dialogue" panic button (SAID,).
Live Dual-Actor Recording + Manual Millisecond Pacing: Record both leads simultaneously on a live call (each capturing local WAV audio) so their banter reacts to real human cadence, then hand-tune inter-line gaps (typically 200 ms to 600 ms) inside the engine (SAID,).
Localization & Orphan-Fact Hygiene: Assign persistent unique Line IDs from Day 1 (using English text as dictionary keys broke every translation whenever a typo was fixed), test UI early with Pseudo-Localization (Wide for German length expansion + Unicode diacritics), keep dialogue data human-readable for automated orphan-fact scans, and log unplayed line IDs during beta (SAID,,,).
The "Six Turtles" Placement Trick: To ensure players discover key optional character beats without railroading them, place multiple candidate trigger locations across a region and make whichever one the player finds first canonical (SAID).
Video 35: Uncharted: The Lost Legacy — The Secret To Writing Chloe And Nadine (PlayStation Access — Josh Scherr)
Source: http://www.youtube.com/watch?v=IVXlwuMBOf0 (Full 7m 41s transcript; SAID)

Design Friction Around Contrasting Methods, Not Petty Bickering: Pairing an improvisational, pragmatic risk-taker against a disciplined military planner generates natural conflict and makes "do they learn to trust each other?" the central engine (SAID).
Differentiate Playable Heroes Through Combat Choreography: Even while preserving identical controls, distinct fighting animations and posture prevent the second hero from feeling like a reskin (SAID).
Grounded Antagonist Credibility: Calm, intelligent antagonists who genuinely believe they are restoring order land harder in brief screen time than shouting brutes (SAID).
Scope-Creep Reality Check: The Lost Legacy began as small DLC and ballooned into a full standalone release because character introductions, deep spaces, set pieces, and slow moments all consume schedule (SAID)—confirming our hard 3-region ceiling.
Video 57: Master of the Katana: Melee Combat in 'Ghost of Tsushima' (GDC 2021 — Chris Zimmerman)
Source: http://www.youtube.com/watch?v=1ih5BxnJu2I (Full 49m 31s transcript; SAID)

300 ms Human Reaction vs. Fast Anticipation: Simple visual reaction takes ~300 ms—slower than a fast sword strike under 250 ms—so opening enemy swings must carry readable wind-ups, while combo follow-ups can accelerate because humans anticipate rhythm (SAID,). Adding "realistic" human tracking delays to NPCs tested as sloppy and buggy; enemies must track player movement cleanly (SAID).
Anti-Flutter Block Timer ("Hide the Cheese"): Even internal developers compulsively spammed block to guarantee parries while hating how it felt. Track an effective block time that penalizes rapid flutter-tapping so the strongest strategy stays the most enjoyable one (SAID,).
Overlapping Wind-Ups + Parry Interrupts Nearby Buddies: Allow Enemy B to begin winding up while Enemy A finishes—strictly enforcing distinct impact timestamps—and make a successful parry interrupt nearby allies' active wind-ups to guarantee a clean counter window (SAID,).
Turn Off-Screen Ranged Enemies Into an Audio Cue: Silent off-screen archers forced repetitive stealth-first clears; muting them during melee made them forgettable. A crisp vocal warning ("Dosho!") paired with nearby melee foes visibly ducking turns ranged threats into a direction-agnostic audio dodge test (SAID,).
Carrots Over Sticks & Cutting Cognitive Load: Flashing the enemy guard meter on heavy hits plus tuning heavy block damage cut light-attack spam from over 90% to under 65% without nerfing light attacks (SAID,). Replacing chorded multi-tool inputs (R1 + face button) with one active tool on a single button increased tool usage by 30–40% under pressure (SAID).
Front-Load Your Best Ideas & Never Ship a Weak v1 Ability: Players "satisfice" on the first strategy that works; every new skill must feel awesome on its very first use, and the first 15 and 60 minutes must carry your best hooks (SAID,).
Avoid the Prototype "Irrational Exuberance to Despair" Trap: Playtesters round up on obvious placeholders and round down on almost-finished polish. In combat prototypes, make controls, animation, SFX, and camera representative and omit everything else completely (SAID,,).
Video 37: Hellblade: An Independent AAA Experiment (GDC)
Source: http://www.youtube.com/watch?v=lL9X1Z0OAbs — UNAVAILABLE (YouTube returned private/removed). Excluded per Evidence Rule 5.

Part 2: UE 5.8.4 C++ Architecture Specification for Prototypes P3 & P4
All systems obey our locked rules: UE 5.8.4, Pawn-owned Mixed GAS ASC, no GetPlayerPawn(0), local-only montage HitStop, no Experimental Mover 2.0, and no monolithic EQS combat weights.

Module Dependency Layout
Source/ProjectRivals/
 Combat/
   CombatTypes.h                    // Tokens, quadrants, hit-reaction hierarchy enum
   CombatDirectorSubsystem.h/.cpp   // UTickableWorldSubsystem: tokens, zones, impact staggering
   CombatStrikeAssistComponent.h/.cpp // Strike Assist, angle-scaled Motion Warping, anti-flutter block
 Companion/
   CompanionCombatBrainComponent.h/.cpp // Enemy-state reaction hook, Danger Meter, frustum warp

1. CombatTypes.h — Shared Enums & Structs
#pragma once

#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "CombatTypes.generated.h"

/** Video 29 [00:23:36]: Strict reaction hierarchy so companion hits never downgrade player staggers. */
UENUM(BlueprintType)
enum class ECombatReactionPriority : uint8
{
   None            = 0,
   LightFlinch     = 10,
   CompanionBump   = 15,
   HeavyStagger    = 30,
   GuardBroken     = 40,
   LaunchOrAir     = 50,
   KnockdownLedge  = 60,
   PairedFinisher  = 90
};

UENUM(BlueprintType)
enum class EWorldQuadrant : uint8
{
   NorthEast,
   NorthWest,
   SouthEast,
   SouthWest
};

USTRUCT(BlueprintType)
struct FCombatTokenReservation
{
   GENERATED_BODY()

   UPROPERTY()
   TWeakObjectPtr<AActor> Enemy;

   int32 TokenCost = 0;
   double ScheduledImpactTime = 0.0;
   double RetentionExpiresAt = 0.0; // Video 28 [00:38:41]: Power-play retention on hit-react
   bool bInHitReactRetention = false;
};

USTRUCT(BlueprintType)
struct FEnemyCombatSlot
{
   GENERATED_BODY()

   UPROPERTY()
   TWeakObjectPtr<AActor> Enemy;

   int32 BaseTokenCost = 4;
   float DesignerPriority = 1.0f;
   float PriorityRangeCm = 900.0f;
   bool bIsRanged = false;
   bool bIsAggressive = false;
   bool bWasOnScreen = false;
   EWorldQuadrant LockedOffscreenQuadrant = EWorldQuadrant::NorthEast;
   FVector AssignedZonePoint = FVector::ZeroVector;
};

2. CombatDirectorSubsystem.h — Weighted Tokens, Power-Play Retention, Impact Spacing & Zone Constraints
#pragma once

#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "CombatTypes.h"
#include "CombatDirectorSubsystem.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCompanionParryInterrupt, AActor*, ParriedInstigator);

/**
* Central C++ Combat Director (KB-M2 + Video 28 + Video 57).
* Replaces monolithic EQS weighting with deterministic Zone Constraints + Off-Screen Quadrants.
*/
UCLASS()
class PROJECTRIVALS_API UCombatDirectorSubsystem : public UTickableWorldSubsystem
{
   GENERATED_BODY()

public:
   virtual void Tick(float DeltaTime) override;
   virtual TStatId GetStatId() const override { RETURN_QUICK_DECLARE_CYCLE_STAT(UCombatDirectorSubsystem, STATGROUP_Tickables); }

   /** Register active target hero (controller-agnostic; supports hot-swap or future 2P). */
   void RegisterHero(AActor* HeroActor);
   void UnregisterHero(AActor* HeroActor);

   void RegisterEnemy(AActor* Enemy, int32 TokenCost, float Priority, float PriorityRangeCm, bool bIsRanged);
   void UnregisterEnemy(AActor* Enemy);

   /**
    * Request attack execution from StateTree.
    * Enforces: (1) Token budget, (2) Per-attack cooldown, (3) Video 57 distinct impact spacing.
    */
   bool RequestAttackToken(
       AActor* Enemy,
       AActor* TargetHero,
       FGameplayTag AttackKindTag,
       float WindupSeconds,
       float AttackCooldownSeconds);

   /** Video 28 [00:38:41]: Death releases immediately; hit-react retains token briefly for player power-play. */
   void NotifyEnemyEnteredHitReact(AActor* Enemy, float RetentionDurationSeconds = 1.1f);
   void ReleaseTokensImmediately(AActor* Enemy);

   /** Video 57 [00:09:16]: Successful parry interrupts nearby buddies' active wind-ups for clean counter window. */
   void NotifyPlayerParrySuccess(AActor* HeroActor, AActor* ParriedEnemy, float BuddyInterruptRadiusCm = 450.0f);

   /** Query deterministic Zone Constraint goal (Front Crescent vs. Outer Ring + Locked Quadrant). */
   bool GetZoneGoalForEnemy(AActor* Enemy, FVector& OutWorldLocation) const;

   UPROPERTY(BlueprintAssignable)
   FOnCompanionParryInterrupt OnParryBuddyInterrupt;

protected:
   /** Difficulty-scaled static token pool (Video 28 [00:58:55]: e.g., Story=8, Balanced=10, Tactical=14). */
   UPROPERTY(EditDefaultsOnly, Category="Director|Tokens")
   int32 MaxTokenPool = 10;

   /** Video 57 [00:08:13]: Minimum real-time gap between any two enemy attack impacts on the same hero. */
   UPROPERTY(EditDefaultsOnly, Category="Director|Cadence")
   float MinImpactSeparationSeconds = 0.42f;

   /** Video 28 [00:14:15]: Front aggressive crescent radii and half-angle. */
   UPROPERTY(EditDefaultsOnly, Category="Director|Zones")
   float CrescentMinRadiusCm = 210.0f;

   UPROPERTY(EditDefaultsOnly, Category="Director|Zones")
   float CrescentMaxRadiusCm = 360.0f;

   UPROPERTY(EditDefaultsOnly, Category="Director|Zones")
   float CrescentHalfAngleDeg = 52.0f;

   UPROPERTY(EditDefaultsOnly, Category="Director|Zones")
   float AggressiveSeparationCm = 135.0f;

   /** Video 28 [00:14:53]: Wider angular spacing for back-row passive enemies so they remain visible between front foes. */
   UPROPERTY(EditDefaultsOnly, Category="Director|Zones")
   float PassiveOuterRadiusCm = 520.0f;

   UPROPERTY(EditDefaultsOnly, Category="Director|Zones")
   float PassiveLateralSpacingDeg = 28.0f;

private:
   void RecomputeAggressionAndZones(double Now);
   void PruneExpiredReservations(double Now);
   EWorldQuadrant ComputeWorldQuadrant(const FVector& HeroLoc, const FVector& EnemyLoc) const;
   bool IsEnemyInHeroFrustum(const AActor* Hero, const AActor* Enemy) const;

   TArray<TWeakObjectPtr<AActor>> RegisteredHeroes;
   TArray<FEnemyCombatSlot> EnemySlots;
   TArray<FCombatTokenReservation> ActiveReservations;
   TMap<FGameplayTag, double> AttackKindCooldownExpiry;
   double LastDirectorEvalTime = 0.0;
};

Core C++ Logic Rules for CombatDirectorSubsystem.cpp (Prototypes P3 & P4)
Aggression Sort (RecomputeAggressionAndZones, every 0.20 s): Score each eligible enemy using Santa Monica's four-tier order: (1) Not staggered/dead, (2) Designer priority within PriorityRangeCm, (3) Currently targeted by player soft-lock/hard-lock, (4) On-screen frustum bonus + angle + inverse distance. Assign bIsAggressive = true in sorted order until MaxTokenPool is exhausted.
Distinct Impact Spacing (RequestAttackToken): Compute ProposedImpact = Now + WindupSeconds. Reject if AttackKindTag is on cooldown, if UsedTokens + Cost > MaxTokenPool, or if any active reservation has FMath::Abs(Res.ScheduledImpactTime - ProposedImpact) < MinImpactSeparationSeconds. This naturally enables Ghost of Tsushima's overlapping wind-ups while guaranteeing zero simultaneous opposite-flank hits.
Hit-Reaction Retention (NotifyEnemyEnteredHitReact): Instead of deleting the reservation immediately on stagger, flag bInHitReactRetention = true and set RetentionExpiresAt = Now + RetentionDurationSeconds (extended to 1.8 s on air launch). On death (ReleaseTokensImmediately), remove immediately so arenas never stall.
Zone Constraints + World Quadrants (GetZoneGoalForEnemy): On-screen aggressive foes select navmesh-projected points inside the front crescent obeying AggressiveSeparationCm. Off-screen foes lock their EWorldQuadrant when leaving view and are never forced back onto screen until the player turns to look at them—preventing enemies from walking into the hero's back and eliminating waist-arrow jitter.
3. CombatStrikeAssistComponent.h — Strike Assist, Angle-Scaled Warping & Anti-Flutter Parry
#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "CombatStrikeAssistComponent.generated.h"

class UMotionWarpingComponent;

/**
* Attached to Hero Pawns. Implements:
* - Video 28 [00:34:56]: Strike Assist (camera-aligned knockback redirection)
* - Video 28 [00:28:12]: Angle-Scaled Motion Warping ("suck-to-target")
* - Video 57 [00:10:29]: Anti-Flutter Effective Block Timer
*/
UCLASS(ClassGroup=(Combat), meta=(BlueprintSpawnableComponent))
class PROJECTRIVALS_API UCombatStrikeAssistComponent : public UActorComponent
{
   GENERATED_BODY()

public:
   /** Computes camera-blended knockback direction so close-camera combos keep struck enemies centered. */
   UFUNCTION(BlueprintCallable, Category="Combat|StrikeAssist")
   FVector ComputeStrikeAssistVector(
       const FVector& RawKnockbackDir,
       const FVector& CameraForwardXY,
       float CameraPullWeight = 0.65f) const;

   /** Scales Motion Warping lunge distance down as target moves off-center to stop disorienting lateral camera lurches. */
   UFUNCTION(BlueprintCallable, Category="Combat|MotionWarping")
   void ConfigureAngleScaledWarp(
       UMotionWarpingComponent* MotionWarping,
       FName WarpTargetName,
       const AActor* TargetActor,
       float BaseMaxWarpCm = 240.0f,
       float StopDistanceCm = 105.0f) const;

   /**
    * Video 57 [00:10:29]: Prevents block-button flutter exploits.
    * Rapid re-presses within FlutterResetSeconds inherit the previous block timestamp instead of granting fresh parry frames.
    */
   UFUNCTION(BlueprintCallable, Category="Combat|Defense")
   void NotifyBlockInputPressed(double UnscaledWorldTime);

   UFUNCTION(BlueprintPure, Category="Combat|Defense")
   bool IsWithinPerfectParryWindow(double UnscaledWorldTime, float ActiveParryWindowSeconds = 0.16f) const;

protected:
   UPROPERTY(EditDefaultsOnly, Category="Combat|Defense")
   float FlutterPenaltyWindowSeconds = 0.28f;

private:
   double EffectiveBlockStartTime = -10.0;
   double LastRawBlockPressTime = -10.0;
};

Core Math Snippets
Strike Assist: FMath::Lerp(RawKnockbackDir.GetSafeNormal2D(), CameraForwardXY.GetSafeNormal2D(), FMath::Clamp(CameraPullWeight, 0.f, 1.f)).GetSafeNormal(). Apply this orientation to the victim's root on hit-react entry (and spawn a 110 cm invisible bump sphere on the victim for 0.25 s so staggered enemies knock neighboring foes out of attack wind-ups).
Angle-Scaled Warp: Compute AngleDeg = FMath::RadiansToDegrees(FMath::Acos(FVector::DotProduct(HeroForward, ToTargetDir))). Scale AllowedWarp = BaseMaxWarpCm * FMath::GetMappedRangeValueClamped(FVector2D(0.f, 75.f), FVector2D(1.0f, 0.30f), AngleDeg). Only add warp target if DistToTarget - StopDistanceCm <= AllowedWarp.
Anti-Flutter Block: In NotifyBlockInputPressed: if (UnscaledWorldTime - LastRawBlockPressTime) >= FlutterPenaltyWindowSeconds, set EffectiveBlockStartTime = UnscaledWorldTime; otherwise leave EffectiveBlockStartTime untouched (block still guards normally, but fresh perfect-parry frames are denied until clean timing resumes).
4. CompanionCombatBrainComponent.h — Enemy-State Assist, Danger Meter & Frustum Warp
#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "CombatTypes.h"
#include "CompanionCombatBrainComponent.generated.h"

/**
* Driven by StateTreeAIComponent on the AI Hero Pawn (Video 29 + W27 + W28).
*/
UCLASS(ClassGroup=(Companion), meta=(BlueprintSpawnableComponent))
class PROJECTRIVALS_API UCompanionCombatBrainComponent : public UActorComponent
{
   GENERATED_BODY()

public:
   /** Video 29 [00:26:16]: Called by StateTree every 0.2s. Resets to 0 on player offense. */
   void UpdateDangerMeter(float DeltaTime, int32 NearbyEnemies, float PlayerHealthRatio, bool bPlayerDefending, bool bPlayerAttacked);

   bool ShouldTriggerDefensivePeel() const { return DangerMeter >= DangerPeelThreshold; }
   void ConsumeDefensivePeel() { DangerMeter = 0.0f; }

   /** Video 29 [00:23:36]: Returns false if companion reaction would downgrade the target's active player-inflicted reaction. */
   UFUNCTION(BlueprintPure, Category="Companion|Combat")
   bool CanApplyReactionToTarget(ECombatReactionPriority TargetCurrentPriority, ECombatReactionPriority ProposedCompanionPriority) const
   {
       return static_cast<uint8>(ProposedCompanionPriority) >= static_cast<uint8>(TargetCurrentPriority);
   }

   /** Video 29 [00:17:53]: Computes an off-screen navmesh point just outside the player's camera frustum nearest the active target. */
   UFUNCTION(BlueprintCallable, Category="Companion|Positioning")
   bool FindOffscreenFrustumEdgeWarp(const APlayerController* ActivePlayerPC, const AActor* TargetEnemy, FVector& OutWarpLocation) const;

   /** Video 29 [00:22:37]: True when player just fired a heavy finisher and is in recovery frames (optimal spectacle assist window). */
   UPROPERTY(BlueprintReadWrite, Category="Companion|Combat")
   bool bPlayerInHeavyRecoveryWindow = false;

protected:
   UPROPERTY(EditDefaultsOnly, Category="Companion|Danger")
   float DangerPeelThreshold = 100.0f;

private:
   float DangerMeter = 0.0f;
};

Part 3: Remaining Step 7 Operational Blueprint Guides
1. Camera Framing Guide (Hor+ / SpringMath / XAG 117)
Gameplay Mode

Hero Height (% Screen)

Horizontal Framing

Base Hor+ FOV

Arm Length

Vertical / Lateral Offset

Dynamic Triggers & Rules

Walking / Exploration

34–38%

Left-third (shoulder bias)

72°

215 cm

Z +58 cm, Y +42 cm

2.5 s manual-override cooldown before gentle auto-follow; widens +5° when stepping from tight corridor to vista.

Sprinting

30–34%

Left-center

78°

255 cm

Z +55 cm, Y +32 cm

Smooth SpringMath pullback over 0.35 s; subtle FOV ramp (disabled if XAG 117 motion-comfort toggle active).

Close Melee Combat

30–35%

Left-third (unobstructed right sightline)

76°

265 cm

Z +62 cm, Y +48 cm

Lock-on frames hero + target cleanly; elevates +12° when 3+ enemies enter crescent; waist-ring arrows for off-screen foes.

Boss Fight

24–28%

Lower-center / slight left

82°

340 cm

Z +85 cm, Y +30 cm

Dynamic pitch elevation scaled to boss height so overhead tells never clip top of screen; zero wall-snap jitter.

Tandem Warhorse

38–42% (horse + 2 riders)

Center-left (clears rear passenger's head)

76°–82° (speed scaled)

380–430 cm

Z +115 cm, Y +35 cm

Horse-relative KB+M decoupling; 1-button Scenic Cruise camera shifts to wider front-quarter/landscape angle during banter.

OTS Conversation

Chest-up (55–65%)

180° rule, foreground shoulder 15–25% edge

50–85 mm eq. (~28–40° vFOV)

Sequencer CineCam

Eye-line matched

Can Blend smooth 0.4 s handoff back to gameplay; isolated 85 mm Clean Single strictly for emotional subtext beats.

2. Shared Warhorse Operational Guide (35-Clip Hard Cap + Bookmark Dialogue)
Exact 35-Clip Animation Budget Ledger:

Horse Locomotion (14 clips): Idle + 2 fidgets (ear flick / head shake), Walk, Trot, Canter, Gallop (4-gait Fab base), Accel/Decel continuous loops (2), Uphill / Downhill coarse pitch additives (2 — Video 30 rule), Left/Right lean bank additives (2), Hard Stop / Cliff Stop (1).
Front Rider (10 clips): Idle, Walk/Trot/Canter/Gallop Rhythm-synced cycles (4 — synced to horse vertical bounce peaks, not 1:1 foot phase per Video 30), Left/Right rein pull additive (2), Left-stirrup Mount & Dismount (2), Rear-glance additive (1).
Rear Passenger (11 clips): Idle, Walk/Trot/Canter/Gallop Rhythm-synced cycles (4), 3-Stage Narrative Hand-IK Base Poses (Cantle grip -> Belt grip -> Shoulder/Waist rest, blended via Control Rig), Right-side Pillion Mount + Hand-Up Assist + Dismount (3), Quiet-look-away micro-pose (1).
First-Class Ride-and-Talk Container (FlowGraph + SUDS + Firewatch Fix):

Every riding exchange runs inside a single UConversationSession object owning three guaranteed states: Active -> Interrupted (plays sub-1.2 s outro, saves exact SUDS bookmark ID, immediately releases all audio ducking/camera flags) -> Resumed (plays 1-line bridge on next calm remount).
Priority arbitration strictly enforces Plot Critical (non-interruptible) > Combat Callout > Landmark Reaction > Optional Banter.
3. Three-Region × Six-Chapter World & Pacing Guide
Each region occupies a compact 300–500 m footprint vertically stacked across 2–3 elevation tiers and reused across two chapters via dramatic lighting, weather, and tactical state shifts—delivering a 240-minute critical path (4.5–5.5 h natural first run):

Ch

Region & State Shift

Critical Mins

Structural Purpose & Sightlines

Gameplay Mix & Relationship Beat

1

Region 1: Sunken Keep (Dusk)

0–40

Linear funnel -> circular opening arena -> vertical courtyard loop; Region 3 spire visible on horizon.

Minutes 0–10: Live melee + dry rival banter; 1st awkward teamwork boost; teaches deflect/dodge/Synergy.

2

Region 1: Sunken Keep (Dawn Siege)

40–80

Unlocks shortcut gate back through upper ramparts under new dawn lighting and Shieldbearer/Marksman mixes.

Rival tension peaks -> Boss 1 (Discipline Exam) forces 1st true Synergy Stagger; opens stables at Min 80.

3

Region 2: Sunlit Steppe (Golden Noon)

80–125

Tight gate opens into panoramic steppe valley (450–600 cm winding roads + overlook ruins); clears 120-min Steam refund cliff.

Tandem Warhorse Debut: Stage 1 Cantle Hand-IK; auto-cruise banter + bookmark interrupt; optional Relic shrines.

4

Region 2: Sunlit Steppe (Monsoon Storm)

125–165

Storm floods low roads, forcing high-cliff routes and torch-lit ambushes; environmental storytelling camps.

Companion auto-peels via Danger Meter; Stage 2 Belt Hand-IK + 0.6 s Gaze linger -> Boss 2 (Space & Storm Exam).

5

Region 3: Mist Ascent (Cold Fog)

165–205

Tight, vertical cliffside ascent (240–300 cm duo ledges) + final slow horseback switchback before summit gate.

Story Reversal: Banter turns clipped/quiet yet combat sync stays flawless; Stage 3 Shoulder Hand-IK quiet withdrawal tell.

6

Region 3: Summit Sanctum (Torchlight)

205–240

Interconnected sanctum ring with Stakes of Marika outside final gate; no bloat runbacks.

Callback assist lands cleanly mid-Boss 3 (3-Phase Mastery & Trust Exam) -> bittersweet independent epilogue + unlocks Dual-POV & Boss Gauntlet.

Longest stretches enforced: Max 6 minutes without combat or a traversal/dialogue beat; max 90 seconds of unguided travel between landmarks or banter prompts.

4. Day-1 Network-Clean C++ Hygiene Checklist (Future Co-op Safety Without V1.0 Cost)
Zero GetPlayerPawn(0) or GetFirstPlayerController() calls in combat, AI, UI, or FlowGraph nodes—always pass explicit AActor* Instigator / TargetHero.
Pawn-owned Mixed GAS ASC on both Hero A and Hero B from Prototype 1; never host Hero ASCs on APlayerState.
Local-only Montage HitStop (Mesh->GlobalAnimRateScale or Montage_SetPlayRate); strictly prohibit UGameplayStatics::SetGlobalTimeDilation in combat.
All gameplay-mutating triggers (doors, puzzles, boss gates, relic pickups) route through explicit server-safe helper functions rather than local UMG button callbacks.
Part 4: 12-Month Small-Team (3-Person) Production Schedule & 250k Budget
Core 3-Person Team Roles
Lead Systems / Combat / AI Engineer: C++20, UE 5.8.4, GAS, StateTree, Combat Director Subsystem, Camera/Input latency, SPUD/SUDS/FlowGraph, Perforce + BuildGraph/Gauntlet CI.
Technical Animator / Combat & Level Designer: Lyra-Lite CMC, Control Rig FBIK & Gaze/Hand-IK, Motion Warping, Sequencer + UE 5.8 Markerless Mocap cleanup, graybox levels, encounter/boss tuning.
Art Director / Environment & Character Generalist: Painterly Stylized PBR style bible, UE 5.8 Lumen Lite lighting, Hybrid Nanite/LOD optimization, Hair Cards, UI/XAG accessibility, Steam capsule/trailer capture, outsourcing direction.
12-Month Milestone Schedule (Mapped to Prototypes P1–P10)
Months

Milestone Phase

Core Deliverables & Prototype Gates

Hard Exit Gate

M1

Foundation & Feel (P1–P3)

Lock UE 5.8.4 + Perforce P4 + BuildGraph runner; build P1 (Input/Camera latency), P2 (Lyra-Lite CMC + Dual-Collision stairs), and P3 (1v1 Dummy Feel Room + Strike Assist + Anti-Flutter Parry).

Gate 1: Latency under 45 ms @60; blind testers rate hitting 1 dummy genuinely fun.

M2

Combat AI & Horse Kill-Switch (P4–P5)

Build P4 (1v5 Combat Director tokens/zones/quadrants) and P5 (3-Week Tandem Warhorse Kill-Switch Gate: 750–850 kg CMC horse, Rhythm sync, cropped cloak collider, auto-cruise).

Gate 2 (KILL-SWITCH): P5 passes zero-clipping & feel test -> keep free riding; else pivot to scripted chapter rides.

M3

Vertical Slice Core (P6–P8)

Build P6 (Atomic AI/Human swap 500-swap soak + Companion brain), P7 (Ride-and-talk FlowGraph+SUDS bookmark container), P8 (UE 5.8 Markerless Mocap close-up), and lock Stylized PBR Style Bible.

Gate 3: 500-swap Gauntlet = 0 leaks; emotional close-up lands subtext in blind test.

M4

Vertical Slice Polish & Perf (P9–P10)

Complete Chapter 1 -> Boss 1 playable slice; run P9 (RTX 4060 8 GB cold-PSO 1080p60 benchmark) and P10 (30-min blind onboarding + XAG 101–118 audit). File USPTO Class 9 trademark & launch Steam Coming Soon page.

Gate 4 (Vertical Slice Lock): GPU under 14.5 ms, VRAM under 7.2 GB, 0 PSO hitches over 60 ms, combat engaged under 10 min.

M5–M6

Production: Regions 1–2 & Boss 2

Outsource final hero/enemy/horse art packs against locked style bible; complete Chapters 1–4 blockout-to-art pass, 5 enemy archetypes, Boss 2, and Region 2 tandem ride chapters. Commission 18-min FMOD adaptive OST.

Gate 5: First 165 minutes (Acts I–II) playable end-to-end with temp VO.

M7

Production: Region 3, Boss 3 & VO

Complete Chapters 5–6, Boss 3 (3 phases), Dual-POV Sequencer framing passes, and live dual-actor VO recording (5–6 roles) + hand-tuned 200–600 ms dialogue pacing.

Gate 6 (Alpha / Content Complete): Full 6-chapter campaign playable start to finish.

M8

Standalone Public Demo Launch

Extract polished 45-min cliffhanger demo (Chapter 1 -> Boss 1 + teaser ride onto Region 2 ridge); cold-cache PSO sweep; launch standalone Steam Demo page + creator Boss Gauntlet push (3+ months pre-Next Fest).

Gate 7 (Commercial Signal): Demo median playtime at least 38 min; wishlist conversion at least 20%.

M9–M10

Beta Polish, Localization & Accessibility

Integrate demo telemetry; complete Pseudo-Localization UI audit + 4–5 top Steam localizations (ZH-S, JA, DE, FR, ES/PT-BR); finalize FMOD mix, Steam Deck 800p Lumen-OFF profile, and full XAG 101–118 pass.

Gate 8 (Feature & Loc Lock): Zero P1/P2 bugs; 100% controller-only menu navigation; unplayed-line audit clean.

M11

Steam Next Fest & Certification

Enter Steam Next Fest with at least 3,000–10,000+ pre-fest wishlists; run creator embargo drop 24–48 h pre-Fest; execute cold-cache Shipping PSO sweeps across RTX 3060/4060/AMD/Deck + final Gold Master lock.

Gate 9 (Gold Master): Zero crashes in 30-min soak tests; EGS + Steam builds identical.

M12

Simultaneous Steam + EGS Launch

Launch simultaneously on Steam + Epic Games Store (locking 3.5% UE royalty above $1M gross) at $19.99 USD ($24.99 only if demo telemetry hits top decile); run Day-1 to Day-14 hotfix support on UE 5.8.4.

Gate 10: Refund rate under 12%; Positive/Very Positive launch velocity.

Cash Outlay Budget: $150k Lean Floor vs. $250k Target Polish
(Assumes 3-person lean founder sweat-equity model—i.e., cash funds specialized outsourcing, audio, legal, marketing, and minimal contractor support rather than $10.5k/mo US loaded founder salaries, which would push total cost near $950k.)

Budget Category

$150k Lean Floor

$250k Target Polish

Exact Scope Covered

3D Characters, Horse & Rigging (Outsourced)

$22,000

$38,000

2 stylized heroes (2–3 outfits), 5 shared-skeleton enemies, 3 bosses, rigged Fab warhorse base upgrade (5k/char stylized range).

3D Environments & Modular Kits

$18,000

$35,000

3 handcrafted vertical biome kits (reused across 6 chapters via lighting/weather shifts) + hero props & foliage.

Animation Cleanup & Keyframe Polish

$16,000

$32,000

Supplements internal Lyra-Lite + UE 5.8 Markerless Mocap; focused on boss attacks, finishers, and the 35 horse/rider clips.

Voice Acting (5–6 Roles, Live Dual-Actor)

$12,000

$22,000

Non-AI human leads recorded live together + studio/WAV cleanup + 3–4 supporting roles.

Adaptive Music OST (~18 min) & SFX

$10,000

$18,000

Freelance composer (~$9.2k median 18-min adaptive FMOD score, Content-ID-exempt) + Sonniss GDC SFX base & custom foley pass.

Localization (4–5 Top Steam Languages)

$6,000

$12,000

Professional human translation (ZH-S, JA, DE, FR, ES/PT-BR) via SUDS persistent IDs.

Hardware, Build Runner & Tools

$9,000

$14,000

RTX 4060 8 GB + RTX 3060 12 GB + Steam Deck test rigs, 1 Windows CI/BuildGraph box, FMOD free tier, Perforce P4 free 5-user tier, Fab packs.

QA, Blind Playtesting & Accessibility Audit

$7,000

$14,000

3 waves of paid external blind playtesters + compatibility/XAG pass before Demo & Launch.

Legal, USPTO Trademark & Store Fees

$5,000

$8,000

USPTO Class 9 clearance & filing (1,850), contractor 5-clause AI riders, composer rights review, Steam/EGS fees.

Marketing, Capsule Art & Creator Push

$20,000

$32,000

Pro Steam capsule/key art (tested at 120×45 px), trailer editing, PR/creator outreach for Demo & Next Fest.

Founder Stipend / Contingency Reserve

$25,000

$25,000

Hard 10–17% emergency buffer (protects Demo/Next Fest polish without cutting Boss 3 or ending).

TOTAL CASH BUDGET

$150,000

$250,000

Break-even @ 10.70 net): 14,012 to 23,354 gross units.

Part 5: Updated Master Knowledge Base (KB-FINAL-V2) & Mode V Closure Note
KB-FINAL-V2:
 status: "WEB RESEARCH (W1-W69 + ROUNDS 2-5) & ACCESSIBLE MODE V TALKS COMPLETE"
 mode_v_talks_extracted:
   - "Video 28 (GoW Combat GDC): Hit-React Token Retention, Zone Constraints (scrap EQS weights), Off-Screen Quadrants, Waist-Ring Arrows, Strike Assist, Angle-Scaled Warp, Bump Colliders, 1v1 Dummy First"
   - "Video 29 (GoW Atreus GDC): Split Autonomous/Directed, Post-Up Behind Target (3-4s), Off-Screen Frustum-Edge Warp, Read Enemy Hit-React State + Hierarchy, Assist on Player Heavy Recovery, Danger Meter Peel, Boss Signature Interrupt Immunity, Companion DPS < Hero"
   - "Video 30 (RDR2 Horses GDC): Rhythm Bounce-Peak Sync (decoupled from horse foot phase), 3 Coarse Slope-Pitch Blends, Nonlinear Water/Mud Drag, Cliff Stop Matching"
   - "Video 34 (Firewatch Dialog GDC): Scoped Blackboards (Global/Chapter/Object), Absence-of-Facts Context, Priority Pad Override, First-Class Conversation Wrapper (guaranteed modal cleanup), Live Dual-Actor VO + 200-600ms Hand-Tuned Gaps, Persistent Line IDs + Pseudo-Loc (Wide/Unicode), Six-Turtles Optional Trigger"
   - "Video 35 (Uncharted Lost Legacy): Contrasting Methods (Improviser vs Planner), Distinct Hero Combat Choreo, Calm Righteous Antagonist, DLC-to-Full-Game Scope Warning"
   - "Video 57 (Ghost of Tsushima Combat GDC): 300ms Human Reaction vs <250ms Swings (Wind-Up Openers + Fast Rhythm Follow-Ups), Anti-Flutter Effective Block Timer, Overlapping Wind-Ups w/ Distinct Impacts, Parry Interrupts Buddy Wind-Ups, Off-Screen Archers = Audio Cue + Melee Duck, 1 Active Tool Button (+30-40% Use), Awesome v1 Ability Rule, Front-Load First 15/60m, Prototype Representative Controls/Anim/SFX/Camera Only"
   - "Video 12 & 13 (Horse Footage): Tight-to-Open Vista Slowdown, Riding Choice Without Crawl, Ban Mounted Combat Knockdowns, Vertex-Parting Grass"
 mode_v_unavailable_or_unwatched:
   - "Video 37 (Hellblade GDC): Private/Removed on YouTube"
   - "Multi-hour No-Commentary Walkthroughs (Groups 1, 3, 4, 5, 7): Metadata-only in this tool; require 3-10m clip URLs or local 60fps capture for frame-data checks"
 production_lock:
   engine_team_budget: "UE 5.8.4 | 3-Person Team | 12 Months | 250k Cash | SP V1.0 (Day-1 Net-Clean C++)"
   next_mandatory_action: "STOP READING. BUILD PROTOTYPES P1-P3 (MONTH 1) AND RUN P5 HORSE KILL-SWITCH (MONTH 2)."

RESEARCH IS FINISHED HERE. BUILD PROTOTYPES P1–P3.

Everything solvable via open-web engineering sources, 2026 UE 5.8.4 documentation, GitHub audits, commercial benchmarks, and accessible GDC developer talks is now locked into KB-FINAL-V2, C++ headers, and a 12-month milestone schedule. The only remaining unverified items—60 fps frame tables from multi-hour walkthroughs (inaccessible as full-length streams in this tool), real RTX 4060 8 GB Lumen Lite / Nanite ProfileGPU numbers, and tandem warhorse feel—can only be settled inside Unreal Engine 5.8.4 via Prototypes P1–P5 (or by feeding targeted 3–10 minute YouTube combat/riding clips if you want visual breakdowns of specific encounters later).
