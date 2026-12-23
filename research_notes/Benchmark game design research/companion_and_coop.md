# Companion AI and Two-Player Online Co-op Design

> **How far to trust these notes (read first).** Research date: 2026-12-23. WebFetch was blocked for every site tried (arxiv.org, gamedeveloper.com, theringer.com, gamerevolution.com, onlineservices.epicgames.com), so **no page below was opened. Every cited fact rests on a search-engine summary of that page.** Quoted words are as they appeared in those summaries. Summaries often merged several pages, so the page a fact is linked to is the best match, not a verified one. Check the page itself before quoting anything publicly or locking a decision on it.
>
> **Labels:** [DEV] = developer or publisher statement or first-party talk. [DOC] = Epic documentation. [3P] = third-party data or reporting. [REVIEW] = professional critic. [PLAYER] = forum or user review (anecdotal). Anything under "Inferences" is the researcher's own reasoning, not sourced fact.

## 1. How were well-known companions built, and what did players complain about?

### Takeaway
The best-documented companions follow the same rules: stay close and visible, never cost the player a stealth or combat attempt unfairly, help in small readable ways, and let the player keep the spotlight. The commonest complaints are an ally who stands in plain sight while enemies ignore them, an ally who does too little, and an ally who talks or hints too soon.

### Cited Findings

**The Last of Us (Ellie): positioning**
- [DEV] The game generates many candidate follow positions around the player by casting rays from the player towards a follow region. Every ray that reaches the region becomes a candidate. Candidates are re-rated every frame and the buddy moves to the best one — [Game AI Pro 2, ch. 35, Dyckhoff](https://www.gameaipro.com/GameAIPro2/GameAIPro2_Chapter35_Ellie_Buddy_AI_in_The_Last_of_Us.pdf); [arXiv case study](https://arxiv.org/pdf/2207.00682)
- [3P] One write-up gives the number as 80 raycasts from the player's position — [Game Developer, "Endure and Survive"](https://www.gamedeveloper.com/design/endure-and-survive-the-ai-of-the-last-of-us)
- [DEV] The chapter also covers teleportation (an excerpt says grapples are the only time it is allowed), sharing cover with the player ("Cover Share"), gifting items, and shooting, balancing and cheating. Without the cover system Ellie would choose to stand on the other side of a doorway or fence — [Game AI Pro 2, ch. 35](https://www.gameaipro.com/GameAIPro2/GameAIPro2_Chapter35_Ellie_Buddy_AI_in_The_Last_of_Us.pdf); [O'Reilly contents page](https://www.oreilly.com/library/view/game-ai-pro/9781482254792/K23980_C035.xhtml)

**The Last of Us (Ellie): combat help**
- [DEV, reported] The team made Ellie stick nearby and get grabbed less often, which let her stab enemies in the back; Dyckhoff called this "the most rewarding gameplay we have". She sometimes throws a bottle at an attacker and very occasionally hands over a health pack — [Kill Screen on the GDC talk](https://www.killscreen.com/how-ellies-pathfinding-made-you-love-her/)
- [DEV, reported] To stop her overshadowing the player, her fire rate was lowered, she fires at non-existent enemies when off-screen, and an animation makes her look indecisive — [Kill Screen](https://www.killscreen.com/how-ellies-pathfinding-made-you-love-her/)

**The Last of Us: being unseen by enemies**
- [DEV] Co-director Anthony Newman: in the first game companions had a default stealth mode "where they will just never be seen". The trade-off was that a companion who hid perfectly could stay far back, and the player would feel alone — [GameSpot](https://www.gamespot.com/articles/the-last-of-us-2-wants-to-solve-the-problem-of-com/1100-6470121/)
- [PLAYER] Players noticed. There are launch-era threads titled "is ellie invisible?" and "Why can't the zombies see your companions?" — [GameFAQs 1](https://gamefaqs.gamespot.com/boards/652686-the-last-of-us/66506935); [GameFAQs 2](https://gamefaqs.gamespot.com/boards/652686-the-last-of-us/66674457)

**The Last of Us Part II (Dina and others)**
- [DEV, before release] Companions obey the stealth rules instead of being invisible, and can make stealth kills on their own — [GamingBolt](https://gamingbolt.com/the-last-of-us-part-2s-companion-characters-are-more-flexible-and-nuanced-than-the-first-game)
- [DEV, before release] Companion bullets "do exactly as much damage as yours do" (Newman) — [GameSpot](https://www.gamespot.com/articles/the-last-of-us-2-wants-to-solve-the-problem-of-com/1100-6470121/) (the search summary did not tie this quote to one article; confirm)
- [3P] In the finished game companions such as Dina kill enemies or call out their location — [Wikipedia](https://en.wikipedia.org/wiki/The_Last_of_Us_Part_II)

**Uncharted 4 (Sam, Sully)**
- [DEV] The buddy follow system was derived from The Last of Us. A candidate position must pass clear-path tests: player to position, position to a point projected ahead, and that point back to the player — [Allen Chou, Naughty Dog programmer](https://allenchou.net/2016/05/a-brain-dump-of-what-i-worked-on-for-uncharted-4/)
- [3P] Sam was AI-only and could not be controlled by a second player — [Game Rant](https://gamerant.com/uncharted-4-multiplayer-ai-companion-drake-brother/)

**God of War (Atreus)**
- [DEV, reported] Atreus spent most of development "on the cusp of being cut" and was hard to implement and tune — [GameRevolution on GDC 2019](https://www.gamerevolution.com/?p=524861)
- [DEV, reported] Ice arrows were dropped because they competed with Kratos's axe. "Tagging" arrows were dropped because they sent enemies flying out of melee range. The shipped arrows apply stun and pull enemy attention — [GameRevolution](https://www.gamerevolution.com/?p=524861)
- [DEV] Gameplay engineering lead Jeet Shroff: Atreus will never steal a kill. He can hold his own and break free without constant rescue — [Twinfinite](https://twinfinite.net/news/god-of-wars-developers-delve-into-atreus-abilities-in-new-video/)
- [3P account of the talk] His automatic behaviour focuses on the player's current target ("Perceived Impact"), and the player's current move influences some of his automatic actions. Directed actions (the shoot button) are a separate layer — [csardasxy write-up](https://csardasxy.wixsite.com/home/post/design-of-combat-companion)

**God of War Ragnarök: hints that spoil puzzles**
- [DEV] Narrative director Matt Sophos: playtests never flagged characters talking too much or spoiling puzzles. The first hint came too aggressively and needed a much longer countdown. Richard Gaubert: "they're giving hints way too often" — [80.lv](https://80.lv/articles/god-of-war-ragnar-k-developers-didn-t-realize-companions-spoiling-puzzles-would-be-an-issue); [Push Square](https://www.pushsquare.com/news/2023/02/god-of-war-ragnarok-testers-werent-bothered-by-early-puzzle-spoilers); [GamesRadar](https://www.gamesradar.com/one-of-god-of-war-ragnaroks-most-annoying-features-was-a-total-oversight/)
- [DEV] Sophos suspected a patch would be difficult coding work — [PlayStation LifeStyle](https://www.playstationlifestyle.net/2023/02/16/god-of-war-ragnarok-puzzles-spoiled-oversight)
- [PLAYER] A setting to delay hints existed, but a 2024 PC player said one companion still hinted "literally seconds" after a section started — [Steam forum](https://steamcommunity.com/app/2322010/discussions/0/4840896974233437436)

**BioShock Infinite (Elizabeth)**
- [DEV, reported] "Goal side" positioning, borrowed from football: Elizabeth stays between the player and where they are heading, so she is usually just ahead and in view. It came only in the final year of development and is credited to Tim Austin — [GamesBeat](https://venturebeat.com/games/how-soccer-and-theater-helped-irrational-create-bioshock-infinites-elizabeth/)
- [DEV, reported] She was quietly teleported to the player's side when the gap grew too large. To make her matter in fights, she calls out enemies such as snipers — [GamesBeat](https://venturebeat.com/games/how-soccer-and-theater-helped-irrational-create-bioshock-infinites-elizabeth/)
- [DEV, reported] The team rejected both a routine-driven companion and a pure follower early on, and used theatre-style staging for her movement — [The Escapist](https://www.escapistmagazine.com/bioshock-infinites-elizabeth-uses-theater-technique-for-ai/)
- [DEV] Ken Levine called scripting Elizabeth "the most complicated thing" in the game — [PC Gamer](https://pcgamer.com/ken-levine-scripting-elizabeth-is-the-most-complicated-thing-in-bioshock-infinite)

**Resident Evil 4 Remake (Ashley)**
- [DEV] The original's "Wait" command was removed; only keep-close and spread-out remain. The directors wanted her presence felt without being overbearing. Kadoi said having her hide "defeats the purpose of having her with you" — [Game Informer](https://gameinformer.com/exclusive-feature/2023/02/02/why-capcom-changed-ashley-in-resident-evil-4)
- [DEV] Her health bar was removed so she would feel "more like a natural companion and less like a second health bar to babysit". Heavy damage puts her in a downed state that Leon must revive — [Kotaku](https://kotaku.com/resident-evil-4-remake-re4-ashley-qte-knife-durability-1850062148)
- [REVIEW] Better than 2005, but still divisive. Gaming Respawn credits "spread out" with keeping her out of the line of fire; EarlyGame says escort missions still "just aren't cool" — [Gaming Respawn](https://gamingrespawn.com/reviews/58470/resident-evil-4-2023-review/); [EarlyGame](https://earlygame.com/gaming/resident-evil-4-remake-review)
- [PLAYER] A mod exists to bring back a wait-like command — [Nexus Mods](https://www.nexusmods.com/residentevil42023/mods/5547)

**A Plague Tale (Hugo and others)**
- [DEV] Director Kevin Choteau: hand-holding built the emotional bond, but most interactions had to be adapted to one hand and every path and door had to fit two characters. He called companion AI "super hard" to manage — [MMORPG.com](https://mmorpg.com/interviews/a-plague-tale-interview-what-makes-it-unique-1000013655)
- [REVIEW] In Requiem one reviewer hit a guide character who would "bug out" and stand still or walk into a wall — [Gaming Nexus](https://www.gamingnexus.com/Article/7704/A-Plague-Tale-Requiem)
- [3P] Requiem used story reasons to separate Hugo from Amicia, partly to preserve tension — [Game Developer](https://www.gamedeveloper.com/design/making-the-rat-tastic-sequel-a-plague-tale-requiem)

**The Last Guardian (Trico)**
- [3P on developer intent] Trico was given its own desires and deliberately does not always obey — [Wikipedia](https://en.wikipedia.org/wiki/The_Last_Guardian) (the summary credited this to a Kill Screen piece whose URL was not returned; low confidence in the link)
- [REVIEW] TechRadar: controlling Trico often feels "painfully unresponsive". IBTimes: endearing early, an annoyance later — [TechRadar](https://www.techradar.com/news/the-last-guardian-review); [IBTimes](https://www.ibtimes.co.uk/last-guardian-review-unique-wholehearted-ps4-adventure-team-behind-ico-1594885)

**Final Fantasy VII Remake and Rebirth**
- [PLAYER] Common complaint: characters you are not controlling mostly auto-attack, block and dodge, and rarely build or spend their action gauge — [Steam forum](https://steamcommunity.com/app/2909400/discussions/0/501694324521568943/)
- [3P] Rebirth added auto-cast, auto-weapon-ability and auto-unique-ability materia so allies can act without a manual order — [RPG Site](https://www.rpgsite.net/feature/14860-seven-new-mechanics-that-change-up-the-game-in-final-fantasy-vii-rebirth)
- [3P] A mod exists that makes allies use their full command set — [Nexus Mods](https://www.nexusmods.com/finalfantasy7rebirth/mods/2563)

**Banter systems**
- [DEV] Valve's rule-database approach (GDC 2012): each line has conditions, the most specific matching rule wins, less specific rules act as fallbacks, and exchanges can be broken off when someone is attacked. It was built for easy authoring by writers — [Valve slides, Elan Ruskin](https://steamcdn-a.akamaihd.net/apps/valve/2012/GDC2012_Ruskin_Elan_DynamicDialog.pdf); [Emily Short's summary](https://emshort.blog/2012/03/16/gdc-2012-talk-on-dynamic-dialogue/)

### Inferences
**A build order for the companion (researcher's recommendation)**
1. **Positioning first.** Score positions around the player each update: visible to the player, clear path, not in the aim line, not in a doorway, slightly ahead when the route is known (Elizabeth) and beside or behind otherwise (Ellie). In Unreal this maps naturally to the Environment Query System, but that mapping was not researched here.
2. **Out-of-the-way rules.** Yield in doorways, step aside when the player backs up, and teleport only when off-screen and far behind.
3. **Stealth.** Copy the first game's safe default (the companion does not trigger detection while following) but spend effort making them *look* hidden. A companion who can blow your stealth is worse than one who is sometimes comically ignored. Part II's stricter approach needs far more tuning than a small team should plan for.
4. **Combat.** Help the player's current target, set up finishes rather than take them, tell the player what is happening off-screen, and give one directed action on one button. Avoid effects that push enemies out of melee range (the Atreus arrow lesson).
5. **No second health bar.** Use a downed-and-revive state, with generous timing.
6. **Hints.** Default to a long delay, restart the timer whenever the player makes progress, escalate from a glance to a vague line to an explicit answer, and offer "off / slow / normal" in settings. Test specifically for this: Sony's playtests did not surface it, so ask testers directly rather than wait for it to come up.
7. **Banter.** Condition-tagged lines with cooldowns, played-once flags, and interrupt and resume. This is data work, cheap in code and expensive in writing and voice recording.

**A point specific to this project.** Either hero can be the companion, so every companion behaviour and most banter is needed twice (each hero as leader and as partner). None of the companions above has this burden.

### Gaps
- Exact follow distances, timers and dialogue cooldowns: not found.
- No developer source found on how God of War or Uncharted builds banter (triggers, resume after interruption).
- Whether Uncharted 4 allies are ignored by enemies in stealth: not found.
- No developer explanation of the passive party AI in FF7 Remake: not found.
- Whether Ragnarök's hint timing was ever patched: not found.
- Why enemies ignore Elizabeth, and the reasoning behind her item tosses: not found.

## 2. How did games with an AI-or-human partner fare?

### Takeaway
These games were usually praised with a friend and marked down alone, but weak partner AI did not by itself sink sales or scores: Resident Evil 5 was a top seller. The clearest warnings are Kane & Lynch 2 and Army of Two, where solo play felt like a leftover. Dead Space 3 is the key counter-example, because it gave solo players no AI partner at all.

### Cited Findings

**Resident Evil 5 (Sheva)**
- [REVIEW] Opinions ranged widely. Gamereactor: AI "at best annoying". Console Monster: "loves to waste ammo", yet one of the better AI partners. Giant Bomb: "really not half bad, most of the time". Stevivor (8/10): decent but runs in circles in boss fights. Nerdburglars: a liability in pivotal boss battles — [Gamereactor](https://www.gamereactor.eu/resident-evil-5-review/); [Console Monster](https://www.consolemonster.com/reviews/resident-evil-5-review/); [Giant Bomb](https://giantbomb.com/reviews/resident-evil-5-review); [Stevivor](https://stevivor.com/reviews/resident-evil-5/); [Nerdburglars](https://nerdburglars.net/review/resident-evil-5/)
- [REVIEW] Game Developer's round-up: IGN found "a few quirks" but said it works well overall; X360 Magazine UK said the AI needed to be near perfect for the game to succeed — [Game Developer](https://www.gamedeveloper.com/game-platforms/critical-reception-capcom-s-i-resident-evil-5-i-)
- [3P] Average score: sources conflict, 86 versus 83 on Metacritic — [Digital Trends](https://www.digitaltrends.com/gaming/capcom-says-resident-evil-needs-horror-to-survive-after-resident-evil-6-fails-to-meet-sales-expectations/); [Cheatsheet](https://cheatsheet.com/technology/why-capcom-is-remastering-the-original-resident-evil-now.html)
- [3P] It was the best-selling Resident Evil until the 2019 remake of Resident Evil 2 — [Wikipedia](https://en.wikipedia.org/wiki/Resident_Evil_5)

**Resident Evil 6**
- [3P] Metascore 67 from 71 critics — [Metacritic](https://www.metacritic.com/game/resident-evil-6/)
- [PLAYER] The partner has their own ammo and weapons, so nothing has to be shared (unlike RE5), but some players say they help with "almost" nothing — [Metacritic user reviews](https://www.metacritic.com/game/resident-evil-6/user-reviews/?platform=playstation-3&dist=negative)
- [DEV, reported] Capcom reported sales of over 4.8 million and said the game missed expectations — [Digital Trends](https://www.digitaltrends.com/gaming/capcom-says-resident-evil-needs-horror-to-survive-after-resident-evil-6-fails-to-meet-sales-expectations/)

**Army of Two and Kane & Lynch 2**
- [REVIEW] Army of Two: the AI partner does not always follow orders, and in some places a human partner is "imperative" — [ZTGD](https://ztgd.com/reviews/army-of-two/)
- [REVIEW] Kane & Lynch 2: AI is the combat's biggest flaw, with jerky animation, made worse by lag online — [New Game Network](https://www.newgamenetwork.com/article/387/kane-and-lynch-2-review/)
- [OPINION] Kane & Lynch 2's AI partner cannot die, so enemies ignore him and all fire at the human. Solo feels "hastily thrown together" — [Game Wisdom](https://game-wisdom.com/analysis/shaky-shooting-in-shanghaikane-and-lynch-2-analysis)

**Gears 5 (Jack)**
- [DEV] Rod Fergusson: playable Jack was inspired by Super Mario Galaxy's helper co-op, as a gentle entry point for newcomers — [Nintendo Life](https://www.nintendolife.com/news/2019/11/the_co-op_mechanics_of_gears_5s_robot_assistant_were_inspired_by_super_mario_galaxy)
- [REVIEW] Bleacher Report: squadmate AI "can be awful at times", most noticeably when the player needs reviving. It praised the banter and treated Jack as an accessibility feature — [Bleacher Report](https://bleacherreport.com/articles/2851897-gears-5-review-gameplay-videos-multiplayer-impressions-and-speedrunning-tips)
- [PLAYER] One thread argues that an AI partner doing too little is as bad as one doing too much — [ResetEra](https://www.resetera.com/threads/lttp-gears-5-having-your-ai-co-op-partner-do-too-little-is-just-as-bad-as-having-them-do-too-much.193596/)

**Fable II**
- [REVIEW] The guest joined as a "henchman", could not bring their own hero's look, and shared one camera with the host. Reviewers called this frustrating — [Giant Bomb](https://giantbomb.com/reviews/fable-ii-review); [Co-Optimus](https://www.co-optimus.com/ampfeature/92/fable-2-co-op-review.html); [Experience Points](https://www.exppodcast.com/2008/11/review-ambitious-fable-ii.html)
- [PLAYER, reported] Players complained at launch that they could not be their own character — [Destructoid](https://www.destructoid.com/fable-2-players-hate-on-co-op-developer-offers-them-handbags/)

**Dead Space 3 (solo has no partner)**
- [DEV] Producer Steve Papoutsis: the team did not want "an AI bot follow the player around", taken over when someone presses a button. Solo has no AI partner; co-op adds Carver, adjusted puzzles, and exclusive side missions and scenes — [Xbox Achievements interview](https://www.xboxachievements.com/news/news-13466-Dead-Space-3-Interview-/u2013-Discussing-Co-Op--Survival-Horror-and-Not--Going-Action--With-Steve-Papoutsis.html); [Rely on Horror](https://www.relyonhorror.com/latest-news/more-dead-space-3-co-op-details-emerge/)
- [DEV] EA's CFO said sales came in below forecast, with no figures given — [GameSpot](https://www.gamespot.com/articles/ea-crysis-3-and-dead-space-3-did-not-meet-expectations/1100-6408060/)
- [3P] Metacritic scores were 76 to 78 depending on platform — [Cultured Vultures](https://culturedvultures.com/dead-space-history/) (the summary did not name which source gave this; confirm)

**Remnant 2 (no AI partner; solo tuned separately)**
- [DEV] Solo uses a set difficulty scale behind the scenes; co-op raises enemy numbers and difficulty as players join, and more players is not always easier — [Wccftech Q&A](https://wccftech.com/remnant-ii-final-qa-gunfire-talks-lore-combat-scaling-and-more/)
- [DEV] World and encounter spaces were sized for at most three players — [Wccftech](https://wccftech.com/remnant-2-qa-dev-confirms-bigger-levels-and-increased-verticality/)
- [PLAYER] Story progress saves for the host only — [Steam forum](https://steamcommunity.com/app/1282100/discussions/0/3807281795257510450/)

**Closest matches to this project's plan**
- [DEV] *Ashen* (Unreal Engine, A44): the AI companion is silently swapped for another online player in the same area, with no notification; multiplayer is purely cooperative — [Epic interview with A44](https://www.unrealengine.com/en-US/spotlights/a44-games-explains-how-they-designed-the-beautifully-haunting-world-of-ashen)
- [3P/PLAYER] Ashen lets players switch human partners off and keep the AI. Complaints: human strangers rushed ahead and the AI took time to come back; PC had connection problems at launch — [WayTooManyGames](https://waytoomany.games/2019/01/02/tips-for-playing-ashen/); [Wikipedia](https://en.wikipedia.org/wiki/Ashen_(2018_video_game))
- [REVIEW] *Stranger of Paradise* lets players swap AI allies for people at any time and one list calls its co-op "surprisingly great" — [DualShockers](https://www.dualshockers.com/souls-games-with-better-co-op-than-nightreign/)
- [REVIEW] *Wo Long*: AI allies mainly take heat off the player, who still does most of the work, and most can be dismissed — [Wccftech](https://wccftech.com/review/wo-long-fallen-dynasty-shadows-dont-die-twice/)

### Inferences
- **What made partners hated was shared cost.** Sheva spent the player's ammo; the Gears squad failed at revives; Army of Two needed a partner who followed orders. If the companion cannot waste your resources, cannot cause your death and is not needed for a timed two-person action, most of the anger disappears.
- **Neither extreme works.** An AI who is ignored by enemies puts all pressure on the player (Kane & Lynch 2); one who needs saving becomes a chore. Let the companion draw some attention and recover on their own.
- **Set-pieces that need two people are the main solo risk.** Any two-person action must work with AI input on the first try, every time.
- **The correlation between AI quality and scores is weak in this evidence.** RE5 reviewed and sold well despite mixed AI; RE6 and Dead Space 3 had several other criticisms. Do not claim that partner AI alone caused a commercial result.
- **Fable II's lesson:** the second player must be a full hero with their own camera. The current plan (second player *is* the other hero) already avoids this.

### Gaps
- No review data isolating how many points partner AI cost any game: not found.
- Army of Two and Kane & Lynch 2 Metacritic scores, Fable III co-op reception, Remnant 2 co-op usage share: not found.
- Capcom's own comments on Sheva's AI, and a critic review of solo Jack: not found.

## 3. What did Hazelight do, and why are its games co-op only?

### Takeaway
Hazelight builds everything around two players from day one: permanent split-screen, different abilities for each player, one purchase for two people, and no AI fallback. It is a proven commercial model, but at about 80 staff on Split Fiction it is not evidence that co-op is cheap, and it is a different product from a solo game with optional co-op.

### Cited Findings
**Results**

| Game | Released | Sales (Hazelight, April 2026) | Approx. main story (guides) | Reported team |
|---|---|---|---|---|
| A Way Out | 2018 | over 13 million | about 6 hours | not found |
| It Takes Two | 2021 | 30 million | 12–14 hours (some say up to 16) | about 60 |
| Split Fiction | March 2025 | 7 million | 12–14 hours | about 80 |

- [DEV, reported] Sales figures; the three games total about 50 million — [Push Square](https://www.pushsquare.com/news/2026/04/it-takes-two-dev-hazelight-studios-celebrates-50-million-sales-across-all-its-ps5-ps4-co-op-games); [Game Developer](https://www.gamedeveloper.com/business/split-fiction-dev-hazelight-studios-accrues-50m-total-sales)
- [3P] Play times come from guides, not HowLongToBeat itself — [TheGamer (A Way Out)](https://www.thegamer.com/a-way-out-how-long-to-beat/); [Dexerto (the others)](https://www.dexerto.com/gaming/how-long-is-split-fiction-all-chapters-game-length-explained-3153608/); [GamingBolt](https://gamingbolt.com/split-fictions-main-story-is-12-14-hours-long)
- [DEV] Team size about 60 on It Takes Two and about 80 on Split Fiction — [GamesBeat](https://venturebeat.com/games/hazelight-unveils-josef-fares-split-fiction-co-op-buddy-adventure-that-blends-sci-fi-and-fantasy/)
- [DEV, reported] Split Fiction's budget was roughly double It Takes Two's; no amount given — [Gamepressure](https://www.gamepressure.com/newsroom/top-co-op-dev-open-to-returning-to-single-player-experiences-jose/z27a46)
- [3P] A Way Out's budget is listed as $3.7 million — [Wikipedia](https://en.wikipedia.org/wiki/Hazelight_Studios)
- [3P] Split Fiction was developed from just after It Takes Two (2021) to March 2025, about four years — [Wikipedia](https://en.wikipedia.org/wiki/Split_Fiction)
- [3P] A sequel, *It Takes Another Two*, has been announced for 2028 — [Wikipedia](https://en.wikipedia.org/wiki/Hazelight_Studios)

**Design choices and reasons**
- [DEV] Fares on split-screen, including online: that is how the story is told, and online should be the same as playing on the couch — [Red Bull interview](https://www.redbull.com/us-en/a-way-out-interview); [TheSixthAxis](https://www.thesixthaxis.com/2018/03/13/f-the-oscars-playing-a-way-out-with-josef-fares/)
- [DEV] The games are "created, and written, and designed, from the beginning, as co-op only", which he contrasts with single-player campaigns that add split-screen or drop-in/drop-out — [The Ringer](https://www.theringer.com/2021/4/22/22396763/josef-fares-it-takes-two-interview-co-op-gaming) (quote seen in a combined summary; confirm the source page)
- [DEV] His advice to Ubisoft: "Don't chicken out to do single-player; just say this is split-screen only" — [GamesRadar](https://www.gamesradar.com/games/co-op/split-fiction-director-josef-fares-says-ubisoft-is-struggling-and-should-make-a-co-op-splinter-cell-game-dont-chicken-out-to-do-single-player-just-say-this-is-split-screen-only/)
- [DEV] He admits drawing two screens at once causes many technical problems — [GamingBolt](https://gamingbolt.com/split-fiction-director-wants-publishers-like-ubisoft-to-make-local-split-screen-co-op-games)
- [DEV] Work is organised in small pods of two designers, two programmers, two artists and two animators — [Geek Culture](https://geekculture.co/geek-interview-hazelight-studios-josef-fares-it-takes-two/)
- [DEV] A pure co-op game needs a different kind of playtest observation from a single-player one — [80.lv](https://80.lv/articles/hazelight-studios-working-culture-and-approach-to-creating-collaborative-gameplay?comment=10688)

**Friend's Pass**
- [DEV] One owner can invite a friend to play the whole game free. Split Fiction's version works across platforms — [Epic store page](https://store.epicgames.com/p/it-takes-two--friends-pass); [Wccftech](https://wccftech.com/split-fiction-includes-crossplay-and-expanded-friends-pass/amp/)

### Inferences
- **Always-on split-screen solves a storytelling problem** (each player sees what the other is doing) at the price of drawing two views. An online-only game with one full view per player does not pay that rendering cost, but loses the shared view, so it needs partner markers, callouts and moments that bring both players together.
- **Different abilities work there because both players are guaranteed to be human.** With an optional partner, abilities can differ but every required two-person moment must also work with the AI.
- **A Friend's Pass suits a short, story-led two-hero game** and removes the biggest barrier to optional co-op (two people both buying it). It needs a business decision and platform checks. Whether it raises or lowers net sales is not established by anything found here.
- Sales here are the ceiling of the genre, from a publisher-backed studio with a known director. They are not a forecast for a first game.

### Gaps
- No Hazelight engineering talk on networking or replication found.
- No data on Friend's Pass usage, conversion to sales, or completion: not found.
- A Way Out's team size and Split Fiction's budget in money: not found. A ResearchGate paper mentions $7 million for Split Fiction with no primary source, so it is not used.

## 4. What does online co-op cost a small Unreal Engine 5 team?

### Takeaway
No developer was found stating how much time two-player co-op added to a story-driven Unreal action game. The nearest estimates are about three to four extra months on very small games, "twice as much work to program" from one studio, and roughly two years of tuning on Salt and Sacrifice. Co-op taxes every system, so the decision that saves most is building on server-authoritative rules from the start, even if co-op ships later.

### Cited Findings

**Developers on time and effort**

| Source | Statement | Caveat |
|---|---|---|
| Joost van Dongen, Ronimo (Awesomenauts) | Adding online multiplayer makes a game twice as much work to program — [dev blog, 2015](http://joostdevblog.blogspot.com/2015/08/why-adding-multiplayer-makes-game.html) | Programming only; competitive 2D game, own engine |
| Chompy Chomp Chomp, two-person team | Three months of development for online play; the team asked whether it was worth it — [Game Developer](https://www.gamedeveloper.com/design/the-ups-and-downs-of-doing-online-multiplayer-as-an-indie) | Small party game |
| Garden Wars, solo developer | "Multiplayer makes everything take 5 times as long, maybe more", yet "probably added 3-4 months" in total — [Game Developer](https://www.gamedeveloper.com/design/valuable-but-not-profitable-garden-wars-postmortem) | Self-described guess |
| Salt and Sacrifice | A working prototype in about a week from an experienced network programmer, then about two years of polish and tuning so it worked for solo and co-op — [Game Developer](https://gamedeveloper.com/programming/the-highs-and-lows-of-just-adding-multiplayer-to-i-salt-and-sacrifice-i-) | 2D; the two years include general tuning, not co-op alone. The "about a week" detail may come from a different interview |
| Recycling Center Simulator | Co-op would raise development time "nearly x2", so it was postponed until after release — [Steam forum](https://steamcommunity.com/app/2928520/discussions/0/4417551276178417577/) | Forum post, estimate |
| Full Fathom | A test found about 95% of the code would need redoing to retrofit co-op; shelved — [Steam forum](https://steamcommunity.com/app/2302470/discussions/0/597386825275846286) | Forum post |
| Blossom, solo developer | Free post-launch four-player co-op was "the biggest and most challenging update" — [Tech Times](https://www.techtimes.com/articles/326192/20260901/mars-terraformer-blossom-gets-free-4-player-co-op-that-works-your-existing-save.htm) | No time given |

- [DEV] Halo Infinite: campaign co-op was delayed past launch because of "big challenges" making a non-linear, open campaign work across all hardware, online and split-screen — [Game Informer](https://gameinformer.com/2022/03/07/halo-infinite-online-and-split-screen-campaign-co-op-delayed); [Engadget](https://www.engadget.com/halo-infinite-campaign-co-op-forge-delayed-183757524.html). Split-screen campaign co-op was later cancelled to free resources — [GameSpot](https://www.gamespot.com/articles/halo-infinites-split-screen-co-op-has-been-canceled-as-studio-focuses-on-live-service/1100-6507042/)
- [DEV] Baldur's Gate 3: a deeper co-op conversation system was cut because dialogue trees "blew up so hard, we just couldn't manage it" — [PC Gamer](https://www.pcgamer.com/games/rpg/baldurs-gate-3-once-featured-an-even-deeper-co-op-conversation-system-but-swen-vincke-said-their-dialogue-trees-blew-up-so-hard-we-just-couldnt-manage-it/)
- [DEV] Subnautica 2 (Unreal Engine 5, first co-op in the series) used Epic Online Services because it was "battle-tested" — [Epic interview, July 2026](https://onlineservices.epicgames.com/interviews/diving-into-the-depths-of-epic-online-services-for-subnautica-2)

**Cost by area**

| Area | What the documentation or developers say |
|---|---|
| Listen versus dedicated server | [DOC] On a listen server one player hosts and plays, and has an advantage over the guest. It suits casual play. Dedicated servers suit large or competitive games and cost more to run and set up — [Epic: Networking Overview](https://dev.epicgames.com/documentation/unreal-engine/networking-overview-for-unreal-engine?lang=en-US); [Epic: Dedicated Servers](https://dev.epicgames.com/documentation/unreal-engine/setting-up-dedicated-servers-in-unreal-engine?lang=en-US) |
| Connecting players | [DOC] Epic Online Services tries a direct connection first and falls back to relays if that fails — [Epic: P2P interface](https://dev.epicgames.com/docs/epic-online-services/multiplayer/nat-p2p-interface/p2p-reference). Player-hosted games need the P2P socket setting switched on — [Epic: EOS plugin](https://dev.epicgames.com/documentation/en-us/unreal-engine/the-eos-online-subsytem-oss-plugin?application_version=4.27) |
| EOS setup trap | [3P] The network driver class was renamed in UE 5.6, so older setup guides fail — [note.com](https://note.com/hal_neko/n/n803b5f9f02b6?hl=en). A forum user was disconnected on joining when the setting was not read — [Epic forum](https://forums.unrealengine.com/t/eos-client-disconnect-when-join-session/651927) |
| Abilities (GAS) | [DOC] Use "Mixed" replication as a rule of thumb: the owner gets full detail, others minimal — [Epic: GAS best practices](https://dev.epicgames.com/community/learning/tutorials/DPpd/unreal-engine-gameplay-ability-system-best-practices-for-setup). "Local Predicted" abilities start at once on the player's machine and the server can overrule them — [Epic 4.27 docs](https://docs.unrealengine.com/4.27/en-US/InteractiveExperiences/GameplayAbilitySystem/GameplayAbility) |
| GAS trap | [DEV] From a developer now making a two-player UE 5.7 co-op game: a locally predicted ability runs as separate copies on client and server that share no state — [Samuel Bouchet, July 2026](https://samuel-bouchet.fr/posts/2026-07-07-unreal-coop-listen-server/) |
| Movement and root motion | [DOC] "Root Motion from Montages Only" is the mode meant for network play; "from Everything" is not — [Epic: RootMotionMode](https://dev.epicgames.com/documentation/en-us/unreal-engine/python-api/class/RootMotionMode?application_version=5.3). The movement component saves montage and track position in each move so it can be replayed — [Epic: Networked Movement](https://dev.epicgames.com/documentation/en-us/unreal-engine/understanding-networked-movement-in-the-character-movement-component-for-unreal-engine) |
| Companion and enemy AI | [3P] AI controllers, behaviour trees and blackboards exist only on the server; the guest sees only the replicated character — [Epic forum](https://forums.unrealengine.com/t/how-exactly-is-the-ai-controller-only-existing-on-server/1236906). An AI hero using GAS through a PlayerState needs that option enabled on its controller — [Epic: GAS best practices](https://dev.epicgames.com/community/learning/tutorials/DPpd/unreal-engine-gameplay-ability-system-best-practices-for-setup) |
| Cinematics | [DOC] Level sequences have a "Replicate Playback" option that syncs playback from server to clients — [Epic API](https://dev.epicgames.com/documentation/unreal-engine/API/Runtime/LevelSequence/ALevelSequenceActor?lang=en-US). [OPINION] Skipping is a design problem: a unanimous vote can stall, a host-only skip annoys the guest — [Polaris Game Design](https://polarisgamedesign.com/2024/how-to-design-collective-decision-making-systems/) |
| Saves and progress | [3P] Host-only story progress is common and disliked. In Redfall, guests kept experience and loot but replayed missions — [PC Invasion](https://www.pcinvasion.com/cooperative-campaign-progress-host-redfall/); [ResetEra reaction](https://www.resetera.com/threads/redfall-campaign-progress-is-tied-to-the-host-in-co-op-and-persistent-only-for-that-host-this-needs-to-stop.596169/). [DEV] Salt and Sacrifice's goal was that a boss kill "counts for both of you" — [Game Developer](https://gamedeveloper.com/programming/the-highs-and-lows-of-just-adding-multiplayer-to-i-salt-and-sacrifice-i-) |
| Testing | [DOC] The editor can run host and guest together and simulate delay and packet loss — [Epic: PIE multiplayer options](https://dev.epicgames.com/documentation/en-us/unreal-engine/play-in-editor-multiplayer-options-in-unreal-engine); [Epic: Network Emulation](https://dev.epicgames.com/documentation/en-us/unreal-engine/using-network-emulation-in-unreal-engine). [DEV] Bouchet warns that testing on one machine hides delay — [blog](https://samuel-bouchet.fr/posts/2026-07-07-unreal-coop-listen-server/). [DEV] Gears of War 3 simulated bad networks in daily builds, and some playtests used 500 ms ping and over 10% loss — [Epic blog](https://www.unrealengine.com/en-US/blog/finding-network-based-exploits) |

**Engine version status (matters for the 5.9 versus 5.8.4 choice)**
- [3P] UE 5.9 was released on 10 December 2026 — [Vagon](https://vagon.io/blog/unreal-engine-5-9-features)
- [DOC] Iris, the newer replication system, is listed as production-ready in the 5.8 notes — [Epic 5.8 release notes](https://dev.epicgames.com/documentation/en-us/unreal-engine/unreal-engine-5-8-release-notes). Whether it is on by default in 5.9: not found
- [DOC] Mover, the planned successor to the current character movement component, is still experimental in 5.9, and its network data format changed in that version — [Epic: Mover 5.9 upgrade guide](https://dev.epicgames.com/documentation/unreal-engine/upgrade-to-mover-plugin-5-9-in-unreal-engine)

### Inferences
**Recommended technical shape (researcher's judgement)**
- Listen server with relayed peer-to-peer connection. It matches the project's current proposal, avoids server bills, and host advantage matters little without player-versus-player. Accept that the session ends if the host leaves.
- Use the established Character Movement Component, not Mover, for a first game.
- Give both heroes the same character class and ability setup whether driven by a person or by AI, and swap only the controller. That makes AI-to-human handover a controller change rather than a character replacement.
- Run important melee attacks as montage-based abilities. Judge hits on the server with a small tolerance for the guest, and test every parry and dodge window at 100–150 ms delay. (That test range is a suggestion, not a sourced figure.)
- Restrict joining to checkpoints or camps, not mid-fight or mid-cutscene. A *departing* player must be handled anywhere: the AI takes over at once.
- Save story progress for both players when both are at the same story point; otherwise the guest keeps character growth and rewards. Tell players the rule before they join.
- Cutscenes: play for both, let each player ask to skip, skip when both agree or after a short timeout.
- The shared horse is the riskiest networked feature: two characters attached to a third moving one, with one steering. No published reference for it was found, so prototype it early on two real machines.

**How to think about the cost.** The evidence supports "co-op affects nearly every gameplay feature", not a specific percentage. For planning, treat "up to double the gameplay programming" as a pessimistic case from one studio's experience. Measure it: build one combat encounter, one two-person interaction and one cutscene solo, then make each work online, and record the extra hours.

**Cheapest protection.** Follow server-authority rules from the first prototype and run every feature with a second simulated player weekly. The Full Fathom account above (about 95% of code to redo) shows what skipping this may cost.

### Gaps
- **Time co-op added on an Unreal story or action game: not found.** This is the most important missing number.
- Motion Warping and GAS montage tasks in network play: nothing specific found.
- Steam's own relay service and its Unreal setup: not found.
- Skipping or joining mid-sequence with replicated cinematics: not found.
- Epic Online Services licensing terms were not read directly; "free" appears only in secondary sources.
- Automated multi-client testing (Gauntlet): not found.
- Conflict: one forum user reported Mover failing with Iris in 5.8, while the 5.8 notes list optional Iris support for the related prediction plugin — [Epic forum](https://forums.unrealengine.com/t/iris-network-prediction-plugin-incompatibilities/2651670)

## 5. Which co-op option fits: full campaign, selected chapters, separate mode, post-launch, or none?

### Takeaway
Recommended: build the whole campaign co-op-ready, prove co-op in the vertical slice, and set the shipped amount at that gate. The best fallback is selected chapters, then post-launch. The project's PRD lists optional two-player online co-op as a MUST, so shipping without it would be a Founder decision.

### Cited Findings
- [3P] Games with co-op modes made an estimated $8.2 billion gross on Steam in 2025, up 9% on 2024 (Alinea Analytics) — [Notebookcheck](https://www.notebookcheck.net/Games-with-co-op-modes-generated-8-2-billion-in-gross-revenue-on-Steam-in-2025.1218225.0.html)
- [3P] Co-op games were 5% of Steam releases but 46% of copies sold in early 2024 (VG Insights) — [WN Hub](https://wnhub.io/news/stores-and-publishing/item-48428)
- [DEV] **Separate mode:** Sucker Punch wanted co-op from the first pitch but made Ghost of Tsushima: Legends a separate mode, because fitting co-op to Jin's story-driven open-world campaign was harder than building it around a new setup — [PlayStation LifeStyle](https://www.playstationlifestyle.net/2020/10/17/ghost-of-tsushima-multiplayer-core-experience); [Press Start](https://press-start.com.au/features/2020/10/16/we-spoke-to-sucker-punch-about-taking-group-selfies-in-ghost-of-tsushima-legends-group-selfies-and-how-fans-shaped-the-new-update/)
- [DEV] **Extra co-op content:** Dead Space 3 kept solo complete and added co-op-only side missions and scenes — [Xbox Achievements](https://www.xboxachievements.com/news/news-13466-Dead-Space-3-Interview-/u2013-Discussing-Co-Op--Survival-Horror-and-Not--Going-Action--With-Steve-Papoutsis.html)
- [DEV] **Post-launch, promised then partly dropped:** Halo Infinite's split-screen co-op was cancelled after launch, and Windows Central called it a broken promise — [Windows Central](https://www.windowscentral.com/gaming/by-cancelling-halo-infinite-splitscreen-co-op-343-industries-has-broken-its-promise-to-fans)
- [DEV] **None for now:** Erenshor's developer called a co-op rewrite "a huge undertaking" and only mused about it for after 1.0 — [GamesRadar](https://www.gamesradar.com/games/mmo/asked-about-adding-multiplayer-to-his-single-player-mmorpg-indie-dev-says-he-doesnt-want-players-getting-co-op-fomo-the-solo-gamer-is-very-underrepresented/)

### Inferences

**Options compared (researcher's judgement; cost is relative, not measured)**

| Option | What players get | Relative cost | Main risk | Verdict |
|---|---|---|---|---|
| Full campaign, both heroes | The complete promise; strongest pitch | Highest: every fight, puzzle, cutscene and save must work online | One hard-to-fix system (horse, a boss, cutscenes) delays everything | Target, if the slice proves it |
| Selected chapters | Co-op where it is strongest, such as combat arenas, bosses and exploration hubs | Medium: same technology, less content to verify | Players ask why the rest is missing; needs honest marketing | **Best fallback** |
| Separate mode | Replayable fights outside the story | Medium to high: extra content and balance, but the story stays simple | Two products to finish; does not deliver the two-hero journey together | Weak fit for a 3–5 hour story game |
| Post-launch co-op | Solo ships sooner; co-op as a second launch | Low before launch *only if* the code is co-op-ready; near-rewrite if not | Broken-promise backlash; money may run out first | Acceptable second fallback. Do not announce a date |
| None | Best focus on companion and story | Lowest | Removes an approved requirement and a selling point | Only by Founder decision |

**Suggested gate for the vertical slice.** Two people on separate internet connections should be able to: join from an invite, finish one fight with a parry, finish one two-person interaction, ride the horse together, watch and skip one cutscene, and have the guest quit mid-fight with the AI taking over. If this fails or takes far longer than the solo version, move to selected chapters.

**Do the companion first.** Every solo player sees the AI companion for the whole game, while only some will play co-op. The companion also underpins co-op, since it takes over when a player leaves.

**Market figures need care.** The revenue and copies shares are dominated by large multiplayer hits. They do not show that adding *optional* co-op to a story game raises its sales, and nothing found here does.

### Gaps
- Sales effect of optional co-op on a story game: not found.
- Share of players who use optional co-op in comparable games: not found.
- Cost and team size of Ghost of Tsushima: Legends: not found.
- Examples of story games offering co-op in selected chapters only, and their reception: not found in this search.

### Videos and talks to watch later (none were viewed)

| Talk | Link | What to look for |
|---|---|---|
| Raising Atreus for Battle in God of War, Hayato Yoshidome, GDC 2019 | [YouTube](https://www.youtube.com/watch?v=lbyGzzcKg9U); [GDC Vault](https://gdcvault.com/play/1025768/Raising-Atreus-for-Battle-in) | Rejected versions, how automatic and commanded actions split, what stopped him being cut. **Watch first** |
| Ellie: Buddy AI in The Last of Us, Max Dyckhoff, GDC 2014 | [GDC Vault](https://www.gdcvault.com/play/1020364/contactUs) (contact-page link; find the talk page); [chapter PDF](https://www.gameaipro.com/GameAIPro2/GameAIPro2_Chapter35_Ellie_Buddy_AI_in_The_Last_of_Us.pdf) | Follow-position scoring, stealth invisibility reasoning, item-gifting rules. The PDF is likely quicker |
| Bringing BioShock Infinite's Elizabeth to Life, John Abercrombie, GDC 2014 | [Internet Archive](https://archive.org/details/GDC2014Abercrombie); [GDC Vault](https://gdcvault.com/play/1020831/Bringing-BioShock-Infinite-s-Elizabeth) | "Goal side" movement, teleport rules, when she speaks |
| Playtesting God of War, GDC 2019 | [YouTube](https://www.youtube.com/watch?v=Zr4u5Kf_CT4) | How testing is framed, given that Ragnarök's tests missed the hint problem |
| AI-driven Dynamic Dialog, Elan Ruskin, GDC 2012 | [Slides](https://steamcdn-a.akamaihd.net/apps/valve/2012/GDC2012_Ruskin_Elan_DynamicDialog.pdf) | Rule structure for banter, and the writer workflow |
| Finding Network-based Exploits | [Epic blog](https://www.unrealengine.com/en-US/blog/finding-network-based-exploits) | Bad-network test settings to copy into weekly testing |
| Two Worlds, One Game, Samuel Bouchet, 2026 | [Blog](https://samuel-bouchet.fr/posts/2026-07-07-unreal-coop-listen-server/) | Practical UE 5.7 two-player listen-server lessons; the closest match to this project's setup |
