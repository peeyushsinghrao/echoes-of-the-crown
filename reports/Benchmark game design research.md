# Keep the promise, shrink the build

**Keep every approved headline feature of Echoes of the Crown, but make each one smaller than the current plan.** The research supports a campaign of about 4 hours in six chapters, three handcrafted places instead of five, one shared horse used only for travel, and one authored ending. It does not support growing the game to 5–6 hours yet. The reason is labour: at the rates of the small teams we studied, a 4-hour game represents roughly 16–32 years of one person's work, while our plan allows about 2.5. The horse should stay, with one change: whoever the human is playing should hold the reins, because today's document makes a solo player who picks Ishi a passenger on every ride. Online co-op should stay as the target for the whole campaign, with the amount we ship decided by a test in the vertical slice (a short sample built to final quality). Nine decisions need your answer, and they are listed first.

**Status of everything here: RESEARCHED, not APPROVED.** Nothing in the project has been changed. Only general design principles are drawn from other games; no story, character, asset or music should be copied.

### How far to trust this report

**Almost everything here rests on search summaries, not on pages we read.** The research was written before any source page could be opened. A short check afterwards covered one developer talk and a few pages; see "What has been checked at the source" below. Every other outside fact comes from a search engine's summary of a page. The links are where to check, not proof that the page was read. Quotes and figures need checking before anyone repeats them publicly. These tags show what kind of source stands behind a claim:

| Tag | Meaning |
|---|---|
| **[Dev]** | The makers of the game or engine said it, often relayed by the press |
| **[Court]** / **[Leak]** | Legal filing, or stolen documents reported by the press |
| **[Community]** | Measured or reported by players, modders, fan wikis or forum users |
| **[Press]** | Journalist, critic or guide writer |
| **[Ours]** | Our own reasoning or arithmetic. Not a sourced fact |

### What has been checked at the source

| Item | Result |
|---|---|
| [Hellblade: An Independent AAA Experiment](https://www.youtube.com/watch?v=lL9X1Z0OAbs) | Full automatic captions read. The talk was given mid-development, so its figures are plans, not results |
| The Last of Us Part II: about $220 million, peak of 200 full-time staff | Matches [Wikipedia](https://en.wikipedia.org/wiki/The_Last_of_Us_Part_II), which cites Sony documents |
| GDC talks on God of War combat, God of War level design and Red Dead Redemption 2 horses | GDC Vault pages opened; the talks and speakers are real. The talks themselves have not been watched |
| Five other YouTube talks | Not available: YouTube asked for a sign-in |
| Other Wikipedia checks | Not completed: the site limited our requests |

**The Hellblade talk strengthens the main warning.** The plan was [15 people for two years](https://www.youtube.com/watch?v=lL9X1Z0OAbs) [Dev], about 30 person-years. The reported result was about 20 people for three years, about 60. So an experienced studio that deliberately cut its scope still needed roughly twice its plan [Ours]. Other lessons from the talk [Dev]:

- About nine months went on prototyping, to learn what those 15 people could really make before the game was fully designed.
- One artist built the world from reusable kit parts, procedural tools and scans of real objects.
- The team kept the engine almost unmodified, with three programmers.
- Performance capture was done in a meeting room with cheap, improvised equipment.
- The speaker said the small team worked because its members were very experienced and each covered two or three jobs.

## Nine decisions need your answer

Costs are relative because no published game gives a usable price for these features.

| Decision | Position today | Options | Main evidence | Cost and risk | Recommendation |
|---|---|---|---|---|---|
| **1. Horse** | One horse carries both heroes (MUST) | A. Shared horse for travel in chosen areas<br>B. Shared horse in story moments only<br>C. A horse each<br>D. No horse | The Last of Us Part II puts [two heroes on one horse](https://www.gamesradar.com/the-last-of-us-episode-6-shimmer-ellie-horse-part-2/) with [no weapons while riding](https://game8.co/games/Last-of-Us-2/archives/290686) [Press] | A: high. Two-rider animation and online sync<br>B: medium<br>C: high, and loses the closeness<br>D: lowest, but removes an approved feature | **A, with B agreed now as the fallback.** No mounted combat, races, horse death or breeding |
| **2. Who drives** | PRD 11.2: Kunal drives. PRD 11.3: the player's hero must be able to use the horse | A. The human's hero drives; co-op players can swap<br>B. Kunal always sits in front, but Ishi's player may steer in solo<br>C. Fixed seats | The two rules conflict when the player picks Ishi | A: both heroes need front and rear riding poses<br>B: cheaper, looks odd<br>C: cheapest, but Ishi's player never steers | **A.** Use B if the extra animation fails in Stage 0 |
| **3. Campaign length** | 3–5 hours | A. Hold 3–5, aim for 4<br>B. Grow to 5–6 plus 1.5–3 optional | Comparable short hits cluster at 6–8 hours, but were built by teams of at least 18 | B adds about 800–3,500 hours of work [Ours] | **A.** Reconsider B only with measured slice data |
| **4. Chapters** | Not set | 5, 6 or 7 | Similar games run about 41–50 minutes per chapter [Ours, from press figures] | Each chapter adds set-up, testing and a scene break | **Six chapters of about 35–45 minutes** |
| **5. Regions** | Proposal: hub, three regions, finale (five places) | A. Five places<br>B. Three places, with the main one revisited<br>C. Two places | God of War (2018) reused one lake whose [water drops twice to reveal more](https://blog.playstation.com/2018/12/05/how-santa-monica-studios-nailed-exploration-in-god-of-war/) [Dev] | A: most art and testing<br>B: moderate<br>C: cheapest, but feels less open | **B.** One wide main region holding the camp and the finale, plus two smaller contrasting ones |
| **6. Co-op scope** | Optional two-player online co-op (MUST) | A. Whole campaign<br>B. Selected chapters<br>C. Added after launch<br>D. Separate mode<br>E. None | One developer said online play makes a game [twice as much work to program](http://joostdevblog.blogspot.com/2015/08/why-adding-multiplayer-makes-game.html) [Dev] | A: highest<br>B: medium, needs honest marketing<br>C: broken-promise risk<br>E: removes an approved feature | **Build for A, decide at the slice gate, fall back to B.** Announce nothing before the gate |
| **7. RPG depth** | "Meaningful progression" (MUST). Blueprint proposes levels and four currencies | A. Light: skills, one weapon line, charms<br>B. Blueprint version<br>C. Full gear RPG | Critics praised [gear that changes play](https://www.pcgamer.com/games/action/god-of-war-ragnarok-pc-review) and disliked level gates [Press] | B and C need balancing that a short game cannot repay | **A.** No character levels, enemy levels, random loot or gear score |
| **8. Cosmetics** | Not set. Blueprint proposes three outfit sets per hero with stats | A. Two looks per hero plus dyes<br>B. Three plus dyes<br>C. Stat outfits | Ragnarök added free choice of looks [due to demand](https://pushsquare.com/news/2022/11/god-of-war-ragnarok-to-feature-a-transmog-armour-system-due-to-popular-demand) [Press] | Every outfit must be tested in every cutscene and on the horse | **A, looks only.** Third outfit is a stretch goal. No paid cosmetics |
| **9. Ending** | "A complete ending"; type not set | A. One authored ending<br>B. Several endings | Wide branching ["costs so much time, money, crunch"](https://www.gamedeveloper.com/design/how-to-build-branching-narrative-when-you-don-t-have-a-big-budget-) [Dev] | B multiplies scenes few players see | **A, seen from both heroes' sides, with a real epilogue** |

**What each choice would change on paper.** Decision 2 changes PRD section 11.2, and the same Kunal-in-front arrangement appears in the Master Project Plan, Production Phases, Studio Operations and CLAUDE.md. Decision 6 needs your approval only if the shipped co-op falls short of the full campaign; the PRD says players join "supported campaign gameplay", which leaves room for selected chapters. Decision 7 needs you to confirm that a light system still counts as "meaningful". Decisions 4, 5, 8 and 9 settle open items.

### Why the horse stays, but smaller

**The horse earns its place through conversation, not transport.** Two heroes on one horse cannot drift apart, so every ride becomes a safe place to talk. God of War's boat did this job. Its stories were [cut into small clips](https://blog.playstation.com/2018/08/23/god-of-war-development-diary-building-a-better-boat/) so they could pause and resume [Dev]. By contrast, Dragon Age: Inquisition reportedly [stops companion chatter](https://forums.ea.com/discussions/dragon-age-franchise-discussion-en/re-companions-arent-bantering/7330964) when the hero mounts up.

**The risk is animation and the back seat.** Rockstar listed about [6,300 unique horse motions](https://gta.com.ua/img/news/making-horses-rdr2-gdc2021.pdf) for Red Dead Redemption 2 [Dev]. That is a ceiling, not a target. An Epic staff member says Unreal does not yet fully support its newest animation matching for [several characters moving together](https://forums.unrealengine.com/t/horse-riding-animation-synchronization/2687582) [Dev]. One developer saw attached riders shake badly on a separate server but [not in a quick editor test](https://forums.unrealengine.com/t/attaching-client-to-moving-pawn-annoying-jitter-help/425218) [Community], so our test must use two real machines. No data was found on whether people enjoy being the passenger. The second player must be able to look around, react and jump off at any time.

**The blueprint's fallback should change.** It would drop to a single rider, or two horses, if the prototype fails. Both break the feature's purpose. A shared horse at a few guided story moments keeps it, with easier routes.

### Why four hours beats six for now

**The notes disagree here, and the case for longer is real.** The world research recommended 5–6 hours plus side content. It argued that the costly systems must be built whatever the length, that successful short premium games mostly run 6–8 hours, and that a 3-hour game sits largely inside Steam's two-hour refund window. One developer reported a [21% refund rate on a game of about four hours](https://gamesradar.com/games/dev-tells-valve-to-fix-steams-exploitable-2-hour-refund-policy-as-over-55-000-players-refund-his-short-game-and-even-brag-about-it-in-reviews) [Dev], while [another short game saw 10.7%](https://www.gamedeveloper.com/business/analysis-what-s-with-steam-refunds-and-short-games-).

**The labour evidence outweighs it.** The blueprint gives full production 1,930 hours after a 780-hour, 20-minute slice. For a 4-hour game that is about 9 hours of work per minute of play, against 39 in the slice. Some of the slice cost is one-off, such as building the heroes, but the plan still assumes work gets about four times faster. Going from 4 to 5.5 hours adds 90 minutes: about 790 extra hours at the hopeful rate, or about 3,500 at the slice rate. At 35 hours a week, that is five months to two years [Ours].

**So hold 3–5, aim for the middle, and avoid the 3-hour end.** Limit optional content to two to four side stories, about 30–60 minutes in total. Short games still find buyers: A Way Out (about 6 hours) sold [13 million](https://www.pushsquare.com/news/2026/04/it-takes-two-dev-hazelight-studios-celebrates-50-million-sales-across-all-its-ps5-ps4-co-op-games) [Dev], and Hellblade (7.5–8 hours) made [about $13 million in three months](https://www.cinemablend.com/games/1730910/hellblade-senuas-sacrifice-just-hit-a-major-milestone) [Press]. The short premium games compared charged roughly $4–7 per hour of story, which points to about $15–28 for a 4-hour game [Ours; needs market testing]. No comparable was found that combines 3–5 hours with RPG growth, a mount, a semi-open world and co-op.

### Six chapters across three places

**Both notes land on six chapters; they differ only on minutes.** The world notes allow 45–55 minutes each and the story notes 35–45. Uncharted: The Lost Legacy, the closest in style, works out at about 47 minutes per chapter from [about 7 hours](https://gamerant.com/uncharted-lost-legacy-how-long-to-beat/) and [nine chapters](https://www.gamepressure.com/uncharted-the-lost-legacy/walkthrough/z8a061) [Ours, from Press]. Holding six chapters to 35–45 minutes gives 3.5–4.5 hours, inside the approved range. The places column below is our own proposal and contains no story decisions.

| Chapter | Share | Job for the relationship | Place |
|---|---|---|---|
| 1. Hook | 12% | Rivals collide over the same goal | Main region |
| 2. Bargain | 17% | Compete while cooperating; the horse arrives | Main region |
| 3. First proof | 18% | One relies on the other; first real boss | Second region |
| 4. Quiet and turn | 18% | Calmest stretch, then the twist | Main region, changed |
| 5. Break | 17% | A trusted joint action fails | Third region |
| 6. Choice and after | 18% | Trust proven in play, then epilogue | Main region, transformed |

### Co-op: build the rules early, promise late

**The honest answer on co-op cost is that nobody has published it for a game like ours.** What exists is anecdote: [three extra months](https://www.gamedeveloper.com/design/the-ups-and-downs-of-doing-online-multiplayer-as-an-indie) for a two-person team's party game, and a test suggesting [about 95% of the code](https://steamcommunity.com/app/2302470/discussions/0/597386825275846286) would need redoing when co-op was considered late [both Dev]. Even Hazelight, whose games are only co-op, used [35, 60 and 80 people](https://www.gamereactor.eu/split-fiction-11-questions-with-josef-fares-1507973/) on its three games [Dev]. Sucker Punch made co-op a separate mode because [fitting it to a story campaign was harder](https://www.playstationlifestyle.net/2020/10/17/ghost-of-tsushima-multiplayer-core-experience) [Dev].

**The notes seem to differ on order, but they fit together.** One says prove co-op in the slice; another says do it after the solo game works. The resolved order is: write online-safe code from the first prototype, build the AI companion first, prove co-op in Stage 0 and the slice, then test co-op content after each chapter works solo. Every solo player meets the companion, and the companion takes over whenever a friend disconnects.

## The plan assumes far more speed than anyone has shown

**This is the most important finding, and it is about people, not design.** The project plan estimates 4,610 hours, about 2.5 years of full-time work at 35 hours a week.

| Reference | Team and time | Rate [Ours] | A 4-hour game at that rate |
|---|---|---|---|
| Hellblade: Senua's Sacrifice | [About 20 people, 3 years](https://ninjatheory.com/?p=1887) [Dev] | About 8 person-years per hour | About 32 person-years |
| Clair Obscur: Expedition 33 | [About 30 core staff](https://www.videogameschronicle.com/news/id-prefer-working-as-a-small-team-clair-obscur-studio-exec-says-there-are-no-plans-to-expand), about 4 years, plus [outside help](https://www.pcgamer.com/gaming-industry/no-geoff-keighley-clair-obscur-expedition-33-was-not-made-by-a-team-of-under-30-developers-and-devs-say-repeating-the-myth-is-a-dangerous-path) | About 4 per hour, before outsourcing | About 16 person-years |
| Our blueprint | One founder with AI, 33 months | About 0.6 per hour | About 2.5 person-years |

**The gap is roughly 6 to 13 times.** These are rough comparisons between different kinds of game, and both teams were experienced. No verified example was found of one person making a premium cinematic third-person action game mainly with AI. The code evidence is modest too: one controlled trial found experienced developers [19% slower with AI](https://metr.org/blog/2025-07-10-early-2025-ai-experienced-os-dev-study/), and a weaker 2026 follow-up [leaned towards a speed-up](https://ingenire.com/blog/metr-2026-developer-productivity-study).

**The big games cannot guide our quantity.** Even Alan Wake 2, one of the leaner big productions, averaged [130 people for four years](https://80.lv/articles/it-took-about-130-people-on-average-to-develop-alan-wake-2) [Dev]. The Last of Us Part II cost [$220 million](https://www.axios.com/2023/06/29/playstation-game-budgets-leak) [Court]. One God of War (2018) boss took [30 developers about 18 months](https://comicbook.com/gaming/2018/05/29/god-of-war-director-explains-lack-boss-fights) [Dev]. Spider-Man 2 spent [over $40 million on 314 minutes](https://kotaku.com/what-hacked-files-tell-us-about-the-studio-behind-spide-1851115233) of cinematics [Leak], about $127,000 a minute [Ours]. They can show us how one good moment works.

**Small teams won by reusing things and buying narrow help.** Hellblade built its cast on [three base rigs](https://mcvuk.com/development-news/ninja-theory-reveals-how-it-streamlined-creating-and-animating-hellblades-characters/) (the hidden skeletons that move a character) and turned [one enemy model](https://www.siliconera.com/2015/01/28/see-how-ninja-theory-designed-environments-and-enemies-for-hellblade/) into many [Dev, via press]. If the slice runs over, cut in this order: cinematic minutes, unique bosses, enemy skeletons, regions, length, then co-op extent. Do not add hours.

### Tools, licences and AI: mostly good news, with traps

**Unreal Engine 5.9 is real, new and not yet proven for us.** The notes agree that it was released on [10 December 2026](https://www.unrealengine.com/news/unreal-engine-5-9-is-now-available) [Dev]; one forum reply says it was live a day earlier. The licence keeps the [5% royalty above $1 million](https://www.unrealengine.com/news/whats-changing-in-the-unreal-engine-eula-with-5-9) in lifetime sales per product, or 3.5% under Epic's joint-launch programme, and raises the seat-fee threshold to $10 million in yearly company revenue [Dev]. The blueprint says the same. No one here has read the licence itself, so read it in full before locking. Stage 0 should still test 5.9 against 5.8.4, and waiting for 5.9.1 is sensible. Mover, Epic's future movement system, is still [marked experimental](https://dev.epicgames.com/documentation/unreal-engine/upgrade-to-mover-plugin-5-9-in-unreal-engine), so use the older proven one.

**AI content is a trust risk more than a legal one.** Expedition 33 [lost two awards](https://www.engadget.com/gaming/the-indie-game-awards-snatches-back-two-trophies-from-clair-obscur-over-its-use-of-generative-ai-164730842.html) because temporary AI textures shipped. Crimson Desert's makers [apologised](https://kotaku.com/crimson-desert-ai-art-peal-abyss-2000680884) for the same kind of slip. Steam requires AI content that players see to be [declared](https://legalmoveslawfirm.com/steam-ai-policy/) [Press; Valve's page not read]. One study found games declaring AI got [about 53% fewer reviews](https://www.notebookcheck.net/Study-suggests-AI-is-hurting-video-game-sales.1328725.0.html), which is a link, not a proven cause. In the US, [prompts alone](https://copyrightalliance.org/ai-report-part-2-copyrightability/) do not make someone the author. Kunal, Ishi, key animation, music and voices should be human-directed and human-finished, and every AI-touched file should be logged when it is made. Bought assets need the same record: Bleak Faith's small team removed store animations that [appeared to match Elden Ring's](https://www.videogameschronicle.com/news/studio-behind-soulslike-bleak-faith-addresses-allegations-of-elden-ring-asset-theft/).

## What sixteen systems teach, and what to avoid

Numbers in the "Do" column are our starting proposals to test, unless they carry a link.

### Movement, camera and combat: answer the button fast

**Good feel means the game answers at once and shows weight afterwards.** Game-feel author Steve Swink puts the trouble point at about [100 milliseconds](https://www.scribd.com/document/662810106/Game-Feel-A-Game-Designer-39-s-Guide-to-Virtual-Sensat767ion-Steve-Swink-1-190-end) between pressing and seeing a result. In one same-setup test, Red Dead Redemption 2 took [11 frames to respond, against 3 for Spider-Man](https://www.gamereactor.eu/red-dead-redemption-2s-heavy-input-lag-measured/) [measured by an outside developer], and sluggish control is a repeated player complaint.

| System | What strong games show | Do | Avoid |
|---|---|---|---|
| **Movement** | Naughty Dog's motion matching picks from [hundreds of clips](https://www.pushsquare.com/news/2019/09/the_last_of_us_2s_motion_matching_system_sounds_like_the_future_of_animation_in_games) as you move [Dev]. The team also called it ["pretty experimental"](https://www.naughtydog.com/blog/naughty_dog_at_gdc_2021) | Visible response within 100 ms for both heroes. Put weight in stops, lean and follow-through. Start from Epic's [free animation sample](https://dev.epicgames.com/documentation/unreal-engine/game-animation-sample-project-in-unreal-engine?lang=en-US). Hidden ramps under stairs | Making the player wait for an animation to finish. Letting both heroes share one set of moves |
| **Camera** | God of War's close view needed limits on attackers, warnings, camera help and [a late-added lock-on](https://media.gdcvault.com/gdc2019/presentations/Sheth_Mihir_EvolvingCombat.pdf) [Dev]. Spider-Man widens the view [as speed rises](https://media.gdcvault.com/gdc2019/presentations/Sheahan_Doug_ConcreteJungleGym.pdf) [Dev] | Slightly wider fighting camera. Optional lock-on from the start. Pull back for groups and big bosses. Comfort sliders | A one-shot, no-cuts camera. Very tight framing. Arenas too small for the camera |
| **Combat** | Ghost of Tsushima [never raised enemy health](https://blog.playstation.com/2020/11/25/honoring-the-blade-the-lethality-contract-and-combat-balance-in-ghost-of-tsushima/) for difficulty, though it bent the rule for bosses [Dev]. People need [about 0.3 seconds](https://www.pushsquare.com/news/2020/06/ghost_of_tsushimas_katana_combat_influenced_by_real_world_reaction_speeds) to react [Dev] | First hit of any enemy combo telegraphed for 500–800 ms. Parry window about 200 ms, wider in story mode. Brief freeze, sound and rumble on impact. A stagger bar that rewards good play | "Damage sponge" enemies. Delayed feedback: Stellar Blade's deliberate [half-second gap](https://www.videogameschronicle.com/news/stellar-blade-director-says-half-second-input-lag-when-parrying-and-dodging-is-deliberate) was widely read as lag |

**One rule follows for our two heroes.** Santa Monica required that anything Atreus does when played [must also work when Atreus is the companion](https://www.playstation.com/en-us/editorial/god-of-war-ragnarok-evolution-of-atreus/) [Dev]. Build one character system with two sets of abilities, and let the human, the AI or an online friend drive either. One hero could break an enemy's guard and the other exploit it, so rivalry and trust show up in the fighting itself.

### Enemies and bosses: a few good questions

**Variety means asking the player something new.** Hellblade was called repetitive with roughly [four to seven enemy types](https://www.pcgamer.com/uk/hellblade-senuas-sacrifice-review) over about 8 hours, and God of War (2018) drew complaints for [recycled trolls](https://kotaku.com/i-hate-god-of-wars-trolls-1825801184) [both Press].

| System | What strong games show | Do | Avoid |
|---|---|---|---|
| **Enemies** | God of War ranks enemies and hands out a [fixed pool of attack "tokens"](https://media.gdcvault.com/gdc2019/presentations/Sheth_Mihir_EvolvingCombat.pdf); everyone else holds back [Dev]. Its designers treat enemies as [chess pieces](https://gamesradar.com/god-of-war-ragnarok-combat-is-like-chess-dev-says) [Dev] | Five human-shaped types on one shared skeleton: fast duellist, shield, spear, archer, brute. Introduce each alone, then in pairs. Add a second skeleton only if budget allows | Recoloured enemies with more health. Attacks from off-screen with no warning |
| **Bosses** | God of War's first boss is [human-sized](https://blog.playstation.com/2018/08/16/fighting-a-god-behind-the-scenes-of-god-of-wars-first-boss-battle/) because sending him flying felt better [Dev]. Valkyrie attacks each force [a different response](https://blog.playstation.com/archive/2019/02/01/how-god-of-wars-nine-epic-valkyrie-boss-battles-were-created) and are beatable at level 1 unhurt [Dev] | Three main bosses, human-sized: one that thrills, one that needs both heroes, one final exam. Two or three elites built from normal enemies. Restart at the arena door | Giant one-off monsters. Phases that only add health. Long runs back after dying |

**The notes and blueprint are close here.** The blueprint proposes three bosses and four enemy types; the combat notes suggested three to four bosses and five to six types. With one big-studio boss costing 30 people 18 months, three is enough. Shadow of the Colossus went from [48 planned creatures to 16](https://glitterberri.com/extended-developer-interview/making-of-the-colossi/) [Dev].

### Companion, co-op and horse: a partner who never costs you

**Players resent a partner who wastes their resources, ruins their stealth or talks too much.** Ragnarök's writers admitted that puzzle hints came [too aggressively](https://80.lv/articles/god-of-war-ragnar-k-developers-didn-t-realize-companions-spoiling-puzzles-would-be-an-issue), and that testing never flagged it [Dev]. We must ask testers about chatter directly.

| System | What strong games show | Do | Avoid |
|---|---|---|---|
| **Companion AI** | Ellie stays close by [re-rating nearby positions](https://www.gameaipro.com/GameAIPro2/GameAIPro2_Chapter35_Ellie_Buddy_AI_in_The_Last_of_Us.pdf) constantly [Dev]. Atreus is designed [never to steal a kill](https://twinfinite.net/news/god-of-wars-developers-delve-into-atreus-abilities-in-new-video/) [Dev]. Resident Evil 4's remake [removed Ashley's health bar](https://kotaku.com/resident-evil-4-remake-re4-ashley-qte-knife-durability-1850062148) [Dev] | Stay visible and out of the way. Never break the player's stealth. Help with the player's target. One command button. Slow, adjustable hints | A second health bar to babysit. Kane & Lynch 2's partner, [ignored by enemies](https://game-wisdom.com/analysis/shaky-shooting-in-shanghaikane-and-lynch-2-analysis) so all fire hits the player [Press] |
| **Co-op** | Ashen [swaps an AI ally for a real player](https://www.unrealengine.com/en-US/spotlights/a44-games-explains-how-they-designed-the-beautifully-haunting-world-of-ashen) [Dev]. Hazelight's Friend's Pass lets [one purchase cover two people](https://store.epicgames.com/p/it-takes-two--friends-pass) [Dev] | One player hosts and the other connects. Join at camps or checkpoints. AI takes over at once if someone leaves. Clear save rules for guests | Second-class guests: Fable II's could not [bring their own look](https://giantbomb.com/reviews/fable-ii-review) [Press]. Two-person actions the AI fumbles |
| **Horse** | Ubisoft had to [patch road-following back in](https://screenrant.com/assassins-creed-shadows-patch-102-explainer/) after launch [Press]. Shadow of the Colossus dropped a horse that [disobeyed too much](https://glitterberri.com/?p=3489) [Dev] | Road-following, automatic small jumps, a horse that cannot die and always comes when called | Timed races needing precise steering. Copying Red Dead's depth |

### Story and people: argue one question about trust

**The strongest stories pick one relationship and make everything serve it.** The Last of Us aimed for ["the whole game"](https://www.creativescreenwriting.com/cswcms/the-last-of-us/) to build a bond between two people [Dev]. Lost Legacy went further: when the partner is upset, [she shows it in how she helps you](https://www.playstationlifestyle.net/2017/07/03/uncharted-the-lost-legacy-interview-with-shaun-escayg-the-sum-of-uncharted) [Dev]. That suits a rivalry well.

| System | What strong games show | Do | Avoid |
|---|---|---|---|
| **Story** | Firewatch built long talks that can [pause and restart](https://www.gamedeveloper.com/design/come-to-gdc-2017-and-hear-how-i-firewatch-i-s-unique-dialog-system-works) [Dev]. Uncharted 2 was planned on [one spreadsheet](https://www.gamespot.com/articles/naughty-dog-designer-maps-out-uncharted-2-development/1100-6251473/) [Dev] | Write a one-sentence theme first. One twist and one smaller reversal. Teach a joint action early, then break it once. Polish chapter 1 and the middle first | Writing far ahead of playable levels. Saving the best for a finale many never reach |
| **Main characters** | Lost Legacy pairs an [improviser with a tactician](https://nerdist.com/article/a-peak-at-uncharted-the-lost-legacy-with-one-of-the-games-writers/) [Dev]. In Hades, a warm friendship follows [a clear "no"](https://hades.fandom.com/wiki/Dusa) [Community] | Give each hero a method that is sometimes right and sometimes wrong. Show Kunal's feelings through behaviour, never pressure. Give Ishi a separate goal, clear voice and own ending beat | Romance meters. Ishi as a prize, a victim or a last-minute change of heart |
| **Side characters** | Uncharted 4's writers gave the villain [someone to talk to](https://gamesbeat.com/the-comprehensive-interview-with-uncharted-4-creators-neil-druckmann-and-bruce-straley/2/) [Dev]. Mass Effect 2 gives each ally [two dedicated chapters](https://www.thegamer.com/mass-effect-2-suicide-mission-characters-choices-archetypes/) [Dev] | One villain, one lieutenant, three or four allies, each showing one answer to the theme. Meet the villain early | A large cast. Two people doing the same job |

**One-sided feelings need special care because the player may be either person.** Someone playing Kunal may expect effort to earn romance. Someone playing Ishi may feel trapped by unwanted attention, a problem players raised about [Warren in Life is Strange](https://www.gameskinny.com/opinion/dont-hate-life-is-stranges-warren-feel-bad-for-him/) [Press]. The trust between them should be complete without the feelings being returned. This is also the best argument for one ending: a version where Ishi gives in would undo the premise. Players can still choose *how* to answer a tease or whether to mention something they noticed. No detailed developer account of writing one-sided love in an action game was found, so varied test readers matter more than precedent.

**Both heroes need equal quality.** In two published datasets, the less-picked lead still drew about a third of players: [Assassin's Creed Odyssey](https://www.gamespot.com/articles/kassandra-or-alexios-assassins-creed-odyssey-direc/1100-6463936/) [Dev] and [Mass Effect](https://gamefreaks365.com/these-are-the-stats-about-mass-effect-legendary-edition/).

### World, progression, looks and polish: dense and reactive

**A world feels large through contrast, not area.** Ghost of Yōtei's team stopped asking how big the map should be and asked [how big it should feel](https://www.gamesradar.com/games/open-world/ghost-of-yotei-isnt-bigger-than-ghost-of-tsushima-but-it-feels-larger-because-sucker-punch-tricked-you-into-thinking-so/) [Dev]. The reported method is moving from tight spaces into open views.

| System | What strong games show | Do | Avoid |
|---|---|---|---|
| **World** | The Witcher 3 aimed for something interesting [about every 40 seconds](https://www.tweaktown.com/news/59420/witcher-3s-40-second-rule-kept-players-engaged/index.html) [Dev] | Plan in ride time, not square kilometres. One landmark visible from most places. Shortcuts. Guidance that belongs to our story | Icon-filled maps. A Witcher 3 designer [regretted scattered loot spots](https://www.gonintendo.com/contents/6828-the-witcher-3-wild-hunt-dev-says-he-went-overboard-points-of-interest-on-the-map) [Dev]. Copying Tsushima's guiding wind |
| **Progression** | Assassin's Creed Odyssey was faulted for [levels outweighing skill](https://qa2.www.digitaltrends.com/gaming/assassins-creed-odyssey-review) [Press] | About 12 skills per hero, 8–10 earned per run. One weapon each with 3–4 upgrades that add moves. A few charms. One main currency and one rare one | Tiny percentage boosts. Crafting trees. Grinding |
| **Cosmetics** | Tsushima players took [61 million photos](https://gamesradar.com/ghost-of-tsushima-players-have-petted-55m-foxes-and-taken-61m-screenshots-over-the-last-12-months) in a year [Dev]. Jedi: Survivor was criticised because [most finds were cosmetic](https://opencritic.com/curmudgeon/review/14199/star-wars-jedi-survivor) [Press] | Looks only, with perks on charms. Dyes for variety. Photo mode later | Making cosmetics the main reward for exploring |
| **Detail and polish** | The Last of Us Part II had [1,500–1,800 movement-sound entries](https://www.asoundeffect.com/the-last-of-us-part-ii-sound/), against 300–400 in Uncharted 4 [Dev]. Ubisoft reported about [95% keep subtitles on](https://access-ability.uk/2023/07/07/debunking-the-myth-that-accessibility-is-a-niche/) when they are on by default | Spend first on hit feedback, footsteps and clothing sounds, accessibility basics, lighting, and mud or snow on heroes and horse | Long looting animations. Detail players never trigger. Sprawling menus |

**Test any proposed detail with five questions.** Does it respond to the player or world? Will most players meet it in the first hour? Does it repeat? Does it reveal Kunal, Ishi or the world? Does it leave the player in control? Build it only if three answers are yes.

**Smooth performance is part of polish.** Epic allots [4 milliseconds of each frame](https://dev.epicgames.com/documentation/unreal-engine/lumen-performance-guide-for-unreal-engine?lang=en-US) to its real-time lighting and fog for 60 frames a second on consoles [Dev]. A 60-frame game has 16.7 in total, and our PC target must be measured separately. About half of Steam users play at [1080p](https://videocardz.com/newz/nvidia-rtx-5070-overtakes-rtx-3060-as-steams-most-popular-gpu). Hitching was a named flaw in the [PC version of Expedition 33](https://www.resetera.com/threads/digital-foundry-clair-obscur-expedition-33-pc-tech-review-a-patch-or-two-away-from-perfection.1184310/) [Press, via forum].

## What the gameplay videos showed

**We measured how much seven games talk, using captions from full walkthroughs on YouTube.** These are our own measurements from automatic captions: no picture was seen, so they say nothing about camera, movement or combat. Details and limits are in the research notes (`video_transcript_analysis.md`).

| Game | Speech minutes per hour of walkthrough | Quiet stretches of a minute or more, per hour |
|---|---|---|
| Red Dead Redemption 2 | 33 | 0.5 |
| Uncharted 4 | 25 | 0.1 |
| Uncharted: The Lost Legacy | 22 | 0.2 |
| Alan Wake 2 | 20 | 1.2 |
| Ghost of Tsushima | 20 | 1.5 |
| The Last of Us Part I | 16 | 3.4 |
| The Last of Us Part II | 15 | 5.4 |

**Three findings matter for us** [Ours]:

- **These games almost never stop talking.** Speech is spread evenly from start to finish, and only The Last of Us games often go a minute without a word.
- **Our script cap is too low.** Even allowing for the expert's fast play, a 4-hour game at these rates holds about 55–90 minutes of speech, against the blueprint's 25. A range of about 45–75 minutes is a better starting point to test.
- **Lost Legacy's open driving chapter is a model for the horse.** It is about as talkative as the linear chapters. The talk mixes navigation tied to the goal, teasing about small things such as who drives, and personal questions that one partner dodges and the other keeps pressing.

**Four of the videos had no captions**: Elden Ring and the three Resident Evil games. They, and everything visual, still need frame-by-frame study on your laptop.

## Where the evidence conflicts or runs out

**Some disagreements are settled above; these still need a test or a source.**

| Topic | The conflict | How we treat it |
|---|---|---|
| **Amount of voiced dialogue** | The blueprint caps the script at 250–350 lines (about 25 minutes of speech). The story notes estimate 1,500–3,000 lines | **Narrowed by our own measurement** (see "What the gameplay videos showed"): every benchmark measured talks at least twice as much as the cap. Plan to test about 45–75 minutes of speech, then price it in the slice |
| **Enemy health in co-op** | The blueprint adds 50%. The combat notes say add attackers and slow the stagger bar instead | Test the combat notes' version first, since it fits the "no sponge" rule |
| **Who judges a parry online** | One note says the defender's own machine; another says the host with some tolerance | Combine them: the defender sees an instant result, the host checks it. Test with 100–150 ms of delay |
| **Sekiro's parry window** | Community sources say [30 frames](https://sekiroshadowsdietwice.wiki.fextralife.com/Deflection) or [12 frames](https://www.itechguides.com/parry-dodge-counter-a-practical-training-guide-for-action-games) | Unresolved. Do not quote either |
| **Map sizes** | Ghost of Tsushima is given as [about 28](https://twinfinite.net/ps4/this-console-generations-8-largest-open-world-maps/11/) or [49 square kilometres](https://www.gfinityesports.com/article/ghost-of-tsushima-map-size-how-big-ps4) | Unreliable. Use travel time |
| **Budgets** | God of War (2018) is quoted at both [$44 million and $100 million](https://www.cubix.co/blog/god-of-war-cost/). Red Dead Redemption 2's cost was never disclosed, and [outside estimates](https://gamesbeat.com/?p=165396) are guesses | Do not use either |
| **How many players finish** | Ghost of Tsushima: ["over half"](https://www.pushsquare.com/news/2021/03/over_half_of_players_completed_ghost_of_tsushimas_campaign) in one report, [38–46%](https://powerdrill.ai/blog/the-completion-rates-of-10-popular-video-games) in others | Assume 40–75% may never see our ending |
| **MetaHuman licence** | One note could not confirm it. Another found it [included with Unreal](https://www.metahuman.com/license) [Dev], with conflicting reports on an AI-training clause | Probably fine for our use. Read the terms first |

**Several important answers were searched for and not found.** Most of them can only come from our own prototypes.

| Not found | Why it matters |
|---|---|
| How long co-op took to add to any Unreal story-action game, or whether optional co-op raises sales | It is our least certain cost, with no proven sales return |
| What a horse cost any studio in time, people or money | The horse budget is a guess until Stage 0 |
| Whether players enjoy the passenger seat, or any two-hero, drop-in game with one shared horse | We would be testing something new |
| Camera distance, running speed or parry timing published by the makers of God of War, Ghost of Tsushima or The Last of Us Part II | Our feel targets must come from playtests |
| Cost per outfit, side quest or ending, and hours per asset from a near-solo developer | The production plan has no outside check |
| Developer data on boss attempts or fight length | Boss tuning depends on our testers |
| An official Epic fix for jittery stairs | The hidden-ramp method is community advice |

## Test these first, before any beautiful art

**The slice's main job is to measure our real speed.** Record the hours for every character, animation, enemy, cinematic minute and minute of play.

| When | Test | Pass if | If it fails |
|---|---|---|---|
| **Stage 0, first** | One grey room: stairs, ramp, obstacles, tight corridor, six enemies | Response within 100 ms on five actions; no visible bounce on stairs; testers can say who hit them | Fix feel before adding content |
| **Stage 0** | AI companion in a fight and a sneaking section | Never blocks the player, breaks stealth or needs babysitting | Simplify behaviour |
| **Stage 0** | Horse with two riders on two real machines with added delay, including the Ishi-drives version | No shaking; seats hold at a gallop and on slopes; the passenger can leave safely; disconnecting hands over to the AI | Story-moment horse |
| **Stage 0** | The same fight, solo then online, with hours logged | Parries feel fair with delay; the extra time is known | Selected chapters |
| **Stage 0** | Unreal 5.9 against 5.8.4: build, package, gallop test for hitches | Both package cleanly; frame rate measured on the target PC | Stay on 5.8.4 |
| **Slice** | 15–20 minutes at final quality: both heroes, one ride, three or four enemy types, one human-sized boss, one cutscene | Outside testers call it responsive and readable, and like both heroes | Rework before growing |
| **Slice** | Co-op gate: join by invite, parry, do a joint action, ride, skip a cutscene, quit mid-fight | All six work over separate internet connections | Selected chapters, then post-launch |
| **Slice** | Direct questions on banter, hints, Kunal's feelings and the back seat | Few testers feel nagged, pressured or bored | Rewrite, retune, retest |

## Watch and read these next, in order

Only item 2 has been read so far, from its captions. YouTube now opens, but it asked for a sign-in on items 1, 4, 6, 9 and 10. Item 12 is gameplay footage with no useful speech, so it needs to be watched, not read.

| # | Item | Look for |
|---|---|---|
| 1 | [Evolving Combat in God of War](https://www.youtube.com/watch?v=hE5tWF-Ou2k) and its [slides](https://media.gdcvault.com/gdc2019/presentations/Sheth_Mihir_EvolvingCombat.pdf) | Attack tokens, off-screen rules, camera help |
| 2 | [Hellblade: An Independent AAA Experiment](https://www.youtube.com/watch?v=lL9X1Z0OAbs) | What a small team refused to build |
| 3 | [Red Dead Redemption 2 horse slides](https://media.gdcvault.com/GDC+2021/making_horses_gdc2021.pdf) | Rider and passenger sync, early failures |
| 4 | [Raising Atreus for Battle](https://www.youtube.com/watch?v=lbyGzzcKg9U) | Rejected companion ideas, and what stopped Atreus being cut |
| 5 | [Two Worlds, One Game](https://samuel-bouchet.fr/posts/2026-07-07-unreal-coop-listen-server/) (blog) | Lessons from a two-player Unreal 5.7 game, the closest to our setup |
| 6 | [Tech and Tools Behind Expedition 33](https://www.youtube.com/watch?v=wfOt5vaJFa0) | What a small team built, bought and outsourced |
| 7 | [Ellie buddy AI chapter](https://www.gameaipro.com/GameAIPro2/GameAIPro2_Chapter35_Ellie_Buddy_AI_in_The_Last_of_Us.pdf) (PDF) | Following, stealth, helping |
| 8 | [Crafting The Sands of Time's story](https://electronicbookreview.com/essay/the-sands-of-time-crafting-a-video-game-story/) (essay) | A sparring pair on a small line budget |
| 9 | [The Secret to Writing Chloe and Nadine](https://www.youtube.com/watch?v=IVXlwuMBOf0) | How rivals become partners |
| 10 | [Firewatch dialogue system](https://www.youtube.com/watch?v=wj-2vbiyHnI) | Pausing and resuming talk on the horse |
| 11 | [Level Design of God of War](https://www.gdcvault.com/play/1025880/Level-Design-Workshop-The-Level) | One hub, several states |
| 12 | [Hellblade 2 on a mid-range PC](https://www.youtube.com/watch?v=_z52Li7D7XQ) | Realistic frame rates |

Before any decision is locked, also read three pages in full: the [Unreal licence](https://www.unrealengine.com/eula/unreal), Valve's current AI content questions inside Steamworks (no link found), and Epic's [5.9 release notes](https://dev.epicgames.com/documentation/unreal-engine/unreal-engine-5-9-release-notes?application_version=5.9).

## Conclusion

The approved features are less separate than they look. One character system that a human, an AI or a friend can drive serves both heroes, the companion and co-op. One horse serves travel, pacing and the relationship. One main region that changes serves the hub, the middle and the finale. That overlap is the best chance a tiny team has, because each piece of work pays back several times. A longer campaign, more regions or a deeper RPG would add work that pays back only once.

The number that should decide the game's final size does not exist yet, and no benchmark can supply it. It is our own hours per finished minute, measured in the slice. If that figure is close to the plan's, a longer game becomes a reasonable question again. If it is several times worse, this report's fallbacks give you an order in which to shrink without losing Kunal, Ishi or the ride they share.
