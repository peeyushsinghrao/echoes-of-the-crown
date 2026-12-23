# Horses and Mounts in Games (with a focus on two riders on one mount)

**How to read these notes**
- **Every external fact below rests on a search-engine summary of the linked page, not on a full read of the page.** Direct page fetching was blocked in this environment (fab.com, kotaku.com, gamedeveloper.com, pcgamer.com, themanequest.com, gamepur.com and forums.unrealengine.com were all tried and refused). Quotes are as reported by search. Re-check any quote before publishing it.
- Research date: 23 December 2026. Prices and engine versions are snapshots.
- Labels: **[DEV]** developer or engine-maker statement. **[VENDOR]** seller's claim about its own product. **[3P]** third-party reporting, guide or wiki. **[OPINION]** review or player view. Items under "Inferences" are this researcher's own reasoning.

## 1. How did the benchmark games design their mounts?

### Takeaway
Two lessons repeat. Players value a horse that steers itself along roads and is always on call, and they punish horses that stop, snag or fight the camera. The Last of Us Part II is the closest match to our game: one horse, two heroes, no weapons while riding, used only in selected stretches.

### Comparison table (details and sources below)

| Game | Control and autonomy | Call / limits | Combat | Main criticism |
|---|---|---|---|---|
| The Last of Us Part II | Left stick steers, right stick camera, L1 gallop, X jump | Used in story stretches | None while riding | Little found |
| Red Dead Redemption 2 | Gait separated from speed; deliberate input lag; horse is an independent AI character | Not researched further | Yes | Shooting and look-back controls awkward |
| Ghost of Tsushima | L3 speeds up; horse jumps on its own; walk/trot by stick pressure | Whistle | Yes | Gallop/canter animation; gallop button clashes with mounting |
| The Witcher 3 | Hold gallop and the horse follows the road | Call Roach | Yes, disliked | Random stops, snagging |
| Shadow of the Colossus | Horse has its own will, deliberately trimmed back | Not found | Yes | Steering, stops, camera |
| Zelda BotW / TotK | Path-following (worse in TotK per one writer) | Earshot / stables | Not researched | Often feels useless |
| Elden Ring | Double jump, Spirit Springs | Instant summon; blocked in co-op | Optional | Co-op players lose the mount |
| Assassin's Creed | Auto-follow road | Available anywhere on the map (Shadows) | Yes (Yasuke) | Auto-follow missing at Shadows launch |
| Kingdom Come: Deliverance 2 | Hold X to stay on road; horse turns with camera | Not found | Yes, some ranged limits | Loose controls |
| Horizon Forbidden West | Not found | Not found | Not found | Stops, veering, momentum loss |

### Cited Findings

**The Last of Us Part II (closest match)**
- [3P] Shimmer is ridden by Ellie and Dina together as they set out to explore Seattle — [GamesRadar](https://www.gamesradar.com/the-last-of-us-episode-6-shimmer-ellie-horse-part-2/)
- [3P] On earlier patrols each hero has their own horse: Ellie on Shimmer, Dina on a horse named Japan. The game therefore uses **both** patterns: one horse each in the opening, one shared horse in Seattle — [Fandom wiki](https://thelastofus.fandom.com/wiki/Shimmer)
- [3P] The shared ride ends when a mine explodes at a barrier and throws both off. The horse is then removed for story reasons — search summary across [CBR](https://www.cbr.com/the-last-of-us-part-ii-character-introduction-shimmer-horse/) and [Kotaku](https://kotaku.com/last-of-us-hbo-max-show-shimmer-death-alive-horse-ellie-1851779222)
- [3P] Controls: left stick steers, right stick moves the camera, hold L1 to gallop, X to jump. "While riding your horse, you will be unable to draw your weapon or attack in any way" — [Game8](https://game8.co/games/Last-of-Us-2/archives/290686)
- [3P] Guides tell the player to get on and off the horse through the downtown area: ride between places, explore on foot — [GameFAQs walkthrough](https://gamefaqs.gamespot.com/ps4/202466-the-last-of-us-part-ii/faqs/78416/seattle-day-1)
- [OPINION/3P] Riding was praised for its controller rumble, credited to co-game director Kurt Margenau, who compared the approach to the Uncharted 4 jeep — [Kotaku](https://kotaku.com/riding-horses-in-the-last-of-us-2-feels-great-heres-wh-1844235532)
- [DEV] Real horses were motion-captured at Sony, shown by lead animator Jeremy Yates — [GamesRadar](https://www.gamesradar.com/the-last-of-us-2-lead-animator-reveals-real-horses-were-mo-capped-at-sony). Actors also rode a horse-shaped rig — [GameSpot](https://www.gamespot.com/articles/the-last-of-us-2-behindthescenes-footage-shows-how/1100-6479691/)
- [DEV] Neil Druckmann recalled talking with Sucker Punch about how to motion-capture a horse — [Game Informer](https://gameinformer.com/exclusive-interview/2021/08/28/naughty-by-nature-naughty-dog-leadership-reflects-on-the-studios)
- [DEV] Motion matching (software picks the best clip from a large library each moment) was used on characters "and also the horses", per co-director Anthony Newman — reported by [PlayStation Universe](https://www.psu.com/news/the-last-of-us-part-2-motion-matching/) and [Wccftech](https://wccftech.com/the-last-of-us-part-ii-motion-matching-tech/) (which of the two carries the quote was not confirmed)

**Red Dead Redemption 2**
- [DEV] GDC 2021 slides by Tobias Kleanthous, Lead AI/Gameplay Programmer: gait was separated from speed and used to show effort; the horse is an independent AI character with self-preservation that can help or hinder the player — [GDC slides PDF](https://media.gdcvault.com/GDC+2021/making_horses_gdc2021.pdf)
- [DEV] Stated scale: about 210 locomotion "archetypes", about 2,500 unique motion types, about 6,300 unique motions — [same slides, mirror](https://gta.com.ua/img/news/making-horses-rdr2-gdc2021.pdf)
- [DEV] The first version had fixed speeds, stiff turns and lumpy transitions, and its blend trees scaled badly as assets were added. Tight turns were fixed with sideways movement. The horse looks ahead along its path with navmesh and physics checks and stops at cliffs — [same slides](https://gta.com.ua/img/news/making-horses-rdr2-gdc2021.pdf)
- [3P] Input lag was added on purpose so the player feels they control an animal, not a vehicle — [PC Gamer](https://www.pcgamer.com/the-mind-boggling-work-that-went-into-red-dead-2s-incredibly-lifelike-horses/)
- [OPINION] Players say shooting from horseback is awkward and suggest "horse-relative" controls so the horse does not veer when looking back — [Steam thread](https://steamcommunity.com/app/1174180/discussions/0/1735507058425886189/)

**Ghost of Tsushima / Ghost of Yōtei**
- [DEV] "Your horse is not gonna die," said creative director Jason Connell; it may get spooked and bolt — [GamesRadar, citing US Gamer](https://gamesradar.com/your-horse-cant-die-in-ghost-of-tsushima-and-were-eternally-grateful)
- [OPINION] A specialist horse-game reviewer liked holding L3 to speed up, tight turns at a canter, automatic jumps and mounting while moving, but said the horse fails in its basic movement animation — [The Mane Quest](https://www.themanequest.com/blog/2023/5/1/the-horses-in-ghost-of-tsushima-wonderful-details-and-fundamental-problems)
- [OPINION] Player reports: whistle sometimes brought the wrong horse — [GameFAQs](https://gamefaqs.gamespot.com/boards/226261-ghost-of-tsushima/79660148); some attack the horse when trying to mount — [GameFAQs](https://gamefaqs.gamespot.com/boards/226261-ghost-of-tsushima/78861092)
- [DEV] For Yōtei, Nate Fox said the team "invested in more ways to make horse riding feel more like a skill": more skill-tree entries and lines of white flowers that give a speed boost — [GAMINGbible](https://www.gamingbible.com/features/ghost-of-yotei-developer-interview-833781-20251008)
- [3P] In Yōtei the choice of horse is cosmetic; all share the same speed, stamina and combat abilities — search summary of horse-choice guides, e.g. [Dexerto](https://www.dexerto.com/wikis/ghost-of-yotei/which-horse-to-choose/)
- [DEV] Yōtei audio fades horse sound layers over time during long gallops — [audio write-up](https://bradleymeyer.com/wp-core/category/gameaudio/ghost-of-yotei/)

**The Witcher 3 (Roach)**
- [OPINION/3P] Holding gallop makes Roach follow the road by itself; complaints are random stops, getting stuck and being a liability in a fight. Some keyboard players report few problems — Steam threads, e.g. [thread 1](https://steamcommunity.com/app/292030/discussions/0/359543542247821980), [thread 2](https://steamcommunity.com/app/292030/discussions/0/530647080135079865) (specific post-to-thread match not confirmed)
- [DEV] The 2026 remaster changes Roach's movement behaviour, with a switch to restore the old behaviour — [Dexerto](https://www.dexerto.com/gaming/the-witcher-3-devs-fixed-roach-in-the-remaster-but-will-let-players-undo-it-3407751/), [GamesRadar](https://www.gamesradar.com/games/the-witcher/cd-projekt-red-defies-all-that-is-good-in-the-witcher-3-songs-of-the-past-by-fixing-roachs-movement-behavior-but-mercifully-lets-us-turn-the-fix-off-to-preserve-the-horses-shenanigans/). One report says new moves such as jumping onto Roach while running need the new mode — [ixbt.games](https://ixbt.games/en/news/2026/09/09/433587-zabagovannaia-plotva-iz-the-witcher-3-nastolko-ponravilas-igrokam-cto-cdpr-razresit-vernut-staruiu-losad-v-remastere.html)

**Shadow of the Colossus (Agro)**
- [DEV] Agro was first built to disobey: rein in at a gallop and Agro would resist two or three times. The team dropped it because it became annoying. The team also spent a day riding real horses, and weak animations had countless retakes — [Glitterberri translation](https://glitterberri.com/?p=3489) (exact page for each remark not confirmed)
- [DEV] Ueda said the team does not use very complex AI — [Game Developer Q&A](https://www.gamedeveloper.com/game-platforms/q-a-parsing-fumito-ueda-s-creativity)
- [OPINION] The Agro controls "continue to be the worst of the bunch" — [Tom's Guide](https://www.tomsguide.com/us/shadow-of-the-colossus-ps4-review%2Cnews-26533.html). Invisible walls and camera trouble in narrow passages — [Goomba Stomp](https://goombastomp.com/review-shadow-colossus/). Counter-view: the distance between horse and player is deliberate and gives Agro individuality — [Destructoid](https://www.destructoid.com/shadow-of-the-colossus-controls-are-an-exercise-in-art/)

**Zelda: Breath of the Wild / Tears of the Kingdom**
- [DEV] A later add-on saddle lets the horse warp to Link on a whistle. Fujibayashi said the aim was to enhance what horses could already do; Aonuma said warping was a producer request — [Zelda Dungeon wiki transcript](https://www.zeldadungeon.net/wiki/index.php?title=Interview%3AThe_Champions%27_Ballad_December_8th_2017&mobileaction=toggle_view_desktop)
- [OPINION] In TotK horses answer only within earshot and must find their way to you; one writer finds them worse at path-following and more prone to snagging — search summary across [GamesRadar](https://www.gamesradar.com/zelda-tears-of-the-kingdom-gets-so-much-right-but-breath-of-wild-does-one-sidequest-better/), [The Escapist](https://www.escapistmagazine.com/its-ok-to-ride-your-horse-in-zelda-tears-of-the-kingdom-totk/) and [Zelda Dungeon](https://www.zeldadungeon.net/zelda-dungeon-reveals-their-pet-peeves-about-breath-of-the-wild-and-tears-of-the-kingdom/) (staff there call it "a little useless")

**Elden Ring (Torrent)**
- [DEV, reported] The mount exists because the world's size needed it. It moves vertically as well as horizontally (double jump, Spirit Springs). It is a spirit so it can be summoned and dismissed instantly. No situation strictly requires it — search summary of Miyazaki interviews; index at [Fandom](https://eldenring.fandom.com/wiki/Interviews), see also [GamesRadar](https://www.gamesradar.com/elden-ring-fromsoftware-hidetaka-miyazaki-interview/)
- [3P] Torrent cannot be summoned while a co-op session is active, nor in caves, catacombs, legacy dungeons or enclosed boss arenas. If killed, a flask charge revives it (one source only) — search summary of guides: [Steam guide](https://steamcommunity.com/sharedfiles/filedetails/?id=3254066622), [vhpg.com](http://www.vhpg.com/elden-ring-mount/), [mmogah](https://www.mmogah.com/news/elden-ring/elden-ring-torrent-guide-how-to-get-your-mount-new-skins)

**Assassin's Creed**
- [3P] Origins: hold the jump button and the mount follows the road to your destination — [Kotaku](https://kotaku.com/tips-for-playing-assassin-s-creed-origins-1819920083)
- [3P] Shadows has two playable heroes (one active at a time). The steed is available whichever hero you play and can be summoned anywhere — [AV Club](https://www.avclub.com/a-guide-to-every-place-i-abandoned-my-horse-in-assassins-creed-shadows). Horse archery is Yasuke-only; Naoe cannot start it — [MapMaster](https://mapmaster.io/games/assassin-s-creed-shadows/guides/Horse%20Archery)
- [3P] Auto-follow was missing when Shadows launched and returned in patch 1.0.2 — [Screen Rant](https://screenrant.com/assassins-creed-shadows-patch-102-explainer/). It works only on paved paths — [Gamepressure](https://www.gamepressure.com/assassins-creed-shadows/how-to-use-auto-follow-on-mounts/z71189d)

**Kingdom Come: Deliverance 1 and 2**
- [OPINION] X keeps the horse on the road, otherwise it drifts; one player calls riding too "loose" to invest in — [GameFAQs](https://gamefaqs.gamespot.com/boards/461393-kingdom-come-deliverance-ii/80941053)
- [OPINION] Complaints that the horse turns with the camera, which makes charging hard — Steam threads, e.g. [thread](https://steamcommunity.com/app/1771300/discussions/0/732500746974558221)
- [3P] Weapons work on horseback, but some ranged weapons cannot be reloaded there — [Wikipedia](https://en.wikipedia.org/wiki/Kingdom_Come:_Deliverance_II). Horses have five equipment slots in the first game — [Wikipedia](https://en.wikipedia.org/wiki/Kingdom_Come:_Deliverance)

**Horizon Forbidden West**
- [OPINION] Mount control and physics are "still a pain, especially now that there are machine racing gauntlets" — [PlaystationTrophies](https://www.playstationtrophies.org/game/horizon-forbidden-west/review/). Players report random stops, veering and lost momentum — [Steam thread](https://steamcommunity.com/app/2420110/discussions/0/4355618117947262738)

### Inferences
- **Road-following is a basic expectation, not a luxury.** Ubisoft had to patch it back in. It also frees the driver's attention for conversation, which is the point of a shared ride.
- **Give the horse character through animation and sound, not disobedience.** Ueda removed disobedience; Rockstar kept only slight input lag and danger-avoidance.
- **Use an immortal, always-callable horse.** It removes death, recovery and replacement cases, each of which would also need networking.
- **Lock out weapons while mounted.** The Last of Us Part II did this and its riding was still praised.
- **Do not build a race or timed chase that depends on precise mount control** unless riding is already excellent. Horizon's gauntlets exposed its weak mount handling.
- **Keep the mount button off attack and sprint buttons.** Ghost players report clashes with both.

### Gaps
- No developer interview found on horse control for The Witcher 3, Assassin's Creed or Horizon.
- Bonding systems (RDR2 levels, BotW soothing) were not confirmed by a readable source. Riding speeds in metres per second: not found for any game.
- Why Naughty Dog chose one horse for two riders in Seattle: not found.

## 2. Which games put two riders on one mount, and what does the passenger do?

### Takeaway
Shipped examples exist (Red Dead Online, Black Desert, Guild Wars 2, The Last of Us Part II), so the idea is proven. In every playable case the passenger's role is narrow and the driver or mount gives something up. The hard design question is how to keep the passenger from being bored.

### Cited Findings

**Red Dead Online: two human riders on one horse**
- [OPINION/3P] The second player walks up to the back of the horse and gets a prompt — [GameFAQs](https://gamefaqs.gamespot.com/boards/248477-red-dead-online/77353339). Both must be in the same posse (group) — [Steam thread](https://steamcommunity.com/app/1174180/discussions/0/2928986648524435116/)
- [OPINION/3P] The rear rider can shoot, with a sidearm only. The driver ducks to clear the line of fire, which clashes if the driver also wants to shoot. Two riders drain the horse's stamina faster — search summary of [GameFAQs](https://gamefaqs.gamespot.com/boards/248477-red-dead-online/77304804) and [GTAForums](https://gtaforums.com/topic/920036-2-players-one-horse/) (about 2019)
- [DEV] Rider **and passenger** poses are read from two layers of the horse's own locomotion data, and the rider's values are smoothed separately from the horse. No one-to-one match is needed between rider and horse clips. Shared rhythm tags keep them in time — [GDC slides mirror](https://gta.com.ua/img/news/making-horses-rdr2-gdc2021.pdf)

**Guild Wars 2: Siege Turtle, built for two players**
- [3P] The owner drives; any squad or party member can hop on and fire the cannons. A solo owner gets a separate driver skill so the mount still works alone — [Guild Wars 2 Wiki](https://wiki.guildwars2.com/wiki/Siege_Turtle), [PC Gamer](https://www.pcgamer.com/guild-wars-2s-new-siege-turtle-could-be-the-best-mmo-mount-yet/)
- [DEV, reported] The gunner's ammunition comes from the driver's movement: "The faster and more technical the movement, the faster ammo is earned!" — search summary of turtle coverage, likely [MassivelyOP](https://massivelyop.com/2021/12/02/flameseeker-chronicles-hands-on-with-guild-wars-2s-siege-turtles-and-updated-end-of-dragons-elite-specs/)
- [DEV, reported] An earlier attempt at a turtle mount, during Path of Fire, was scrapped for "logistical complications"; ArenaNet also said it would not overuse turtle-only content — same coverage, see [Guild Chat ep. 115 notes](https://wiki.guildwars2.com/wiki/Guild_Chat_-_Episode_115) and [NME](https://www.nme.com/news/gaming-news/drive-giant-war-turtles-in-guild-wars-2-end-of-dragons-beta-3108175)

**Black Desert Online: two-seater horse**
- [3P] A horse skill lets a party or guild member ride as passenger — [BDO Codex](https://bdocodex.com/us/mountskill/30/), [Siliconera](https://www.siliconera.com/black-desert-gets-a-two-seater-horse-so-you-can-ride-with-your-lover/)
- [3P] The horse's Charge skill is disabled while a passenger is aboard — [grumpygreen guide](https://grumpygreen.cricket/bdo-horse-tiers-skills-stats/). Sources disagree on which horses can learn it.

**Free Fire**
- [3P, single source] Update OB56 was reported to add a horse for two: one steers, one shoots — [Free Fire Mania](https://www.freefiremania.com.br/news/free-fire-to-feature-dual-rider-horse-in-upcoming-update.html). Release not confirmed.

**Companions and vehicles: how travel affects dialogue**
- [3P] Dragon Age: Inquisition: companions vanish when the hero mounts and reappear afterwards — [GameFAQs](https://gamefaqs.gamespot.com/boards/631229-dragon-age-inquisition/70177639). A BioWare blog quoted on EA's forum lists riding a mount among things that stop companion banter — [EA forum](https://forums.ea.com/discussions/dragon-age-franchise-discussion-en/re-companions-arent-bantering/7330964)
- [DEV] Uncharted 4: characters notice when you leave the jeep and react — [Arne Meyer interview, God is a Geek](https://godisageek.com/2016/04/interview-uncharted-4-naughty-dog-arne-meyer/). Conversations pause on exit and resume on return — [ResetEra discussion](https://www.resetera.com/threads/im-lttp-to-uncharted-4-and-this-tiny-detail-just-blew-me-away.35436/)
- [3P, second-hand] Naughty Dog first wanted players to drive and shoot, but found they would not leave the jeep if they could — [forum summary](https://forums.superherohype.com/threads/uncharted-4-a-thiefs-end.507859/page-11) (exact source page not confirmed)
- [3P] Skyrim has no built-in shared riding, but fans built it: "Ride Sharing" seats a follower behind the player, with noted riding glitches — [Nexus Mods](https://www.nexusmods.com/skyrimspecialedition/mods/11734). This shows demand, not quality.

### Inferences
- **A shared horse solves a real companion problem.** Separate mounts force the companion to vanish, teleport or keep pace. On one horse the companion cannot fall behind, and dialogue always plays at close range. For a rivalry-to-trust story, that is the strongest argument for it.
- **Passenger roles, cheapest first:** (1) free look, reactions and banter; (2) context actions such as pointing out paths, a lantern, or calming the horse; (3) one simple ranged action; (4) full combat. Only (1) and (2) look right for a first version.
- **If the passenger ever fights, link the two roles** as the Siege Turtle does, so good riding helps the passenger.
- **Camera:** each online player has their own screen, so each can keep an independent orbit camera around the horse. The driver's body blocks a close passenger camera; raise it or offset it to one side. No source was found on this; test it in the prototype.
- **Allow the passenger to jump off at any time.** Being unable to leave is the likeliest frustration for the second human player.

### Gaps
- No developer account found of passenger cameras or of how much players enjoy the passenger seat.
- No example found of a two-hero, drop-in co-op action-adventure with one shared horse. This combination appears uncommon, so there is no template to follow.

## 3. What does it take technically in Unreal Engine 5?

### Takeaway
One horse with two seats is feasible and is the simplest arrangement to network, because only the horse moves. Animation is the harder part. Epic's own advice is to start with helper bones or animation curves; its paired-character motion matching is still experimental. No store product was confirmed to offer a ready two-rider *horse* with tested networking.

### Cited Findings

**Horse and rider synchronisation**
- [DEV: Epic staff, Euan Carmichael, forum post dated 20 Nov 2025 in the search summary] Unreal does not yet fully support motion matching for several characters together (the summary cites UE 5.8). The simplest start is curves or root motion — [Epic forum](https://forums.unrealengine.com/t/horse-riding-animation-synchronization/2687582)
- [DEV, same reply] Two routes:
  1. **Procedural:** put helper bones on the horse for the rider's hands, feet and head, constrain the rider to them, then layer upper-body animation on top.
  2. **Animation-driven:** Pose Search Interaction Assets, which need matching clips of equal length, can require thousands of animations, and are still experimental.
- [3P, same thread] A community suggestion is to drive the rider from the horse's withers and leg curves, or to merge horse and rider into one actor.
- [DEV] Epic's API reference marks the Pose Search interaction library experimental and not for production — [PoseSearch API](https://dev.epicgames.com/documentation/unreal-engine/API/Plugins/PoseSearch)
- [DEV] Epic's Wyeth Johnson on The Witcher 4 demo (UE 5.6, 2025): multi-character motion matching keeps Ciri and Kelpie in sync when mounting from any angle or speed, and "We also support Root Motion movement on Kelpie, so controlling her feels realistic and grounded" — [GamesRadar](https://www.gamesradar.com/games/the-witcher/the-witcher-4-sees-red-dead-redemption-2s-horse-anatomy-and-submits-realistic-muscles-moving-and-stretching-under-the-skin-of-ciris-horse-kelpie/), [TechRadar](https://www.techradar.com/gaming/five-things-we-learned-from-the-witcher-4s-technical-demo). CD Projekt Red stressed it was a tech demo, not the game.
- [DEV] Kelpie's hair and tack used Control Rig physics — [80 Level](https://80.lv/articles/watch-unreal-engine-s-control-rig-physics-on-ciri-s-horse-from-the-witcher)

**Locomotion, feet and slopes**
- [DEV] Pose Search's default setup targets the human Mannequin's feet; other skeletons must swap in their own bones — [Motion Matching docs](https://dev.epicgames.com/documentation/unreal-engine/motion-matching-in-unreal-engine)
- [DEV] The Animation Warping plugin's foot placement settings include how far the ankle turns to match a slope — [API reference](https://dev.epicgames.com/documentation/unreal-engine/API/Plugins/AnimationWarpingRuntime/FFootPlacementPlantSettings)
- [3P tutorial on Epic's site] Control Rig's Locomotor node can generate steps; its foot targets still need IK (bending the leg to reach the target), and offsetting the rear feet gives a better four-legged gait — [Locomotor tutorial](https://dev.epicgames.com/community/learning/tutorials/EkxO/unreal-engine-procedural-animation-with-a-locomotor)
- [DEV: Rockstar] Canter and gallop are irregular three-beat gaits, so several sync-tag tracks were needed — [GDC slides mirror](https://gta.com.ua/img/news/making-horses-rdr2-gdc2021.pdf)

**Networking**
- [3P] A rider attached to a horse made the horse jitter badly **on a dedicated server but not on a listen server started from the editor**. The poster's fix, on both server and client: turn off the rider's movement component tick and movement replication, switch to flying mode, disable collision. Side effect reported: attached characters stopped seeing each other past a certain distance — [Epic forum](https://forums.unrealengine.com/t/attaching-client-to-moving-pawn-annoying-jitter-help/425218)
- [3P] Another developer's fix was `bIgnoreClientMovementErrorChecksAndCorrection = true` on the attached character, so the server and client stop correcting each other — [Epic forum](https://forums.unrealengine.com/t/attaching-player-to-actor-not-replicating-movement-properly/1430038) (thread match not fully confirmed; most of these threads are UE4-era)
- [DEV] Mover, the planned successor to Character Movement, is still labelled Experimental: "use caution when shipping with it" — [Mover docs](https://dev.epicgames.com/documentation/en-us/unreal-engine/mover-in-unreal-engine), [Mover 5.9 upgrade guide](https://dev.epicgames.com/documentation/unreal-engine/upgrade-to-mover-plugin-5-9-in-unreal-engine)
- [3P] A forum thread covers a multiplayer horse with the Gameplay Ability System (possession, separate ability components, animation sync). Contents could not be read — [Epic forum](https://forums.unrealengine.com/t/multiplayer-horse-system-using-gameplay-ability-system-gas-possession-multiple-ascs-and-animation-synchronization/2880570)

**Store products (nothing bought or downloaded)**

| Product | Price (USD) | Multiplayer | Second rider | Engine | Rating | Source |
|---|---|---|---|---|---|---|
| Pro Networked Mounting System | 69.99 (old Marketplace page) | Yes, claimed | **Yes, many seats per mount**, seat change while riding | Not found | 5.0, very few ratings | [Fab](https://www.fab.com/listings/86ef494d-e271-4ed2-b2d5-6eaffe444402?lang=en), [old page](https://www.unrealengine.com/marketplace/en-US/product/pro-mounting-system/reviews) |
| Hyper Mount System v4 | 49.99 or €46 (pages differ) | Yes, claimed | **Yes, passenger seats** | 5.7 and 5.8 (v3: 5.5–5.6) | 4.9 (34 or 42 reviews) | [Seller](https://gamesbyhyper.com/product/mount-system/) |
| "Mountcraft" | Not found | Yes, "predicted on the rider's machine"; vendor test with 3 players | **Yes, passenger behind**, plus saddle attacks | 5.6–5.8 | Not found | [Fab](https://www.fab.com/listings/65c04c17-1acd-4071-992e-97638c341301) — **seen in one search only; three later searches did not find it. Unverified.** |
| ACF Mount System | Not found | Yes, claimed | Not found | Not found | Not found | [Docs](https://slimwiki.com/dark-tower-int/acfu/mount-system-details-new-nlb21igaj2) |
| Ultimate Horse System | 79.99 | Yes, claimed | Not found | Not found | 4.4 (71) | [Fab](https://www.fab.com/listings/0f1d9f24-9f5a-42dd-8934-5d6dbf1bc002) |
| 3DBear Complete Horse Riding System | 59.99 | Yes, claimed | Not found | 5.0–5.7 (another page says 5.9) | 4.1 (14) | [Seller](https://3dbearstudio.com/riding-system) |
| Advanced Riding Locomotion System | 49.99 | Showcase only | Not found | Not found | 4.5 (105) | [Fab](https://www.fab.com/listings/2140716c-a8b4-46d4-86d8-6cea729db48f?lang=en) |
| Riding System in Blueprints | Not found | Yes, claimed | Not found | 4.27, 5.0–5.4 | Not found | [Fab](https://www.fab.com/listings/68a7e16e-0989-47c0-a9cb-97a58e6bf447) |
| Horse Starter Kit | 72.99 | Not stated | Not found | Not found | 3.4 (86) | [3DBear comparison](https://3dbearstudio.com/best/horse-riding-system-unreal-engine) |
| Horse Configurator (Aragon 3D) | 399.99 | Not stated | Not found | Not found | 5.0 (13) | [3DBear comparison](https://3dbearstudio.com/best/horse-riding-system-unreal-engine) |

- Prices and ratings for Ultimate Horse System, Advanced Riding, Horse Starter Kit and Horse Configurator come from a comparison page **written by a competitor, 3DBear** — [3DBear](https://3dbearstudio.com/best/horse-riding-system-unreal-engine)
- [OPINION] The Mane Quest named Aragon 3D's Real Time Horse (USD 94.99 in 2024) the clear leader in animation quality: all four gaits, jumping, some sideways movement, mane and tail physics — [The Mane Quest](https://www.themanequest.com/blog/2024/7/14/new-high-quality-horse-asset-for-developers-this-animated-horse-by-aragon-3d-is-now-available-in-unreal-marketplace)
- [OPINION] The same site warns that most animated horse packs have poor anatomy, naming the widely used Horse Animset Pro — [The Mane Quest](https://www.themanequest.com/blog/2025/2/24/recommended-most-animated-horse-assets-you-can-buy-are-subpar-in-terms-of-anatomy-and-not-good-enough-if-your-target-audience-includes-people-who-like-horses). A review of another game says it was "held back by store-bought horse animation" — [The Mane Quest](https://www.themanequest.com/blog/2025/3/1/review-my-life-riding-stables-3-is-a-vast-improvement-over-its-predecessors-held-back-by-store-bought-horse-animation-and-bad-balancing)

### Inferences
**Suggested build (to be tested, not a cited fact):**
1. **The horse is the only thing that moves over the network.** Use the shipping Character Movement Component, not Mover. The driver controls the horse so their input feels instant; the passenger's machine sees a smoothed copy.
2. **Riders are attached, with their own movement and collision off.** One replicated seat record on the horse (driver, passenger, state) is the single source of truth. This matches `TECHNICAL_ARCHITECTURE.md.md` section 11.8.
3. **The passenger's player keeps their own character** for camera, look and context input, and never controls the horse. The AI companion uses the same seat with no input, which keeps AI-to-human handover simple.
4. **Rider pose follows helper bones on the horse** (Epic's procedural route), with a separate rear-seat set. Rockstar's layer approach supports this.
5. **Slopes:** tilt the horse body to the ground and correct feet with IK. Avoid steep ground with level design. An upright capsule fits a long horse body badly at walls and ledges, so expect custom collision checks.
6. **Test on a dedicated server or two real machines with simulated lag from the start.** The forum case shows that a listen-server test in the editor can hide the jitter.

- **Extra work the second seat adds:** rear mount and dismount animation, a second rider pose set for each gait, hands-on-driver contact and cloth clipping, seat-order rules, two-person dismount space checks, passenger camera, seat handover on join, leave and disconnect. It does **not** add a second moving animal, second AI follower or second horse to avoid collisions.
- **A purchase will not finish this feature.** Seat plugins may supply logic, but front-and-back horse poses for our two heroes will still need custom animation. Buying any of these needs Founder approval.

### Gaps
- No official Epic guide found for a rideable horse, or for one mount carrying a driver and passenger over a network.
- Real multi-rider quality of the products above: not found. Most listings lacked readable version and update dates.
- The Epic post's date and its mention of UE 5.8 should be checked on the page, along with whether UE 5.9 changed the status.

## 4. What have developers said about cost, team size or time spent on horses?

### Takeaway
No developer figure was found for budget, headcount or schedule on a horse. What exists shows horses are a cut risk even at large studios and that animation is the main expense.

### Cited Findings
- [DEV, reported] Todd Howard warned before Skyrim's release that horses would be cut if they added nothing — [N4G summary](https://n4g.com/news/747261/bethesda-mounts-in-elder-scrolls-v-skyrim-looking-good-right-now-but-not-a-definite-yet?info=true). Reporting on a later documentary says they were almost cut as too much trouble — [GamesRadar](https://www.gamesradar.com/skyrim-horses-were-almost-cut-because-they-were-too-much-trouble)
- [3P] One stated cause was horses moving faster than the game could load the world — [UESP Tumblr](https://uesp.tumblr.com/post/701711864654118912/did-you-know-horses-were-on-the-chopping-block/amp)
- [DEV] The first Assassin's Creed built its horse on a twisted human skeleton because the tools only supported two-legged characters, per former Ubisoft developer Charles Randall — [GameSpot](https://gamespot.com/articles/assassins-creed-horses-were-actually-twisted-human-skeletons-dev-reveals/1100-6504887/)
- [DEV] Red Dead Redemption (2010): art director Josh Bass described capturing a Hollywood stunt horse and an expert rider together; falls and impacts were simulated instead for safety — [GameSpot](https://www.gamespot.com/articles/breaking-in-the-digital-horses-of-red-dead-redemption/1100-6261863/)
- [DEV] An animator on the indie game Unbridled said games like RDR2 set a bar "almost impossible for an indie game studio to reach"; the article calls horse animation alone a huge undertaking — [Engadget](https://www.engadget.com/indie-developers-are-trying-to-make-horse-games-that-dont-suck-its-not-easy-140008337.html) (read through a republished copy in search)
- [DEV] Warhorse assigned a gameplay programmer, Michal Hapala, to present horse work: easy to control, nice to look at, smart when needed — [Kickstarter update 3](https://www.kickstarter.com/projects/1294225970/kingdom-come-deliverance/posts/740179?comment=Q29tbWVudC01ODM4MzU5)
- [OPINION] The Mane Quest's advice: separate animation for each gait and player control over gait, though leaving gaits out is more forgivable where the horse is only a speed boost — [The Mane Quest](https://www.themanequest.com/blog/2024/7/16/adding-horses-to-your-game-tips-resources-dos-and-donts)

### Inferences
- **Do not chase Rockstar.** About 6,300 motions is a ceiling, not a target. A small team should aim for a short clean set: idle, walk, trot, gallop, turns, stop, jump, mount and dismount for both seats.
- **Horse speed drives world cost.** Faster travel needs a larger world and quicker loading. For a campaign of about 3–5 hours, set horse speed after region size, and test world streaming at full gallop early.

### Gaps
- Cost, headcount and time spent on horses: **not found** for any game. Stage 0 must measure our own.

## 5. What happens in games with no horse or another way of travelling?

### Takeaway
Leaving out a horse works when the world is built for it. Fans complain mainly when a sequel removes a mount they already had.

### Cited Findings
- [DEV] Elden Ring Nightreign has no Torrent. Director Junya Ishizaki pointed to different travel and area sizes, and said its movement feels speedier than riding — [Dexerto](https://www.dexerto.com/elden-ring/elden-ring-nightreign-horse-wont-return-director-explains-3079189/), [Dot Esports](https://dotesports.com/elden-ring/news/your-horse-isnt-in-elden-ring-nightreign). It is a three-player co-op game — [Wikipedia](https://en.wikipedia.org/wiki/Elden_Ring_Nightreign)
- [OPINION] A critic argued sprinting does not replace Torrent's speed or companionship — [Game Rant](https://gamerant.com/elden-ring-nightreign-torrent-traversal-companion-absence-mounted-combat/)
- [3P] Avowed has no mounts and is explored on foot — [Fandom wiki](https://pillarsofeternity.fandom.com/wiki/Avowed). A player says you run so fast you do not need one — [Steam](https://steamcommunity.com/app/2457220/discussions/0/595142234675931392/)
- [3P] Dragon Age: The Veilguard moved to a hub-and-spoke world reached through portals — [Wikipedia](https://en.wikipedia.org/wiki/Dragon_Age:_The_Veilguard)
- [3P] God of War Ragnarök has a boat and a wolf-pulled sled for travel — [GamingBolt](https://gamingbolt.com/god-of-war-ragnarok-10-biggest-new-details-you-should-know-about). The sled came from a developer who had just been dog sledding (second-hand) — [ResetEra](https://www.resetera.com/threads/gow-ragnarok-interview-with-eric-williams-barlog.487183/). A fan transcript shows conversation written for sled rides — [transcript](https://game-scripts-wiki.blogspot.com/2023/03/god-of-war-ragnarok-transcript.html)
- [DEV] Uncharted 4's jeep carries companions and is a place for reactive dialogue — [God is a Geek](https://godisageek.com/2016/04/interview-uncharted-4-naughty-dog-arne-meyer/)

### Inferences
- A boat, sled or cart gives the shared-ride conversation without astride riders or synchronised hips and hands. A **horse-drawn cart or sled** is a cheaper substitute if two-astride animation fails, but it changes the approved feature.
- Announced or shown features are costly to remove later. Do not market the horse before the prototype passes.

### Gaps
- No stated developer reason found for the lack of mounts in Avowed or The Veilguard. No measured player-retention data found.

## 6. Which horse option suits a small team with two heroes, an AI companion and optional online co-op?

### Takeaway
**Recommendation: keep one shared two-rider horse, but limit it.** Use it for travel in chosen open regions, with road-following, no weapon combat and a non-controlling passenger. Pre-agree a fallback: the same shared horse at story moments only. This keeps the approved requirement and copies the closest successful model.

### Cited Findings
- One horse, two heroes, no weapons, selected stretches, then removed by the story: The Last of Us Part II — [GamesRadar](https://www.gamesradar.com/the-last-of-us-episode-6-shimmer-ellie-horse-part-2/), [Game8](https://game8.co/games/Last-of-Us-2/archives/290686)
- Separate mounts and vanishing companions cost dialogue: Dragon Age: Inquisition — [EA forum](https://forums.ea.com/discussions/dragon-age-franchise-discussion-en/re-companions-arent-bantering/7330964)
- A leading studio simply switched the mount off in co-op: Elden Ring — [Steam guide](https://steamcommunity.com/sharedfiles/filedetails/?id=3254066622)

### Inferences

**Options compared (researcher's judgement; "relative cost" is a ranking, not an estimate of time or money)**

| Option | Story fit | Co-op fit | Technical risk | Relative cost | Main problem |
|---|---|---|---|---|---|
| **A. Shared horse, limited regions (recommended)** | Excellent: forced closeness, constant banter | Good: players cannot split up | Medium-high: two-rider animation, passenger role | High | Passenger boredom |
| B. Horse for the active hero only | Weak: companion must vanish or run | Poor: second player left on foot | Medium | Medium | Breaks the companion bond; conflicts with the brief |
| C. One horse per hero | Good for rivalry and racing, less close | Good freedom | Medium-high: two networked mounts, follower riding AI, spacing | High | More moving parts; contradicts "one shared horse" |
| **D. Shared horse, story moments only (fallback)** | Strong at key beats | Good if short and guided | Medium: controlled routes and slopes | Medium | Less of an open-world feeling |
| E. No horse | Loses a planned bonding device | Simplest | Low | Lowest | Removes an approved feature; needs a smaller, denser world |

**A design conflict to resolve first**
- The PRD says Kunal sits in front and controls the horse, and also that the player-controlled hero must be able to use it. **If the player picks Ishi in single-player, the fixed seating makes the human a passenger on every ride.** In co-op, the player choosing Ishi can never steer.
- Options: (a) the human-controlled hero always drives, and in co-op players can swap; (b) Kunal stays in front visually but Ishi's player may hold the reins or steer in single-player; (c) fixed seats with Ishi's role made active. **Recommend (a).** It changes an approved detail, so it needs the Founder's decision. Either hero must then have both seat pose sets.

**Smallest version worth prototyping**
1. Grey-box horse, two seats, stick steering, gallop, automatic road-following and automatic small jumps.
2. Mount and dismount for both seats, including a blocked-space case.
3. AI passenger, then human passenger, then disconnect and AI takeover mid-ride.
4. Two real machines with simulated lag.
5. One flat road, one 20–30 degree slope and one narrow gate (test values chosen by this researcher).
6. Banter that pauses on dismount and resumes on remount.

**Suggested gates for A, else fall to D:** no visible jitter for either player; both riders stay seated through all gaits and slopes; the human passenger can look, act and leave freely; playtesters choose to sit in the back again.

**Leave out of the first version:** mounted combat, races, horse death, bonding levels, stable and breeding systems, multiple horses.

### Gaps
- Actual cost of A against D for this team is unknown until the Stage 0 prototype is measured.
- Whether human players enjoy the passenger seat for more than short trips: no data found; playtest it.

### Videos and slides worth reviewing later (not watched)
- **Making the Believable Horses of Red Dead Redemption II** — [GDC Vault](https://gdcvault.com/play/1027113/AI-Summit-Making-the-Believable), [slides PDF](https://media.gdcvault.com/GDC+2021/making_horses_gdc2021.pdf). **Top priority.** Look for "Riders & Sync", passenger layers, turning, cliff stopping, first-prototype failures.
- **Motion Matching in The Last of Us Part II** — [GDC Vault](https://gdcvault.com/play/1027118/Motion-Matching-in-The-Last). Look for horse data and the problems the team hit.
- **Horse motion-capture footage by Jeremy Yates** — linked from [GameSpot](https://www.gamespot.com/articles/the-last-of-us-2-behindthescenes-footage-shows-how/1100-6479691/). Look for how riders were captured.
- **The Witcher 4 Unreal demo (State of Unreal 2025)** — described at [TechRadar](https://www.techradar.com/gaming/five-things-we-learned-from-the-witcher-4s-technical-demo); video URL not found. Look for mounting from different angles and turning.
- **An Introduction to the Mover Plugin (Unreal Fest 2024)** — [Epic forum](https://forums.unrealengine.com/t/talks-and-demos-an-introduction-to-the-mover-plugin-unreal-fest-2024/2015087). Look for networking model and production readiness.
- **Kingdom Come horse riding update** — [Kickstarter](https://www.kickstarter.com/projects/1294225970/kingdom-come-deliverance/posts/740179?comment=Q29tbWVudC01ODM4MzU5). Look for early control and gait choices.
- **Guild Chat episode 115, Siege Turtle** — [wiki notes](https://wiki.guildwars2.com/wiki/Guild_Chat_-_Episode_115). Look for driver and gunner role design.
- **AI and Games on RDR2 horses** — covered by [80 Level](https://80.lv/articles/making-believable-in-game-horses-for-red-dead-redemption-2/); direct video URL not found.
- **Gameplay to observe (search YouTube; no URL found):** The Last of Us Part II, Seattle Day 1 downtown ride (passenger hands, banter on dismount, camera); Red Dead Online two riders on one horse (mount prompt, passenger aim, driver duck).
