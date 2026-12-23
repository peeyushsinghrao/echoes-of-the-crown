# Combat systems, enemy AI and boss design in third-person action games

**Read this first: evidence quality.** Page fetching was blocked in this session for all five hosts tried (blog.playstation.com, gamedeveloper.com, eldenring.wiki.gg, the Sekiro Fextralife wiki and videohighlight.com). **Every fact below therefore rests on a web-search summary or an excerpt shown in search results, not on a full page read.** Exact quotes are as they appeared in those excerpts. Check a source before treating its number as final.

Tags:
- **[DEV]** developer statement, or press quoting a developer
- **[COMMUNITY]** wiki, player, or mod-page number; not official
- **[PRESS]** reviewer or guide-writer fact, count or opinion
- **[~]** the search summary gave the claim but did not say clearly which of the listed pages it came from; the link is the best match
- Anything under "Inferences" is the researcher's own reasoning

## 1. How do developers describe their combat pillars?

### Takeaway
Each strong game picks one or two rules and lets everything else follow: Ghost of Tsushima never adds enemy health for difficulty, Sekiro rewards clashing blades, God of War is built around a close camera, and FFVII Remake splits "action" from "decision". The closest fits for a cinematic, tactical, small-roster game are Ghost's lethality rule and Ragnarok's "enemy as a combat puzzle".

### Cited Findings

**Ghost of Tsushima (Sucker Punch)**
- [DEV] The "Lethality Contract": the team decided early that Easy, Medium, Hard and Lethal would *not* raise enemy HP. — [PlayStation Blog, Theodore Fishman](https://blog.playstation.com/2020/11/25/honoring-the-blade-the-lethality-contract-and-combat-balance-in-ghost-of-tsushima/)
- [DEV] The cause was early playtests with "very negative feedback that enemies felt like 'sword sponges'". — [GamesRadar on Fishman's post](https://www.gamesradar.com/keeping-things-lethal-was-a-struggle-says-ghost-of-tsushima-developer-when-discussing-the-challenges-of-creating-balanced-combat/)
- [DEV] Levers used instead of HP: attack speed, defensive behaviour, move sets, attack patterns, time to stagger per enemy type, and player resolve and damage. — [GamesRadar](https://www.gamesradar.com/keeping-things-lethal-was-a-struggle-says-ghost-of-tsushima-developer-when-discussing-the-challenges-of-creating-balanced-combat/) [~]
- [DEV] On Lethal, *player* damage also went up to honour the contract. The rule was "slightly ignored" for duels and bosses so those fights could last. — [PlayStation Blog](https://blog.playstation.com/2020/11/25/honoring-the-blade-the-lethality-contract-and-combat-balance-in-ghost-of-tsushima/)
- [DEV] "Human reaction times are slower than you think — it takes about 0.3 seconds to respond to a visual stimulus" (Chris Zimmerman). — [Push Square](https://www.pushsquare.com/news/2020/06/ghost_of_tsushimas_katana_combat_influenced_by_real_world_reaction_speeds)
- [DEV] Internal tests showed reaction time varies little between people; "A lot of the design work we did on katana combat was dancing around these limits." — [PlayStation Blog, Mastering the katana](https://blog.playstation.com/?p=332432)
- [DEV] The **first** hit of an enemy string must be slow enough to react to; later hits can be fast because the player expects them. One Mongol five-hit combo works this way. — [PlayStation Blog, Mastering the katana](https://blog.playstation.com/?p=332432) [~]
- [DEV] "While one enemy attacks, another enemy can be winding up." — [PlayStation Blog, Mastering the katana](https://blog.playstation.com/?p=332432) [~]

**God of War (2018) and Ragnarok (Santa Monica Studio)**
- [DEV] The 2018 combat was rebuilt around a close, player-controlled camera. This is the subject of Mihir Sheth's GDC 2019 talk. — [GDC slides PDF](https://media.gdcvault.com/gdc2019/presentations/Sheth_Mihir_EvolvingCombat.pdf)
- [DEV] Ragnarok enemies: "Our design philosophy for creating new and memorable enemies is basically making them a combat puzzle, similar to like chess and focusing on the chess pieces" (Stephen Oyarijivbie). — [GamesRadar](https://gamesradar.com/god-of-war-ragnarok-combat-is-like-chess-dev-says)
- [DEV] On variety (Eric Williams): "Let's go big on variety, but not more just to have more — more that was appropriately structured." — [Gamepur](https://www.gamepur.com/news/god-of-war-ragnarok-director-sheds-light-on-new-combat-and-gameplay-variety-in-interview) [~]

**Sekiro and Elden Ring (FromSoftware)**
- [DEV] Miyazaki named "intensity" and "dynamism" as Sekiro's design keywords, tied to the clash of katanas. — [Game Informer, 2018](https://gameinformer.com/interview/2018/08/21/hidetaka-miyazaki-on-sekiro-shadows-die-twice)
- [DEV] In this "kengeki" (sword-fighting) style, the player first clashes blades and then finds the opening. — [Siliconera](https://www.siliconera.com/fromsoftware-president-talks-about-how-sekiro-differs-from-dark-souls/)
- [DEV] Sekiro's posture idea helped shape Elden Ring's stance mechanic. — [GamesRadar](https://www.gamesradar.com/how-sekiro-influenced-elden-ring-according-to-hidetaka-miyazaki)
- [DEV] Elden Ring gives players more ways to overcome hard content instead of lowering difficulty ("very difficult, but it can be handled"). — [GamesRadar](https://www.gamesradar.com/uk/elden-ring-is-very-difficult-but-it-can-be-handled-thanks-to-all-the-new-character-build-options)

**The Last of Us Part II (Naughty Dog)**
- [DEV] Melee was raised to equal weight with gun combat, with more player skill and tight controls. — [GDC Vault, Ming-Lun Chou](https://gdcvault.com/play/1027115/Melee-AI-in-The-Last)
- [DEV] Attack tells were made longer than in Uncharted 4 and the first game, and a dodge was added for depth. — [Game Developer](https://www.gamedeveloper.com/design/how-naughty-dog-defined-melee-attacks-and-behaviors-in-i-the-last-of-us-part-ii-i-)

**Others**
- [DEV] FFVII Remake's combat came from "clear definition of the roles of the ATB and action gameplay": real-time action fills a gauge, and the gauge buys tactical commands. — [GamesRadar, Hamaguchi](https://www.gamesradar.com/final-fantasy-7-remake-co-director-naoki-hamaguchi-on-the-changes-that-shaped-the-reimagining-of-a-classic) [~]
- [DEV] Devil May Cry 5 based its balance and speed on DMC4. — [GamesRadar preview](https://gamesradar.com/devil-may-cry-5-preview-it-could-be-the-most-fun-were-going-to-have-from-an-action-game-in-2019) [~]
- [DEV] Resident Evil 4 Remake: parry timing varies with difficulty. — [Xbox Wire](https://news.xbox.com/en-us/2023/03/10/talking-resident-evil-4-updated-combat/)
- [DEV] RE4 Remake's Krauser fight was rebuilt around the parry instead of quick-time events. — [Game Informer](https://gameinformer.com/exclusive-interview/2023/02/27/how-capcom-is-modernizing-mechanics-in-resident-evil-4-remake)
- [DEV] Horizon started by "defining different roles" for machines. Components can be shot off, change the silhouette, and are textured so weak points read clearly. — [PlayStation Blog](https://blog.playstation.com/2017/02/24/the-making-of-horizon-zero-dawns-machines/) [~]
- [DEV] Stellar Blade "basically emphasizes parrying"; constant guarding is not the intended style. — [Automaton](https://automaton-media.com/en/news/stellar-blade-director-explains-games-0-5-second-lag-when-doing-perfect-parries-or-dodging/) [~]
- [PRESS] Black Myth: Wukong has no basic block or parry; dodge is the core defence. Perfect dodges, hits and charging build Focus, which heavy attacks spend. — [Gamepressure](https://www.gamepressure.com/black-myth-wu-kong/combat-system/z211583), [Fandom wiki](https://blackmythwukong.fandom.com/wiki/Combat)
- [PRESS] Nioh 2: a timed button press (Ki Pulse) returns stamina, the same button changes High/Mid/Low stance, and a Burst Counter answers attacks signalled by a red glow. — [GamesRadar](https://gamesradar.com/nioh-2-ki-pulse-guard-dodge-explained), [RPG Site](https://www.rpgsite.net/feature/9545-nioh-2-combat-tips-guide-burst-counter-yokai-shift-and-more-strategies-to-beat-any-boss)
- [DEV] Hellblade II aimed for "a sense of brutality and struggle to one-on-one combat". — [Xbox Wire](https://news.xbox.com/en-us/2024/05/16/hellblade-2-performance-capture-next-level-combat-design/)

### Inferences
- A usable pillar set for this project, combining the lessons above:
  1. *Every enemy asks one clear question.*
  2. *Difficulty never means more health.*
  3. *Real-time action earns tactical choices.*
  4. *The two heroes solve the same problem differently.*
- Sekiro's posture, Elden Ring's stance, FFVII's stagger and Ghost's time-to-stagger share one structure: a second bar that rewards sustained good play and ends in a big cinematic moment. It gives cinematic payoff without scripting.

### Gaps
- No developer pillar statement was found for Lies of P, Black Myth: Wukong or Nioh 2.
- "Game developers explain what makes God of War (2018)'s combat tick" ([PlayStation Blog](https://blog.playstation.com/2022/10/04/game-developers-explain-what-makes-god-of-war-2018s-combat-tick/)) looks valuable but could not be opened.

## 2. Frame data and timing

### Takeaway
Published defensive windows cluster from about 80 ms (expert-only) to 500 ms (most generous reading of Sekiro). Tight parries sit near 150 ms and rolls near 430 ms. Almost all numbers are community-measured, and Sekiro's is openly disputed. The only firm developer number is Sucker Punch's 0.3 s reaction time.

### Cited Findings

**Defensive windows**

| Game | Action | Value | ms (converted by researcher) | Method and reliability | Source |
|---|---|---|---|---|---|
| Sekiro | Deflect, fresh press | 30 frames | about 500 | [COMMUNITY] wiki; one Nexus mod page agrees (0.5 s at 60 fps), though a commenter there says 0.4 s | [Fextralife](https://sekiroshadowsdietwice.wiki.fextralife.com/Deflection), [Nexus](https://www.nexusmods.com/sekiro/mods/1374) [~] |
| Sekiro | Deflect, **conflicting figure** | 12 frames at 60 fps, then block in frames 13–36 | 200 | [COMMUNITY] second-hand report of a 2023 data analysis; original not found | [iTechGuides](https://www.itechguides.com/parry-dodge-counter-a-practical-training-guide-for-action-games) |
| Sekiro | Deflect when guard is spammed | shrinks to 7 frames | about 117 at 60 fps | [COMMUNITY]; another source says 4 to 0 frames with a reset after 30 | [Fextralife](https://sekiroshadowsdietwice.wiki.fextralife.com/Deflection) |
| Elden Ring | Medium roll invincibility | 13 frames + 8 recovery at 30 fps | about 433 + 267 | [COMMUNITY]; another site says 12 | [Fextralife](https://eldenring.wiki.fextralife.com/Equip+Load), [CyberPost](https://cyberpost.co/what-are-the-invincibility-frames-in-elden-ring/) |
| Elden Ring | Quickstep skill | 15 frames at 30 fps, falling to 13 on repeats | 500 to 430 | [COMMUNITY] | [wiki.gg](https://eldenring.wiki.gg/wiki/Quickstep) |
| Devil May Cry 5 | Royal Guard perfect block | 5 frames at 60 fps | about 83 | [COMMUNITY] two sources agree | [Biligame wiki](https://wiki.biligame.com/dmc5/Royal_Guard), [Nexus](https://www.nexusmods.com/devilmaycry5/mods/1709?tab=files) |
| Lies of P | Perfect Guard | about 0.155 s (9.3 frames at 60 fps) | 155 | [COMMUNITY] mod page | [Nexus](https://www.nexusmods.com/liesofp/mods/188) [~] |
| Clair Obscur: Expedition 33 (turn-based, real-time defence) | Parry | 0.15 s (9 frames) | 150 | [COMMUNITY] mod page quoted on Steam | [Steam](https://steamcommunity.com/app/1903340/discussions/0/592895445665066225) [~] |

- Elden Ring wiki frame counts use a **30 fps** baseline; double them for 60 fps. — [wiki.gg](https://eldenring.wiki.gg/wiki/Invincibility_Frames)
- [DEV] Expedition 33 widened dodge and parry windows in Story difficulty after launch. — [Siliconera](https://www.siliconera.com/clair-obscur-expedition-33-patch-adjusts-dodge-and-parry-timing/)
- [PRESS] RE4 Remake's normal parry is described as wide and its perfect parry as smaller. Professional mode accepts only perfect parries. — [GameRevolution](https://www.gamerevolution.com/guides/937544-resident-evil-4-remake-how-to-parry-perfect-parry) [~], [PC Gamer](https://www.pcgamer.com/resident-evil-4s-knife-parry-is-the-best-thing-to-happen-to-the-series-in-18-years)

**Responsiveness**
- [PRESS] A Dark Souls 3 analysis cites Mick West: 50–100 ms input response feels tight. Its author's own test put Dark Souls 3 at roughly 60–100 ms. — [Game Developer blog](https://www.gamedeveloper.com/game-platforms/anatomy-of-an-enemy-attack-in-dark-souls-3)
- [DEV] Stellar Blade's director said the gap of about 0.5 s before the perfect parry or dodge effect is deliberate, because instant triggering would not suit the animation style. — [VGC](https://www.videogameschronicle.com/news/stellar-blade-director-says-half-second-input-lag-when-parrying-and-dodging-is-deliberate)
- This drew enough complaint to be widely reported as "input lag". — [Push Square](https://www.pushsquare.com/news/2024/04/stellar-blade-half-second-input-delay-due-to-games-style-of-animation-says-director)

**Hit-stop (the brief freeze on impact)**
- [COMMUNITY] A fighting-game analysis gives about 9 frames (light), 11 (medium) and 13 (hard); old Street Fighter II games used about 14 for all. — [Sonic Hurricane](https://sonichurricane.com/?p=1043) [~]
- [PRESS] One general guide suggests 2–4 frames for light hits and 8–12 for heavy hits and parries. It describes itself as a rule of thumb. — [GameJuice](https://gamejuice.pages.dev/articles/hit-stop-frame-trick)
- [DEV] DMC5's director links satisfying combat to a sense of impact, using a brief pause on contact in an old baseball game (*Famista*) as his example. — [Kotaku](https://kotaku.com/devil-may-cry-5s-director-tells-us-how-they-made-combat-1833642299)

**Input buffering (remembering a press made slightly early)**
- [PRESS] One general article gives 5–15 frames as typical, and about 10–15 for dodges in action RPGs. Not measured from a named game. — [My Game Design](https://mygamedesign-frontend.pages.dev/why-does-input-buffering-make-or-break-action-games) [~]
- [COMMUNITY] A Dark Souls tester estimated about 0.3 s. The same thread suggests the press is simply held until the current action ends. Others there disagree strongly. — [Steam](https://steamcommunity.com/app/374320/discussions/0/357284131782825962) [~]
- [COMMUNITY] Elden Ring rolls on button *release*, not press, which players feel as delay. — [Steam](https://steamcommunity.com/app/1245620/discussions/0/4361250968410661652) [~]

**Attack structure**
- [PRESS] Standard phases are anticipation, attack and recovery; the opening pose is the telegraph. — [Game Developer blog](https://www.gamedeveloper.com/game-platforms/anatomy-of-an-enemy-attack-in-dark-souls-3)
- [PRESS] A small developer describes a fastest enemy attack with about 20 frames of warning (about 333 ms at 60 fps). — [itch.io](https://itch.io/post/8070975) [~]

### Inferences
- **Suggested first prototype values. These are proposals from the ranges above, not measurements from any game. Tune them by playtest.**

| Parameter | Start value | Reasoning |
|---|---|---|
| First hit of any enemy string, wind-up | 500–800 ms | must exceed 0.3 s human reaction plus about 0.1 s response, with margin |
| Follow-up hits in a known string | 250–400 ms apart | Ghost's rule: later hits may be faster because they are expected |
| Normal parry window | 200 ms | between Lies of P (155) and the generous Sekiro reading (500) |
| Perfect parry inside it | 100 ms | slightly easier than DMC5's 83 |
| Story-mode parry | 300 ms or more | Expedition 33 had to widen its window after launch |
| Dodge invincibility | 300–430 ms | Elden Ring medium roll as the upper bound |
| Input buffer | 150–250 ms | the 10–15 frame guideline |
| Hit-stop | light 2–4, heavy and parry 8–12 frames | GameJuice rule of thumb |

- Shrinking the parry window when the player mashes is cheap and pushes players to read attacks. Sources agree Sekiro does this even though they dispute the base number.
- Show *something* within 100 ms of a press (sound, pose, spark) even if the big effect comes later. Stellar Blade shows the cost of not doing so.
- **Online co-op risk:** a 100–150 ms parry window can be smaller than the network round trip. Judge parry and dodge on the defending player's own machine, then tell the other machine. Prototype this early, because it affects the combat architecture.
- Store all windows in milliseconds in data tables, never in frames. That avoids the 30/60 fps confusion seen in community sources.

### Gaps
- **Not found:** God of War, Ghost of Tsushima, RE4 Remake, Nioh 2, Stellar Blade, Horizon, TLOU2, Hades and Black Myth window lengths. For Ghost, only player opinions exist, and they conflict.
- **Not found:** startup/active/recovery tables for player attacks, cancel windows, or a verified hit-stop length for any named benchmark game.
- Sekiro's true base deflect window is unresolved (30 against 12 frames). Do not quote either as fact.

## 3. Enemies: rosters, attack slots, off-screen rules, telegraphs, perception, group tactics

### Takeaway
God of War's published aggression-token system is the best model found: score every enemy, hand out a fixed pool of tokens in order, and everyone else stays non-aggressive. Reviews punish thin rosters even in short games: Hellblade (about 8 hours, 4–7 enemy types) and God of War 2018 (recycled trolls) were both criticised.

### Cited Findings

**Attack tokens: God of War (2018)**
- [DEV] "Updated our old Aggression scoring and token system from GOW: Ascension, but accounted for the new camera." — [GDC slides](https://media.gdcvault.com/gdc2019/presentations/Sheth_Mihir_EvolvingCombat.pdf)
- [DEV] "The enemies are sorted with this score, and are handed Aggression tokens from a fixed pool in order. Each enemy type can claim a different number of Aggression tokens to signify size or importance, and after the max token count is reached all others in the list become nonaggressive." — [GDC slides](https://media.gdcvault.com/gdc2019/presentations/Sheth_Mihir_EvolvingCombat.pdf)
- [DEV, via translated talk notes] The score is updated regularly. It uses on-screen status, angle to camera, distance, designer-set priority, and whether the enemy is the player's current target. — [ycirving.com part 1](https://ycirving.com/posts/gdc19-evolving-combat-in-god-of-war-for-a-new-perspective01/)
- [DEV, via translated talk notes] Changing how many tokens each enemy claims is a difficulty lever. — [ycirving.com part 1](https://ycirving.com/posts/gdc19-evolving-combat-in-god-of-war-for-a-new-perspective01/)
- [DEV, via translated talk notes] A hit enemy keeps its token for a short delay, longer if launched. Hitting one enemy therefore does not instantly trigger another, which gives the player room for combos. — [ycirving.com part 2](https://ycirving.com/posts/gdc19-evolving-combat-in-god-of-war-for-a-new-perspective02/) [~], [Zhihu notes](https://zhuanlan.zhihu.com/p/413573244)

**Off-screen rules: God of War (2018)**
- [DEV, via summary] Testers felt anxious when enemies left the screen. — [talk summary](https://videohighlight.com/v/hE5tWF-Ou2k)
- [DEV, via summary] On-screen enemies only leave the screen because of player action. Aggressive off-screen enemies do not reappear until the player acknowledges them. — [GDC slides / translated notes](https://ycirving.com/posts/gdc19-evolving-combat-in-god-of-war-for-a-new-perspective02/) [~]
- [DEV, via summary] Off-screen enemies hold their last known quadrant around the hero, so the player's mental map stays true. — [talk summary](https://videohighlight.com/v/hE5tWF-Ou2k)
- [DEV, via summary] Indicators moved from screen-edge flashes to arrows: red for an incoming attack, white for an idle enemy. — [talk summary](https://videohighlight.com/v/hE5tWF-Ou2k), [notes](https://coconote.app/notes/d7ee8609-618e-4cad-a470-0fff6b470dc4)
- [DEV, via translated notes] "Strike Assist" adjusts knockback so enemies stay in frame, and draws a repeatedly hit target toward screen centre. — [Zhihu notes](https://zhuanlan.zhihu.com/p/413573244)

**Other group systems**
- [PRESS] The "Kung-Fu Circle" from Kingdoms of Amalur: Reckoning. Enemies join a circle around the player only if capacity remains, and each attack needs permission from a budget. — [Unity AI cookbook](https://www.packtpub.com/en-si/product/unity-2018-artificial-intelligence-cookbook-9781788626170/chapter/coordination-and-tactics-5/section/building-a-fighting-circle-ch05lvl1sec60)
- [PRESS] In Ghost, group fights feel aggressive although enemies actually attack one by one. — [Game Developer analysis](https://www.gamedeveloper.com/game-platforms/ghost-of-tsushima-design-analysis)
- [DEV] TLOU2: each NPC holds one *melee behaviour* at a time. A behaviour contains an attack list, a destination (close in, or keep a set distance), a movement type, and enter/exit conditions. — [Game Developer](https://www.gamedeveloper.com/design/how-naughty-dog-defined-melee-attacks-and-behaviors-in-i-the-last-of-us-part-ii-i-)

**Perception and stealth**
- [DEV] TLOU2 added a middle awareness state between "knows your exact position" and "unaware". — [GameSpot, Anthony Newman](https://www.gamespot.com/articles/the-last-of-us-2s-upgraded-enemy-ai-will-make-for-/1100-6470119/)
- [PRESS] The first game's vision shape is not a plain cone: "the angle of view for an NPC is inversely proportional to distance". — [arXiv case study](https://arxiv.org/abs/2207.00682v2)
- Primary reference: Travis McIntosh, "Human Enemy AI in The Last of Us", chapter 34. Buddy AI (Ellie) is chapter 35. — [O'Reilly listing](https://www.oreilly.com/library/view/game-ai-pro/9781482254792/K23980_C034.xhtml)

**Roster size against length** (definitions of "type" differ, so compare loosely)

| Game | Enemies | Bosses | Length | Sources |
|---|---|---|---|---|
| Hellblade: Senua's Sacrifice | reviewers count 4, 5 (excluding bosses) or about 7 types | not found | about 8 h; one platinum estimate 3–8 h | [PC Gamer](https://www.pcgamer.com/uk/hellblade-senuas-sacrifice-review), [Destructoid](https://www.destructoid.com/reviews/review-hellblade-senuas-sacrifice/), [PowerPyx](https://www.powerpyx.com/hellblade-senuas-sacrifice-review/) [~] |
| God of War (2018) | 71 bestiary entries, variants counted separately | "only a handful of unique bosses"; exact count not found | not found | [PowerPyx](https://www.powerpyx.com/god-of-war-bestiary-all-monsters/), [Sportskeeda](https://sportskeeda.com/esports/5-memorable-boss-battles-god-of-war-2018) |
| God of War Ragnarok | 84 bestiary entries | not found | about 50 h to see everything (one review) | [PowerPyx](https://www.powerpyx.com/god-of-war-ragnarok-bestiary-all-monsters-enemies/) |
| Ghost of Tsushima | 5 classes (sword, shield, spear, archer, brute) with subtypes | not found | not found | [GamesRadar](https://www.gamesradar.com/ghost-of-tsushima-combat-stances-parries-and-more-explained) [~] |
| Horizon Zero Dawn | "over 25" machines [DEV] | not found | not found | [PlayStation Blog](https://blog.playstation.com/2017/02/24/the-making-of-horizon-zero-dawns-machines/) [~] |
| Black Myth: Wukong | over 160 types | over 80 | about 30–40 h | [Kotaku](https://kotaku.com/black-myth-wukong-how-long-1851625314), [PC Gamer](https://www.pcgamer.com/games/rpg/how-long-is-black-myth-wukong) |
| Devil May Cry 5 | not found | not found | about 11 h main story; 20 missions plus prologue | [Twinfinite](https://twinfinite.net/guides/devil-may-cry-5-how-long-to-beat/) [~] |
| Lies of P | not found | 25 | about 30–35 h | [The Nerd Stash](https://thenerdstash.com/how-many-bosses-are-in-lies-of-p-answered) [~], [GGRecon](https://www.ggrecon.com/guides/how-long-is-lies-of-p/) |
| Stellar Blade | not found | not found | about 17–22 h story | [NME](https://www.nme.com/guides/gaming-guides/stellar-blade-length-3750705) |
| Sekiro | not found | 17 bosses + 19 mini-bosses; other counts run from 41 to 50+ in total | not found | [Twinfinite](https://twinfinite.net/guides/sekiro-how-many-bosses-mini-bosses-there-are/) [~], [Red Bull](https://www.redbull.com/us-en/sekiro-shadows-die-twice-boss-fights-guide) |
| Elden Ring (base) | not found | about 110 unique, about 150 encounters; a wiki-style count gives 238; only 11–13 required | not found | [Destructoid](https://www.destructoid.com/how-many-bosses-are-there-in-elden-ring-total-boss-count/), [Win.gg](https://win.gg/news/how-many-elden-ring-bosses-are-required-to-beat-the-game/) |

RE4 Remake, TLOU2, Nioh 2 and Hades totals: **not found**.

**What reviews said about variety**
- God of War 2018: Kotaku ran a piece titled "I hate God of War's trolls". — [Kotaku](https://kotaku.com/i-hate-god-of-wars-trolls-1825801184)
- PowerPyx wrote that half the boss fights are the same enemy in different skins. — [PowerPyx](https://www.powerpyx.com/god-of-war-2018-review/)
- [DEV] The studio heard it: "we've heard the community cry out for more mini-bosses, bigger creatures and enemy variety". — [ComicBook](https://comicbook.com/gaming/news/god-of-war-ragnarok-ps4-ps5-release-enermies)
- Payoff: one Ragnarok review found more unique bosses in the first ten hours than in the whole of the 2018 game. — [Press Start](https://press-start.com.au/reviews/ps5-reviews/2022/11/09/god-of-war-ragnarok-review/) [~]
- Ghost: "a fairly small range of enemy types"; even the duels are "a little too samey" (3/5 review). — [VGC](https://www.videogameschronicle.com/review/ghost-of-tsushima/)
- Hellblade: reviewers called the fights repetitive and "an elongated chore". — [Destructoid](https://www.destructoid.com/reviews/review-hellblade-senuas-sacrifice/) [~]
- Black Myth: the boss rush was praised, but "what's between those battles holds it back". — [Windows Central](https://www.windowscentral.com/gaming/black-myth-wukong-review)

### Inferences
- **Recommended AI core for a small team:** one "combat director" per encounter that owns a token pool, copying God of War's *principle*. Suggested prototype start (a proposal, not a sourced value): 2 tokens on Normal, 1 on Story, 3 on Hard; small enemies cost 1, brutes cost 2.
- **Two heroes change the token rule.** Give each hero a separate pool, and cap the AI companion's share so the human always faces the more interesting threat. In online co-op both pools become full player pools. This also makes solo and co-op the same system.
- With two human cameras, "off-screen" has two answers. Score each enemy only against the camera of the hero it targets.
- **Roster target (proposal):** Hellblade was called repetitive at 4–7 types in about 8 hours. For 3–5 hours, 5–6 base archetypes on 2–3 shared skeletons, each with 1–2 behaviour variants, plus 2 elites, is a sensible floor. A longer game needs more. Variants must change *what the player does*, not just colour and health, which is the complaint about the trolls.
- Suggested archetypes by question asked: fast duellist (parry me), shield (break or flank me), spear (respect my reach), archer (prioritise me), brute (dodge me), support/summoner (reach me). This generic genre grammar needs original designs and identity on top.
- Introduce archetypes one at a time, then in pairs. Mixing six archetypes in pairs gives 15 different fights with no new art.

### Gaps
- The actual token *numbers* in God of War were not found. One note set says they are fixed per difficulty and enemy type, but no primary source confirmed it.
- No designer statement was found that off-screen enemies are forbidden to attack in Batman: Arkham or Marvel's Spider-Man. This is often repeated; do not state it as fact.
- The original author's write-up of the Kung-Fu Circle was not found.
- TLOU2 flanking roles and exact tell lengths were not found.

## 4. Bosses

### Takeaway
Memorable bosses either teach (Valkyries, Genichiro), stage a feeling (Baldur), or are the whole world (Shadow of the Colossus). Santa Monica separates "spectacle" from "combat" bosses, which a small team should copy. Reusing bosses is accepted when the reuse is the point (Valkyries) and resented when it is filler (trolls).

### Cited Findings

**God of War (2018): Baldur, a spectacle boss**
- [DEV] The aim was not challenge but making the player "feel like Kratos fighting a seemingly invincible opponent that felt no pain". — [PlayStation Blog, 2018](https://blog.playstation.com/2018/08/16/fighting-a-god-behind-the-scenes-of-god-of-wars-first-boss-battle/)
- [DEV] Three core phases. Baldur barely attacks in phase 1 because it is the first boss, and uses everything only in phase 3. — [PlayStation Blog, 2018](https://blog.playstation.com/2018/08/16/fighting-a-god-behind-the-scenes-of-god-of-wars-first-boss-battle/)
- [DEV] A human-sized boss was chosen partly because sending him flying is more satisfying than hitting a giant's hand. He supports almost all normal hit reactions, and the camera was moved *closer*. — [PlayStation Blog, 2018](https://blog.playstation.com/2018/08/16/fighting-a-god-behind-the-scenes-of-god-of-wars-first-boss-battle/)
- [DEV] Process: a design document of key beats, then a rough skeleton of each phase, then previsualisation art, then cinematic re-animation. Phase transitions needed the most iteration because of the unbroken camera shot. — [PlayStation Blog, 2018](https://blog.playstation.com/2018/08/16/fighting-a-god-behind-the-scenes-of-god-of-wars-first-boss-battle/)
- [DEV] Final Baldur fight: the frozen giant Thamur serves as both platform and mechanic over three phases, with the camera pulled back and the lens widened. — [PlayStation Blog, 2023](https://blog.playstation.com/2023/04/20/shaping-god-of-war-2018s-climactic-boss-encounter-with-baldur/)

**God of War (2018): Valkyries, combat bosses**
- [DEV] Denny Yeh separates "spectacle" bosses from "combat" bosses made for players who already know the controls. — [PlayStation Blog, 2019](https://blog.playstation.com/2019/02/01/how-santa-monica-studio-created-god-of-wars-greatest-challenge/)
- [DEV] Each attack is designed to force a *different player behaviour*. The question is what the enemy makes the player do. — [PlayStation Blog archive](https://blog.playstation.com/archive/2019/02/01/how-god-of-wars-nine-epic-valkyrie-boss-battles-were-created)
- [DEV] Paired attacks: "The player action that beats one will get you killed if you try it against the other." — [PlayStation Blog, 2019](https://blog.playstation.com/2019/02/01/how-santa-monica-studio-created-god-of-wars-greatest-challenge/)
- [DEV] Fairness test: beatable by a level 1 Kratos without taking damage. — [PlayStation Blog archive](https://blog.playstation.com/archive/2019/02/01/how-god-of-wars-nine-epic-valkyrie-boss-battles-were-created)
- [DEV] Making them optional removed the worry about players getting stuck. Story sits before and after the fight, not inside it. — [PlayStation Blog, 2019](https://blog.playstation.com/2019/02/01/how-santa-monica-studio-created-god-of-wars-greatest-challenge/)
- [PRESS] Nine fights: eight Valkyries plus queen Sigrun, whose move set combines the others'. — [Game Rant](https://gamerant.com/god-of-war-how-many-valkyrie-beat-sigrun/)

**Sekiro**
- [PRESS] Genichiro is widely read as the point that forces mastery of posture and deflect. — [DualShockers](https://www.dualshockers.com/sekiro-hardest-bosses/), [PC Gamer, "a miraculous teaching moment"](https://www.pcgamer.com/sekiros-genichiro-ashina-boss-fight-is-a-miraculous-teaching-moment)
- [PRESS] The answers are readable: thrust means Mikiri counter, sweep means jump, normal hit means deflect. — [jeu.video guide](https://jeu.video/en/guide/sekiro-genichiro-ashina-boss-guide)
- [PRESS] His last form strips armour and adds lightning, which the player can send back for heavy damage. — [TV Tropes](https://tvtropes.org/pmwiki/pmwiki.php/AwesomeBosses/SekiroShadowsDieTwice), [DualShockers](https://www.dualshockers.com/sekiro-hardest-bosses/)
- [PRESS] The final sequence has four phases in total, opening with Genichiro again before Isshin. AV Club calls the last duel "the Perfect Final Exam". — [AV Club](https://www.avclub.com/boss-rush-sekiro-final-boss), [Collider](https://collider.com/sekiro-bosses-ranked/) [~]

**Shadow of the Colossus**
- [DEV] Planned as 48 colossi, cut to 24, then 16. — [Glitterberri translation of a Famitsu interview](https://glitterberri.com/extended-developer-interview/making-of-the-colossi/)
- [DEV] Ueda told Edge the map is designed to house 16; a map for 24 would have been a completely different map. — [Team Ico wiki](https://teamico.fandom.com/wiki/Unused_Colossi) [~]
- [PRESS] Kotaku argues the game was better for being cut. — [Kotaku](https://kotaku.com/shadow-of-the-colossus-was-unfinished-and-better-becau-1796405108)

**Elden Ring, Hades, Ragnarok**
- [DEV] Elden Ring bosses were placed early in each area's design, and boss gameplay is adjusted to the map it appears in. — [PlayStation Blog, Miyazaki interview](https://blog.playstation.com/2022/01/28/an-interview-with-fromsoftwares-hidetaka-miyazki/) [~]
- [COMMUNITY] Hades unlocks extra boss attacks at health thresholds (Megaera at 75%) and rotates which boss appears in the first area, giving variety from one arena slot. — [Hades wiki](https://hades.wiki.fextralife.com/bosses)
- [DEV] Ragnarok's final battle needed "tons of revisions" late on. The speaker's lesson: "you do not design to technical debt unless you have a world-class engineering team." — [Game Developer, GDC 2023](https://www.gamedeveloper.com/marketing/creating-the-endgame-of-god-of-war-ragnarok-was-a-battle-for-its-developers)

**Duration, checkpoints**
- [PRESS] Rule of thumb from one design reference: early or mid bosses under 2 minutes, main story bosses 2–6, final multi-phase fights 6–15; longer fights need mid-fight checkpoints. Not a study. — [Webiano](https://webiano.digital/knowledge-base/gaming/game-design/boss-fight/)
- [PRESS] A separate opinion piece says to keep bosses to no more than 10 minutes. — [GamesRadar](https://gamesradar.com/7-golden-rules-for-building-a-better-boss-fight-in-2016) [~]
- [DEV] Ragnarok ships a mini-boss checkpoint toggle (off/on). — [PlayStation accessibility page](https://www.playstation.com/en-us/games/god-of-war-ragnarok/accessibility/)

### Inferences
- **Boss budget proposal for 3–5 hours:** 3–4 full bosses plus 2–3 elites built from normal enemies.
  1. An opening *spectacle* duel that feels dangerous but is forgiving (Baldur's lesson).
  2. A mid-game *teacher* that demands one core skill (Genichiro's lesson).
  3. A boss that needs *both heroes* and marks the shift from rivalry to trust.
  4. A final *exam* recalling earlier lessons (Sigrun's and Isshin's lesson).
- Human-sized bosses are cheaper and feel better. They reuse the hero skeleton, hit reactions and finishers. Limit giant bosses to one at most.
- A returning rival boss (fought two or three times, growing each time) gives story weight for one character model, one rig and shared animations. Each rematch must add a new question.
- Fairness checklist from the sources: every attack has a unique opening pose; each attack has one clear answer; the fight can be won without upgrades and without damage; the first phase teaches; new phases change behaviour, not health; the player restarts at the last phase or right outside the arena.
- "Win a no-damage run at level 1" is a cheap, concrete QA acceptance test for every boss.

### Gaps
- No developer data on boss attempts, clear rates or fight length was found.
- No developer interview on the design of Genichiro, Isshin, Thor or the Berserkers was found.
- How Elden Ring's Stakes of Marika (retry points) were designed was not found.
- No Shadow of the Colossus source explained the choice to have no ordinary enemies.

## 5. Difficulty, accessibility, stagger systems, and making two heroes distinct

### Takeaway
The best practice is split sliders and separate toggles (TLOU2), timing help (Expedition 33's Story mode, Ghost's Lower intensity mode), and no health inflation (Ghost). For two heroes, Ragnarok gives the key rule: the playable and companion versions of a character share one skill tree and must work both ways.

### Cited Findings

**Difficulty and accessibility**
- [DEV] TLOU2 has five levels (Very Light to Survivor) plus separate settings, including Enemies, Allies, Stealth and Resources. — [GameSpot](https://gamespot.com/articles/the-last-of-us-2-accessibility-difficulty-options-/1100-6478756/) [~]
- [DEV] "Enemies" covers accuracy, flanking aggression and melee combo complexity. "Allies" covers how aggressive companions are *and how often they kill enemies*. — [GameSpot](https://gamespot.com/articles/the-last-of-us-2-accessibility-difficulty-options-/1100-6478756/) [~]
- [DEV] TLOU2 combat toggles include Enemies Don't Flank, reduced perception, reduced accuracy, enhanced dodge, and hold instead of repeated presses or combos. — [Naughty Dog](https://naughtydog.com/blog/THE_LAST_OF_US_PART_II_ACCESSIBILITY_FEATURES_DETAILED), [Inverse](https://www.inverse.com/gaming/last-of-us-part-2-difficulty-settings-tk-hidden-features-you-need-to-know)
- [DEV] Ragnarok has five levels (Story, Grace, Balance, No Mercy, God of War), four accessibility presets (vision, hearing, motion, motor), auto-target lock-on and evade assist. Evade assist is off in the top two levels. — [PlayStation](https://www.playstation.com/en-us/games/god-of-war-ragnarok/accessibility/), [PlayStation Lifestyle](https://www.playstationlifestyle.net/2022/11/03/god-of-war-ragnarok-accessibility-options-full-list/amp/) [~]
- [DEV] Ghost's Lethal mode: deadlier enemy weapons *and* deadlier katana, more aggression, faster detection, and smaller parry and dodge windows. "Lower intensity mode" relaxes timing. — [Engadget](https://www.engadget.com/ghost-of-tsushima-lethal-difficulty-mode-update-162304116.html)
- [PRESS] On Lethal, one or two strikes kill most normal foes; the reviewer found it in some ways easier than Hard. — [Kotaku](https://kotaku.com/just-how-lethal-is-ghost-of-tsushima-s-lethal-difficult-1844611165)
- [DEV] Hades' God Mode raises damage resistance after each death and can be toggled any time. Kasavin says it may not transfer to other games because it fits Hades' structure. — [GameSpot](https://gamespot.com/articles/hades-changes-what-it-means-to-be-a-roguelike/1100-6483420/) [~], [Inverse](https://www.inverse.com/gaming/hades-god-mode-interview)

**Stagger, poise, posture**
- [PRESS] Sekiro: enemy posture recovers if left alone. The player's own posture also breaks from passive blocking. — [Siliconera](https://www.siliconera.com/fromsoftware-president-talks-about-how-sekiro-differs-from-dark-souls/) [~]
- [COMMUNITY] Elden Ring: normal enemies have a hidden poise meter of about 15–65 and bosses about 80–120. — [wiki.gg](https://eldenring.wiki.gg/wiki/Stance)
- [COMMUNITY] Elden Ring poise refills after about 6–15 s without a hit, scaling with the total (80 poise: 6 s; 200 poise: 15 s). — [Fextralife](https://eldenring.wiki.fextralife.com/poise)
- [COMMUNITY] One player claims bosses take 40% less stance damage when co-op partners or summons are present. Unverified. — [Steam](https://steamcommunity.com/app/1245620/discussions/0/3729575042620520686/)
- [PRESS] FFVII Remake: every enemy has a stagger bar beside its health bar; staggered enemies take greatly increased damage. — [Fextralife](https://finalfantasy7remake.wiki.fextralife.com/Combat)

**Two or more distinct heroes**
- [DEV] **Ragnarok:** the team did not want playable and companion Atreus to feel like different characters. Anything he does when played must also work as a companion, and the skill tree is the same. — [PlayStation editorial](https://www.playstation.com/en-us/editorial/god-of-war-ragnarok-evolution-of-atreus/)
- [DEV] Ragnarok: playable Atreus was planned from the start. A stated risk was making him so strong that Kratos felt weaker. The bow covers both ranged *and* melee, to keep the same fluid pace. — [PlayStation Blog](https://blog.playstation.com/2023/06/12/how-santa-monica-studio-evolved-atreus-bow-wielding-in-god-of-war-ragnarok/)
- [DEV] Contrast in problem-solving: Atreus uses tools and other means; Kratos wades in. — [PlayStation editorial, German](https://www.playstation.com/de-ch/editorial/god-of-war-ragnarok-evolution-of-atreus/)
- [DEV] **DMC5:** "we need a new protagonist that plays completely different from Dante and Nero." An idea was rejected for one hero because the two "can't do the same thing". — [Siliconera](https://www.siliconera.com/devil-may-cry-5-talks-about-v-the-return-of-dante-and-neros-devil-breaker/) [~]
- [DEV] **FFVII Remake:** Cloud, Barret and Aerith were "comparatively easy to differentiate"; Tifa was hardest. Her role became boosting damage to staggered enemies. — [GamesRadar](https://gamesradar.com/tifas-fighting-style-was-the-hardest-to-build-for-final-fantasy-7-remake)
- [PRESS] FFVII Remake lets the player control one member and switch at any time; all share basic controls but fight differently. — [The Gamer](https://www.thegamer.com/final-fantasy-7-remake-complete-combat-guide/) [~]
- [DEV] **Ghost of Tsushima: Legends:** four classes built on combat roles. Some "Soul-Linked" enemies must die at the same time or they revive. — [PlayStation Blog](https://blog.playstation.com/2022/03/18/ghost-of-tsushima-legends-finding-the-fun-in-multiplayer/) [~], [Game Informer](https://gameinformer.com/2020/10/16/ghost-of-tsushima-legends-puts-more-fantasy-and-more-creative-control-in-the-hands-of)
- [DEV] **Split Fiction:** mechanics should complement each other, yet each player should feel they are playing their own game. — [Xbox Wire](https://news.xbox.com/en-us/2025/03/05/split-fiction-josef-fares-interview/) [~]

**Companion AI in combat**
- [DEV] BioShock Infinite first kept Elizabeth on screen in fights, but she drew attention from the battle. Fights were restructured so she could drop out of sight. — [Game Informer](https://www.gameinformer.com/b/news/archive/2014/03/18/by-your-side-irrational-discusses-how-it-kept-players-connected-with-elizabeth.aspx)
- [PRESS] "Companion AI should be as predictable as enemy AI should be unpredictable." — [Game Developer](https://gamedeveloper.com/design/thinking-about-elizabeth-part-2) [~]
- [PRESS] Atreus acts on his own but the player can order him to shoot. — [LMU Munich paper, 2021 per search summary](https://www.medien.informatik.uni-muenchen.de/pubdb/publications/pub/bouquet2018mindtrek/bouquet2018mindtrek.pdf) (the file name suggests 2018)

### Inferences
- **Build one character class with two data sets.** Movement, dodge, parry, lock-on, health and stagger stay shared. Weapon, attack list, one resource and three or four abilities differ. The same ability list drives the human player, the AI companion and the online partner. This is Ragnarok's rule, and it covers solo, companion and co-op without three separate systems.
- **Make the heroes answer the same enemy differently.** Example split, not a decision (abilities are not locked):

| | Hero A: pressure | Hero B: precision |
|---|---|---|
| Fills the stagger bar by | sustained close hits and parries | perfect dodges, weak-point hits, openings |
| Best against | brutes, shields | archers, duellists, support |
| Payoff | long stagger | big damage on staggered targets |

  A and B then need each other, which supports the rivalry-to-trust story *through mechanics*.
- **Tactical layer without pausing:** give the player one or two order buttons for the companion (focus this target; use your special now), charged by good play. This borrows Atreus's command idea and FFVII's action-earns-commands idea.
- **Rivalry in the systems:** friendly scoring barks, credit for finishers, and a team finisher that unlocks as trust grows. Cheap to build; needs only animation and voice.
- Companion rules to test: predictable position; never shoves the player; holds back the killing blow on the player's target by default; exposes an "ally help" slider as TLOU2 does.
- Scale co-op through token count and stagger fill rate, not enemy health, to keep the no-sponge pillar.
- **Minimum accessibility set for a small team:** separate sliders for enemy aggression, parry/dodge timing, damage taken and companion help; hold-instead-of-mash; auto-target; phase checkpoints; off-screen indicators with sound. If timings and token counts live in data tables from day one, most of these are data changes.

### Gaps
- Baldur's Gate 3 and Nioh 2 party or partner design: no useful source found.
- Hades God Mode percentages were not confirmed by any source.
- Which button and rules God of War uses for companion shots was not verified.
- Ragnarok's difficulty tuning numbers and any stun formula were not found.

### Videos and pages to review later
Blocked in this session. Check at the timestamps you find; none are given here because none were verified.

| Item | URL | What to look for |
|---|---|---|
| **Evolving Combat in 'God of War' for a New Perspective** (GDC 2019, Mihir Sheth). Highest priority | [YouTube](https://www.youtube.com/watch?v=hE5tWF-Ou2k), [slides PDF](https://media.gdcvault.com/gdc2019/presentations/Sheth_Mihir_EvolvingCombat.pdf) | token counts, scoring formula, off-screen rules, Strike Assist, targeting |
| **Melee AI in 'The Last of Us Part II'** (GDC 2021, Ming-Lun Chou) | [GDC Vault](https://gdcvault.com/play/1027115/Melee-AI-in-The-Last) | behaviour structure, tell length, dodge handling, group positions |
| **Bringing Allies to Life in 'The Last of Us Part II'** | [GDC Vault](https://gdcvault.com/play/1027012/Bringing-Allies-to-Life-in) | companion combat rules, kill credit, positioning |
| **Honoring the Blade: Lethality and Combat Balance in 'Ghost of Tsushima'** | [GDC Vault](https://gdcvault.com/play/1027184/) | hits-to-kill targets, difficulty levers |
| **Embracing Push Forward Combat in 'DOOM'** (GDC 2018) | [GDC Vault](https://gdcvault.com/play/1024940/Embracing-Push-Forward-Combat-in) | archetype roles, pressure on the player |
| **The Last of Us: Human Enemy AI** (Travis McIntosh) | [GDC Vault](https://gdcvault.com/play/1020338/) | perception shape, group roles |
| How the Valkyries were created (Denny Yeh, article with clips) | [PlayStation Blog](https://blog.playstation.com/2019/02/01/how-santa-monica-studio-created-god-of-wars-greatest-challenge/) | paired attacks, telegraph examples, teaching order |
| Boss design tips from a combat designer (Mike Birkhead) | [Game Developer](https://gamedeveloper.com/design/opinion-boss-design---tips-from-a-combat-designer) | timing-window checklist |
| Enemy design and enemy AI for melee combat systems | [Game Developer](https://gamedeveloper.com/design/enemy-design-and-enemy-ai-for-melee-combat-systems) | archetype and spacing method |
