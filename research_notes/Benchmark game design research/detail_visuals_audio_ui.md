# Detail, polish, visuals, audio, UI and accessibility in premium action-adventure games

**How to read these notes (applies to every line)**
- Research date: 23 Dec 2026. **Every fact below rests on a search-engine summary or excerpt, not a full page read.** WebFetch failed on all 7 pages tried (Epic docs, PlayStation, gamedeveloper.com, tomlooman.com, Wikipedia) because those hosts are outside this session's network allowlist. Re-open the linked page before treating any number as a production target.
- Tags: **[DEV]** developer/publisher statement. **[MEASURED]** third-party test. **[OPINION]** critic or player view. **[SECONDARY]** press or blog paraphrase. **[INFERENCE]** mine, always listed under "Inferences".
- "Not found" means I searched and nothing usable came back.

## Q0. What should a small UE5/Blender team spend detail effort on? (ranked by value against cost)

### Takeaway
The best return comes from things the player touches or hears constantly: input-to-animation response, hit feedback, foley and surface footsteps, reactive wind and foliage, and lighting composition. The worst return comes from full-length "realistic" interaction animations and one-off curiosities.

### Cited Findings
The evidence for each row is in the sections below. The ranking itself is my judgement.

### Inferences
Cost is relative for a small team (Low / Medium / High). I found no published cost data, so no hours are given.

| Rank | Detail investment | Value | Cost | Why (evidence section) |
|---|---|---|---|---|
| 1 | Hit-stop, hit-pose snap, layered impact sound, rumble on every attack | Very high | Low | Santa Monica holds attacker and target on the contact frame; axe recall uses 3 rumble cues (Q4) |
| 2 | Accessibility basics: remap, subtitles, text scale, no colour-only information, hold-to-toggle | Very high | Low if early | The four most-complained-about issues; Ubisoft reports about 95% leave subtitles on when default-on (Q5) |
| 3 | Footsteps per surface plus character foley (cloth, gear, breath) | Very high | Low to Medium | TLOU2 recorded 40 surfaces and grew foley banks roughly 4-5x over Uncharted 4 (Q3) |
| 4 | Lighting composition and a restrained palette, with hand-placed lights for hero shots | Very high | Medium | RDR2's lighting reportedly advanced more than its textures (Q1) |
| 5 | One global wind driving foliage, cloth and particles | High | Medium | Ghost of Tsushima made it world detail and the guidance system at once (Q1) |
| 6 | PSO coverage plus a streaming budget (no stutter) | High (its absence dominates PC coverage) | Medium | Q2 |
| 7 | Mud/snow/wet state on characters, footprints, breath in cold, horse coat/hoof response | High | Medium | The most repeatedly praised RDR2 details (Q1, Q7) |
| 8 | Layered environment dressing: build the place, then damage/overgrow it, then add one readable story | High | Medium | TLOU2 art director's stated method (Q1) |
| 9 | Adaptive music with a few layers, plus deliberate silence | High | Medium | Q3 |
| 10 | Motion matching for the two heroes | High | Medium to High (needs clean mocap data) | Q1 |
| 11 | Photo mode | Medium | Low to Medium | 78M photos reported for Ghost of Tsushima (Q6) |
| 12 | Companion banter tied to place and a properly tuned hint timer | High | Medium | Ragnarok's own team called its hint timing a miss (Q6) |
| 13 | High-fidelity facial performance in key scenes only | High in close-up, near zero elsewhere | High | Horizon FW scaled to about 24 h of narrative content with custom automation; do not copy that scope (Q1) |
| 14 | Fully simulated rope or universal glass breakage | Medium | High | Loved in TLOU2, but needed dedicated engineers (Q1, Q7) |
| 15 | Strand hair on every character, full-length looting animations, one-off biological curiosities | Low or negative | High | Q2, Q7 |

### Gaps
- No published data on hours or cost per detail type was found.

## Q1. World and character detail: what do developers say?

### Takeaway
These studios describe *systems* (wind, blended motion, foley banks, layered damage), not piles of unique assets. Several of the most praised results are cheap in principle, but the famous versions had specialist engineers behind them.

### Cited Findings
**The Last of Us Part II (Naughty Dog)**
- [DEV] Co-director Anthony Newman: instead of wiring fixed sequences, the motion-matching system looks at a pool of animations, finds those matching the current path and blends them frame by frame. He called it an "incredible next-gen leap" in technique, not hardware. It also drives enemies. — [GameSpot](https://www.gamespot.com/articles/the-last-of-us-2-has-an-awesome-improvement-you-mi/1100-6470118/)
- [DEV] SIGGRAPH 2020: ambient light was **baked**, using lightmaps for static background, vertex lighting, and third-order spherical-harmonic probes for dynamic objects. Per-vertex data was cut from 16 to 4 bytes by storing only luminance and taking colour from volumetric probes. In cinematics, artists added lights per shot to imitate missing bounce. — [ACM talk page](https://dl.acm.org/doi/fullHtml/10.1145/3388767.3407358); [SIGGRAPH PDF](https://history.siggraph.org/wp-content/uploads/2022/08/2020-Talks-Doghramachi_Lighting-Technology-of-The-Last-of-Us-Part-II.pdf)
- [DEV] Most of the lighting is baked, and many props were rebuilt from scratch because the art style changed. — [80.lv](https://80.lv/articles/how-naughty-dog-created-the-immersive-world-of-the-last-of-us-part-ii)
- [DEV] Art director Erick Pangilinan: build the base structure first, then add a layer showing how the space was damaged or overtaken by nature. Slower pacing meant environments needed more narrative depth. — [Rappler](https://www.rappler.com/technology/gaming/interview-naughty-dog-art-director-erick-pangilinan-tlou2/)
- [DEV] Story is also told through notes, surroundings and graffiti. — [Gamereactor](https://www.gamereactor.eu/naughty-dog-on-the-changing-world-of-the-last-of-us/)
- [DEV] The rope system was described by an animator as a three-person effort, with physics programmed by Jaroslav Sinecky. Breakable glass is built from a texture; a sound designer said all glass is "broken at all times" with the seams hidden. — [GameSpot](https://www.gamespot.com/articles/the-complex-system-behind-one-of-the-last-of-us-2s/1100-6480713/); [Push Square](https://www.pushsquare.com/news/2020/06/random_fans_are_going_crazy_over_the_last_of_us_2s_rope_physics) (the summary did not say which article holds which point)

**Red Dead Redemption 2 (Rockstar)**
- [OPINION] A preview collected by Rockstar said the horses impress most in how they move, with hooves "reacting to different terrain, be it snow, mud or solid paths". — [Rockstar Newswire preview round-up](https://www.rockstargames.com/newswire/article/9k1248838o9888/Red-Dead-Redemption-2-Extended-Previews?domain-check-failed=facebook.rockstargames.com&ssl=1)
- [SECONDARY] Arthur's body leaves an imprint in mud, footprints persist, and snow melts off clothing in warmer areas. — [GameRant](https://gamerant.com/red-dead-redemption-incredible-details/)
- [SECONDARY] Snow is displaced in real time; brushing a horse raises puffs of dust. — [GamingBolt](https://gamingbolt.com/red-dead-redemption-2-tech-analysis-key-improvements-from-gta-5-world-building-and-more)
- [SECONDARY] A summary of Digital Foundry's comparison says texture and terrain gains were more modest than those in lighting, shading, post-processing and facial animation. — [TechYorker](https://techyorker.com/what-makes-red-dead-redemption-2s-visuals-look-so-realistic/)

**God of War / Ragnarok (Santa Monica)**
- [DEV] GDC 2019 (Sean Feeley): dynamic, spatially varying 3D wind; tree and leaf sway; ground vegetation reacting to characters. — [GDC Vault](https://www.gdcvault.com/play/1026036/Interactive-Wind-and-Vegetation-in)
- [DEV] GDC 2023 (Paolo Surricchio): snow displacement was rewritten for Ragnarok, using meshes and VFX to write displacement; one goal was letting physics objects carve snow. — [80.lv](https://80.lv/articles/santa-monica-s-senior-programmer-on-how-god-of-war-ragnar-k-s-snow-system-was-made); [slides](https://media.gdcvault.com/gdc2023/Slides/Re-inventing+the+wheel+for+snow+rendering_Surricchio_Paolo.pdf)

**Ghost of Tsushima (Sucker Punch)**
- [DEV] Bill Rockenbeck: the wind simulation prioritised volume over accuracy. "Vorticles", invisible wind-generating particles, are sampled by other particles. Height-map terrain lets particles react to the ground. — [Game Developer](https://www.gamedeveloper.com/design/using-vorticles-to-simulate-wind-in-i-ghost-of-tsushima-i-)
- [DEV] The wind interacts with cloth, grass and hundreds of thousands of particles. — [Game Developer](https://www.gamedeveloper.com/audio/see-how-i-ghost-of-tsushima-s-i-guiding-wind-came-to-life-at-gdc-2021)

**Alan Wake 2 (Remedy)**
- [DEV, via press] Foliage uses GPU skinning with artist-authored "bone shaders", giving plants character-style rigs. — [PC Gamer](https://www.pcgamer.com/remedys-plant-bone-tech-is-just-one-of-the-reasons-alan-wake-2-is-the-best-looking-videogame-of-2023/); [ResetEra repost of the Remedy blog](https://www.resetera.com/threads/remedy-blog-post-how-northlight-makes-alan-wake-2-shine.783005/)
- [SECONDARY, single aggregator, verify] Mesh-shader culling cut 200M raw triangles to 10.6M rasterised per frame. — [Reducer](https://reducer.xgoose.org/items/10772)

**Hellblade 2 (Ninja Theory, UE5)**
- [DEV] Real costumes were built and scanned in; Iceland was captured with photography, photogrammetry and satellite data. — [NAG](https://www.nag.co.za/2021/06/18/senuas-saga-hellblade-2-is-going-to-be-something-extra-special/)
- [SECONDARY] One field trip covered 21 locations in 11 days. — [Pure Xbox](https://www.purexbox.com/news/2023/03/hellblade-2-coverage-returns-as-ninja-theory-drops-new-dev-diary) or [Windows Central](https://www.windowscentral.com/gaming/xbox/new-senuas-saga-hellblade-2-update-shows-off-iceland-in-all-its-glory) (summary did not say which)
- [SECONDARY] About 80 people worked on it, against about 20 on the first game. — [Wikipedia](https://en.wikipedia.org/wiki/Senua%27s_Saga:_Hellblade_II)
- [SECONDARY] Digital Foundry credited MetaHuman with giving even minor characters detail, but noted pop-in on grass and small objects. — [Gagadget](https://gagadget.com/en/464772-senuas-saga-hellblade-ii-is-the-most-beautiful-and-technically-breakthrough-game-on-unreal-engine-5-this-is-the-verdict-of-the-experts-at-digital-foundry/); [NeoGAF thread](https://www.neogaf.com/threads/digital-foundry-senuas-saga-hellblade-2-df-tech-review-the-next-level-in-real-time-visuals.1670871/page-3)

**Horizon Forbidden West (Guerrilla)**
- [DEV] Automated facial solving handled roughly 24 hours of narrative content, against about 3 hours in Zero Dawn. — [ACM paper, "Facial Animation at Scale"](https://dl.acm.org/doi/fullHtml/10.1145/3587421.3595410)
- [DEV] 168 high-quality heads in three years, per lead character artist Arno Schmitz. — [Game Developer](https://www.gamedeveloper.com/marketing/creating-and-integrating-the-many-faces-of-horizon-forbidden-west)
- [DEV] For the trailer hug, touching mocap sensors needed manual solving, and a movable collider let the hair move as an arm passed through it. — [80.lv](https://80.lv/articles/guerrilla-explained-how-hug-in-horizon-forbidden-west-trailer-was-created)
- [DEV] Deferred texturing was built mainly to speed up dense animated foliage. — [GDC 2022 slides](https://media.gdcvault.com/GDC+2022/Speaker+Slides/AdventuresWithDeferred_McLaren_James.pdf)

**A Plague Tale: Requiem (Asobo)**
- [DEV] On-screen rats rose from 5,000 to 300,000, and movement was changed to read like a tsunami. — [Xbox Wire](https://news.xbox.com/en-us/2022/09/28/powering-the-astounding-journey-of-a-plague-tale-requiem/)
- [DEV] Wider areas raised lighting cost, so the team filled the space with rats. — [Gamereactor](https://www.gamereactor.eu/a-plague-tale-requiem-supports-60times-more-rats-than-innocence-1186313/)

**Resident Evil (Capcom, RE Engine)**
- [DEV] Leon's real costume was scanned, then small details were added by hand; Claire's outfit was also scanned. — [PlayStation Blog](https://blog.playstation.com/archive/2018/07/20/how-capcoms-powerful-re-engine-rebuilt-resident-evil-2s-leon-kennedy-claire-redfield-and-raccoon-city)
- [DEV] Visual keywords for Resident Evil 2 were "wetness and darkness" (headline wording). — [Wccftech](https://wccftech.com/resident-evil-2-graphics-movie-like/)
- [SECONDARY] Hair and beards are hard to capture by photogrammetry. — [Autodesk Area](https://area.autodesk.com/life-in-3d/resident-evil-7/)

**Small-team UE5 reference: Clair Obscur: Expedition 33 (Sandfall)**
- [DEV] About 30 people and four programmers, with Blueprints for all gameplay systems. — [80.lv on the GDC talk](https://80.lv/articles/sandfall-interactive-used-ue5-blueprints-for-all-gameplay-systems-in-clair-obscur); [Noisy Pixel](https://noisypixel.net/clair-obscur-expedition-33-sandfall-staying-small-interview/)
- [DEV] MetaHuman made high-fidelity characters possible, but the team needed hacks to resculpt faces while keeping the rigs. Lumen, Nanite and the available asset library were also credited. — [Yahoo Tech](https://tech.yahoo.com/gaming/articles/clair-obscur-expedition-33-creative-150000907.html); [Creative Bloq](https://www.creativebloq.com/3d/video-game-design/using-unreal-engine-5-can-be-a-trap-says-the-dev-behind-clair-obscur-expedition-33)

### Inferences
- Pick **one signature environmental system** and connect many things to it (wind is the best candidate). Asobo and Sucker Punch are both remembered for one phenomenon done at scale.
- Scanning real garments is the technique most transferable to a small team: Capcom and Ninja Theory both did it. It needs rights and consent records, plus Blender clean-up.
- Contact is where characters break (hugs, two riders on one horse). Guerrilla needed manual solving for a single hug. Budget manual animation clean-up for any two-character contact; it will not come free from mocap.
- Baked lighting is not a downgrade: TLOU2's celebrated look was mostly baked. The trade is lost time-of-day and slower iteration.
- Closest production model is Sandfall (about 30 people), not Rockstar. Even that is much larger than a solo or near-solo operation.

### Gaps
- Not found: first-hand Rockstar commentary on RDR2 detail systems; Ragnarok's lighting and facial pipelines; Requiem's exact headcount; Capcom on lighting; the cloth pipeline of any title.

## Q2. Lighting and rendering in UE5: current version, cost at 60 fps, and stutter

### Takeaway
Current version is **UE 5.9, released 10 December 2026**. Lumen can hit 60 fps, but only at High or below, from about 1080p internal resolution with upscaling, and with roughly a quarter of the frame given to it. Stutter is reduced but not solved: shader coverage remains the developer's job, and Epic's main streaming fix was still Experimental in 5.8.

### Cited Findings
**Version status**
- [DEV] UE 5.9 was announced as available on 10 Dec 2026, under a new EULA. — [Epic news](https://www.unrealengine.com/news/unreal-engine-5-9-is-now-available); [forum announcement](https://forums.unrealengine.com/t/unreal-engine-5-9-released/2880274)
- One forum reply says it was live on 9 Dec; a web-export bug fix is slated for 5.9.1. — [same thread](https://forums.unrealengine.com/t/unreal-engine-5-9-released/2880274)
- UE 5.8 released June 2026. — [CG Channel](https://www.cgchannel.com/2026/06/see-5-key-features-for-cg-artists-in-unreal-engine-5-8/). **Conflict:** Tom Looman described 5.8 as the final release before UE6 work, yet 5.9 shipped. — [Tom Looman](https://tomlooman.com/unreal-engine-5-8-performance-highlights/)
- UE 5.7 released 12 Nov 2025. — [Digital Production](https://digitalproduction.com/2025/11/12/unreal-engine-5-7-foliage-pcg-and-in-editor-ai/)

**Feature status**

| Feature | Latest status found | Source |
|---|---|---|
| PCG framework | Production-ready since 5.7 | [VideoCardz](https://videocardz.com/newz/unreal-engine-5-7-rolls-out-with-new-pcg-nanite-foliage-and-metahuman-tools) |
| Substrate | Production-ready since 5.7 | [Digital Production](https://digitalproduction.com/2025/11/12/unreal-engine-5-7-foliage-pcg-and-in-editor-ai/) |
| MegaLights | Production-ready in 5.8, targeting 60 fps on current consoles | [Epic 5.8 news](https://www.unrealengine.com/news/unreal-engine-5-8-is-now-available) |
| Nanite Foliage | Experimental in 5.7; 5.8/5.9 status not found | [Epic docs](https://dev.epicgames.com/documentation/unreal-engine/nanite-foliage?lang=en-US) |
| Dynamic Wind | Experimental, including in 5.9 (reacts to explosions, push volumes, wind drag) | [Epic 5.9 news](https://www.unrealengine.com/news/unreal-engine-5-9-is-now-available); [docs](https://dev.epicgames.com/documentation/unreal-engine/dynamic-wind-for-nanite-foliage-in-unreal-engine) |
| Fast Geometry Streaming | Experimental in 5.8 and "for the foreseeable future" per an Epic reply; 5.9 not found | [Tom Looman](https://tomlooman.com/unreal-engine-5-8-performance-highlights/); [Epic forum](https://forums.unrealengine.com/t/can-fastgeo-and-pcg-fastgeo-interop-be-used-in-the-current-project/2718046) |

**Lumen cost**
- [DEV] Epic budgets Lumen GI, reflections and volumetric fog at **8 ms for 30 fps and 4 ms for 60 fps, at 1080p internal on consoles**, upsampled by TSR. Epic scalability targets 30 fps; **High targets 60 fps on current consoles**; Medium targets 60 fps on Switch 2 and medium-spec PC; Low disables Lumen. — [Epic Lumen Performance Guide](https://dev.epicgames.com/documentation/unreal-engine/lumen-performance-guide-for-unreal-engine?lang=en-US)
- [DEV via press] The Medium mode ("Lumen Lite", 5.8) is claimed to be twice as fast as High. — [VideoCardz](https://videocardz.com/newz/epic-releases-unreal-engine-5-8-lumen-lite-runs-on-nintendo-switch-2-at-60-fps)
- [DEV] Software ray tracing *detail* traces have been deprecated since 5.6; use software global traces, or hardware ray tracing for higher quality. — [Tom Looman 5.6](https://tomlooman.com/unreal-engine-5-6-performance-highlights/). An Epic reply says hardware RT is meant to become the default. — [Epic forum](https://forums.unrealengine.com/t/whats-up-with-ray-tracing-in-ue5-5-and-beyond/2675136)
- [MEASURED, one game] RTX 4060, Oblivion Remastered, 4K Medium: software Lumen ran 23% faster than hardware, both on Low. — [XDA](https://www.xda-developers.com/tweaks-to-boost-performance-in-oblivion-remastered-on-pc/)
- [MEASURED, 2022, early UE5, mirror copy] Digital Foundry figures for hardware Lumen cost were quoted as 32%, 7% (RTX 3080) and 17% (RX 6800 XT) in different scenes; the summary could not reconcile them. Do not use without reading the original. — [mirror](https://browse.game-host.org/digitalfoundry-2022-unreal-engine-5-hands-on-the-cost-of-next-generation-rendering)

**Nanite, shadows, MegaLights, MetaHuman**
- [DEV] 5.9 Nanite culling is typically about 5-20% faster with no content changes; the MegaLights sampling pass is about 10-15% faster. — [5.9 release notes](https://dev.epicgames.com/documentation/unreal-engine/unreal-engine-5-9-release-notes?application_version=5.9)
- [DEV] Skeletal animation, World Position Offset or Pixel Depth Offset always invalidates cached Virtual Shadow Map pages. Fixes: WPO Disable Distance, "Rigid" shadow-cache behaviour, and static invalidated pages near 0. Nanite geometry is far more efficient in VSM and preferred wherever applicable. — [Epic VSM docs](https://dev.epicgames.com/documentation/en-us/unreal-engine/virtual-shadow-maps-in-unreal-engine)
- [DEV, UEFN docs] MetaHuman hair uses strands at LOD0 and cards on other LODs; forcing cards has given 20-30% performance improvement in typical scenarios. — [Epic](https://dev.epicgames.com/documentation/metahuman/hair-groom-component-for-unreal-editor-for-fortnite?lang=en-US)
- [UNVERIFIED blog, no method given] LOD0 strand hair at about 3-6 ms per character at 1080p on RTX 3070/4070-class cards. — [Medium](https://medium.com/@Jamesroha/metahuman-5-6-5-7-pipeline-reference-170d302b078e)

**What mid-range hardware is**
- [MEASURED] Steam survey, Nov 2026: 1080p 49.92%, 1440p 22.25%, 4K 5.11%. 8 GB VRAM 35.01%, 12 GB 20.81%, 16 GB 17.07%. Top GPUs RTX 5070 and RTX 3060. One source calls that month's VRAM swings unusual. — [VideoCardz](https://videocardz.com/newz/nvidia-rtx-5070-overtakes-rtx-3060-as-steams-most-popular-gpu); [Windows Forum](https://windowsforum.com/news/steam-hardware-survey-november-2026-rtx-5070-overtakes-rtx-3060-by-a-narrow-margin.455207/); [Budget Loadout](https://budgetloadout.com/how-much-vram-do-i-need/) (figures drawn across these pages)

**Shipped UE5 games on that hardware**
- [MEASURED] Hellblade 2, desktop RTX 4060, 1080p High native: **53.6 fps** in one test. — [PC Optimized Settings](https://pcoptimizedsettings.com/senuas-saga-hellblade-2-pc-benchmark/). Other guides give 33-37 fps, so the sources conflict. — [System Requirements](https://systemrequirements.net/game/hellblade-ii-senuas-saga) and others
- [SECONDARY] Hellblade 2 launched at 30 fps on Xbox Series X; the later Enhanced version offers 60 fps with Lumen, Nanite and VSM kept and some post-processing reduced. — [NeoGAF thread on the DF review](https://www.neogaf.com/threads/digital-foundry-senuas-saga-hellblade-2-enhanced-df-review-ps5-ps5-pro-xbox-series-x-steam-deck.1687184/)
- [SECONDARY] Digital Foundry on Expedition 33 PC (May 2025): shader stutter, traversal stutter, camera micro-stutter, and a forced sharpening filter. — [ResetEra thread](https://www.resetera.com/threads/digital-foundry-clair-obscur-expedition-33-pc-tech-review-a-patch-or-two-away-from-perfection.1184310/)
- [SECONDARY] Digital Foundry called Oblivion Remastered PC one of the worst-running games it had tested; a Ryzen 7 9800X3D did not fix the stutter, and minimum settings raised CPU-limited speed only about 10%. — [ResetEra](https://www.resetera.com/threads/digital-foundry-oblivion-remastered-pc-impressive-remastering-dire-performance-problems.1174488/page-6); [Icon Era](https://icon-era.com/threads/df-oblivion-remastered-pc-one-of-the-worst-running-games-ive-ever-tested.17080/#post-418926)
- [MEASURED] One benchmark found 5.6 about 22% faster than 5.4, with about 17% less CPU use. — [Yahoo Tech](https://tech.yahoo.com/gaming/articles/unreal-engine-5-6-30-121500904.html); a TechPowerUp headline says "up to 35%". — [TechPowerUp](https://www.techpowerup.com/338220/unreal-engine-5-6-delivers-up-to-35-performance-improvement-over-v5-4?cp=3)

**Shader stutter: Epic's guidance**
- [DEV] Bundled PSO caches were best practice until 5.2; precaching then arrived. Use the latest engine version, profile PSO hitches, and clear the driver cache before playtests. — [Epic tech blog](https://www.unrealengine.com/tech-blog/game-engines-and-shader-stuttering-unreal-engines-solution-to-the-problem)
- [DEV] Precaching compiles about 4-5x more PSOs than are used. It can be combined with a bundled cache, and some very linear games prefer the bundled cache alone. — [Epic tutorial](https://dev.epicgames.com/community/learning/tutorials/xjzE/unreal-engine-epic-for-indies-game-engines-shader-stuttering-ue-s-solution)
- [SECONDARY] 5.8 added support for Microsoft's Advanced Shader Delivery. — [TechPowerUp](https://www.techpowerup.com/354139/unreal-engine-5-8-gets-advanced-shader-delivery-for-less-in-game-stuttering)

**Traversal stutter**
- [DEV] Fast Geometry Streaming (5.6+) targets faster streaming of immutable static geometry that does not affect gameplay. — [Epic World Building Guide](https://dev.epicgames.com/community/learning/knowledge-base/r6wl/unreal-engine-world-building-guide)
- [DEV via press] The Witcher 4 UE 5.6 demo ran live at 60 fps on a base PS5, but CD Projekt Red said it is a tech demo, not the game. — [FlatpanelsHD](https://flatpanelshd.com/news.php?id=1749021327&subaction=showfull); [TechPowerUp](https://www.techpowerup.com/337638/unreal-engine-5-6-brings-60-fps-ray-tracing-to-current-generation-hardware)

### Inferences
- 60 fps leaves 16.7 ms per frame, so Epic's 4 ms Lumen budget is about 24% of it. That figure is for console, not an RTX 3060/4060 PC, and must be measured in Stage 0.
- Sensible design target: **1080p output with quality upscaling, 60 fps, 8 GB VRAM**, on RTX 3060/4060-class hardware. That matches the largest survey groups. Hellblade 2, made by about 80 people, does not hold native 1080p High at 60 on an RTX 4060.
- Suggested defaults: Lumen High with software *global* traces, a Medium fallback, hardware RT optional. Avoid building on mesh-SDF detail traces.
- Foliage motion is the hidden cost: the wind that makes a world feel alive also invalidates shadow caches. Use near-field wind only, a WPO disable distance and rigid shadow behaviour far away. Do not make the Experimental Nanite Foliage/Dynamic Wind pair a dependency without a fallback.
- Handcrafted, interconnected regions help here. Gates, canyons, squeezes and ride-through passes can hide streaming. A fast shared horse is the worst-case streaming test, so profile traversal at gallop speed in the first prototype.
- Run a first-launch PSO warm-up, plus an automated fly-through on a cleared driver cache in every packaged build. Ship no forced sharpening, and pace the frame limiter properly.
- 5.9 is two weeks old at the time of writing. Its large editor changes and new EULA argue for validating both 5.9 and 5.8.x, as already planned, and waiting for 5.9.1 before locking.

### Gaps
- Not found: Digital Foundry mid-range PC millisecond breakdowns; any DF test of a shipped 5.8/5.9 game; Substrate cost figures; official Nanite or VSM millisecond costs on RTX 3060/4060; stutter or PSO changes in 5.9; whether the Lumen guide has changed since 5.8.
- MetaHuman licence terms were not confirmed. Check before using MetaHuman for heroes.

## Q3. Audio: foley, footsteps, combat sound, adaptive music and silence

### Takeaway
Foley density is the most under-rated detail lever: Naughty Dog's banks grew about four- to five-fold between Uncharted 4 and TLOU2. Music works best as a small number of adaptive layers. Documented developer guidance on *silence* was not found.

### Cited Findings
- [DEV] Foley banks: roughly **1,500-1,800 sound IDs** in TLOU2, against **300-400** in Uncharted 4. Enemy footsteps play from the enemies' feet. — [A Sound Effect](https://www.asoundeffect.com/the-last-of-us-part-ii-sound/); [follow-up](https://www.asoundeffect.com/more-on-the-sound-of-the-last-of-us-part-ii/)
- [SECONDARY] Footsteps were recorded on 40 surfaces, and on many levels foley used more than half of the audio memory (the source's wording is "in-game memory"; verify). — [Gamemusic](https://gamemusic.net/sound-design-in-the-last-of-us-part-2/)
- [SECONDARY] TLOU2 had dedicated glass and breathing sound systems. — [Soundworks Collection](https://soundworkscollection.com/podcast)
- [DEV] God of War: the emitter sits on the axe itself so its approach is audible, and the sound is tied to rotation speed. — [Game Developer, "Recalling the Leviathan Axe"](https://www.gamedeveloper.com/design/recalling-the-leviathan-axe)
- [DEV] Hellblade 2: binaural recording places the voices around the player. The method was time-consuming and needed heavy post-production. — [Game Developer](https://www.gamedeveloper.com/audio/how-ninja-theory-created-hellblade-ii-s-unsettling-soundscape)
- [DEV] Audio director David García: any headphones will do, because it was recorded with a binaural microphone. — [Pure Xbox](https://www.purexbox.com/news/2024/05/ninja-theory-explains-why-headphones-are-so-important-in-hellblade-2)
- [DEV] Ghost of Tsushima's score rests on a "unique, adaptive music system". — [GDC Vault](https://www.gdcvault.com/play/1027197/Scoring-the-Open-World-Samurai)
- [SECONDARY] The first Red Dead Redemption was scored in A minor at 130 BPM so any piece could move to any other. RDR2 divides its score into narrative, interactive and environmental music. — [Music of RDR2, Wikipedia](https://en.wikipedia.org/wiki/Music_of_Red_Dead_Redemption_2) (the exact page for the 130 BPM claim was not clear)

### Inferences
- Starter footstep set: 8-10 surfaces (dirt, mud, grass, leaves, stone, wood, snow, shallow water, gravel, metal), each with walk/run/land/scuff and 6-8 variations. Add separate cloth, leather, weapon and hoof layers. These counts are my starting proposal, not sourced.
- Kunal and Ishi should be told apart by ear from footsteps, gear and breath alone. That is cheap characterisation and helps co-op.
- One horse with two riders deserves its own bank: hooves per surface, tack, breath, two riders' cloth.
- The fixed key and tempo trick is ideal for a small budget: 3-4 stems (explore, tension, combat, boss) that can always cross over.
- Treat silence as a designed state: drop music on discovery, before bosses and after emotional lines, letting wind and foley carry. This is my recommendation, not a sourced practice.

### Gaps
- Not found: developer statements on deliberate silence; Ragnarok or RDR2 audio-system detail; loudness targets.

## Q4. VFX and combat feedback readability

### Takeaway
Great-feeling combat is mostly timing, pose and sound; particles come second. The God of War team's public breakdowns are the most directly usable reference.

### Cited Findings
- [DEV] On hit, God of War snaps the target into its hit pose and holds both Kratos and the target on that first frame for a short time. — [PlayStation Blog](https://blog.playstation.com/2022/10/04/game-developers-explain-what-makes-god-of-war-2018s-combat-tick/)
- [DEV] The axe recall uses three rumble cues: call, flight and catch. — [PowerUp](https://powerup-gaming.com/2018/05/03/recalling-leviathan-axe-god-of-war/)
- [DEV] The recall went from a big committed pose to an additive animation so players can keep moving. The pre-return "wiggle" was cut to about 0.1 s after complaints of delay, and the curved return path makes it more likely to be seen. — [Game Developer](https://www.gamedeveloper.com/design/recalling-the-leviathan-axe) (some points may come from the PowerUp piece)
- [OPINION, combat-design article] A distinct animation per attack is a powerful aid to memorising it. — [GDKeys](https://gdkeys.com/keys-to-combat-design-1-anatomy-of-an-attack/)
- [OPINION] Reserve one colour family (such as red-orange) for enemy threats and never reuse it for player flourishes. — [GamineAI](https://www.gamineai.com/blog/top-down-combat-vfx-readability-2026-color-timing-system-busy-screens)
- [OPINION] Telegraphs must be long enough to react to without making combat sluggish. — [Bugnet](https://bugnet.io/blog/how-to-design-enemy-attack-telegraphs)

### Inferences
- Rule: every attack carries at least three matching signals (pose, sound, VFX), so no threat relies on colour or audio alone. This is also the accessibility solution.
- Keep player VFX short and rim-lit, and test with VFX muted: if the attack is unreadable from pose alone, fix the animation.
- With a companion and co-op partner on screen, assign each hero one VFX hue and make the partner's effects dimmer.
- Offer sliders for hit-stop, shake and flashes.

### Gaps
- Not found: developer explanations of Ragnarok's attack rings or Ghost of Tsushima's enemy tells; sourced hit-stop frame counts.

## Q5. UI/HUD and accessibility

### Takeaway
The leading games aim for a *light* HUD, not no HUD. A small team should ship a tight basic set, then the few advanced features that also improve the game for everyone.

### Cited Findings
**HUD and guidance**
- [DEV] Sucker Punch's Zimmerman (first name not given in the summary): "HUD-less, no. Light HUD, yes." A text objective is sometimes the clearest option. — [GamesBeat](https://gamesbeat.com/ghost-of-tsushima-how-u-s-dev-sucker-punch-is-making-the-ultimate-samurai-game/2/)
- [DEV] Jason Connell: wind replaced the compass and minimap. — [TechRadar](https://www.techradar.com/news/ghost-of-tsushima-interview-nature-sprawls-in-ps4s-epic-samurai-swan-song)
- [DEV] Hellblade 2: "there's no camera cuts, and there's no HUD". — [GamesRadar](https://www.gamesradar.com/senuas-saga-hellblade-2-big-preview-hands-on-gameplay-impressions-xbox-series-x/)
- [SECONDARY] Dead Space playtests: players missed UI placed too high or low, so key interactables sat about 1.5 m above the ground. A floor locator was added when the diegetic map failed usability tests. — [Medium](https://medium.com/inbeta/dead-space-ui-design-lessons-for-vr-39aa9e976ca8); [Red King Creative](https://www.redkingcreative.com/blog/dead-space-immersive-ui) (which page holds which point is unclear)
- [OPINION] Ragnarok's menus were criticised as sprawling across tabs, with text that can be enlarged but not reduced. — [Screen Rant](https://screenrant.com/god-war-ragnarok-menu-ui-marvels-avengers/)
- [DEV/OPINION] Yellow paint: a Ubisoft designer defended it because playtesters walk past realistic props. — [Know Your Meme](https://knowyourmeme.com/news/game-devs-remind-gamers-that-they-are-very-dumb-after-signposting-discourse-erupts). Star Wars Outlaws made its guiding colour optional. — [PC Gamer](https://www.pcgamer.com/games/star-wars-outlaws-will-finally-let-us-turn-off-that-annoying-yellow-paint-on-every-climbing-surface/)

**Accessibility benchmarks**

| Area | The Last of Us Part II (60+ settings) | God of War Ragnarok (60+) | Forza |
|---|---|---|---|
| Presets | Vision, Hearing, Motor | Not found | Not found |
| Vision | High contrast (3 settings), magnifier, text-to-speech, traversal and combat audio cues | High contrast with separate background levels, high-contrast HUD, UI text size | FM: Blind Driving Assists (configurable audio cues). FH6: customisable high contrast, screen reader, colour-blind filters, Car Proximity Radar |
| Hearing | Combat vibration cues | Not detailed in results | FH6: subtitles; ASL/BSL planned post-release |
| Motor | Holds to toggles, taps to holds, lock-on aim, arc-throw lock-on 1-10 | Not detailed in results | Full remapping, AutoDrive |
| Navigation | L3 turns camera towards story path; auto-jump and climb | Camera turns to compass objective | Wrong-way and off-track audio cues |
| Difficulty | Five levels across options, Skip Puzzle, slow motion, invisible while prone | Puzzle timing Default / Extended / Extended+ | Offline game speed, assists |

Sources: [PlayStation TLOU2 page](https://www.playstation.com/en-us/games/the-last-of-us-part-ii/accessibility/), [PlayStation Blog TLOU2](https://blog.playstation.com/2020/06/09/the-last-of-us-part-ii-accessibility-features-detailed), [PlayStation Blog Ragnarok](https://blog.playstation.com/2022/05/19/god-of-war-ragnarok-accessibility-features-revealed/), [PlayStation Ragnarok page](https://www.playstation.com/en-us/games/god-of-war-ragnarok/accessibility/), [Game Informer (60+)](https://gameinformer.com/2022/05/19/god-of-war-ragnarok-accessibility-features-detailed-in-new-blog-post), [Xbox Wire on Forza Motorsport](https://news.xbox.com/en-us/2023/04/27/forza-motorsport-accessibility-features-blind-driving/), [Forza Horizon 6 support page](https://support.forza.net/hc/en-us/articles/51644264237075-Forza-Horizon-6-Accessibility-Support). All [DEV].
- [OPINION] A blind reviewer found FH6 lacks Forza Motorsport's Blind Driving Assists and audio description, though it improves on FH5. — [Victor Dima](https://victordima.net/accessibility-review-forza-horizon-6-xbox-series-x/)

**Basics and usage data**
- Remapping, text size, colour-blindness and subtitle presentation are named as the four most common complaints. — [Game Accessibility Guidelines](https://gameaccessibilityguidelines.com/basic/)
- Subtitles: about 40 characters per line, two lines maximum, optional solid background. Contrast at least 4.5:1, or 3:1 for large text. — [Unity guide](https://unity.com/blog/video-game-accessibility-basics)
- Xbox XAG 101 is reported as a minimum 28 px at 1080p, resizable. — [Abratabia](https://www.abratabia.com/game-accessibility/accessibility-guidelines.php) (secondary; confirm with Microsoft)
- [DEV via press] Ubisoft: about 95% leave subtitles on when default-on; about 75% turn them on at least once otherwise. — [Access-Ability](https://access-ability.uk/2023/07/07/debunking-the-myth-that-accessibility-is-a-niche/); [Game Developer](https://www.gamedeveloper.com/design/making-subtitles-that-don-t-suck) (which page holds which figure is unclear)
- [DEV] A small studio told Can I Play That it could not afford every feature it wanted, but prioritised colour-blind support and languages. — [Can I Play That](https://caniplaythat.com/2026/02/12/chromagun-2-dye-hard-developer-interview/)

### Inferences
**Ship at launch (basic):** full remapping on pad and keyboard/mouse; subtitles on by default with speaker names, size and background; UI text scale in both directions; holds to toggles and taps to holds; separate volume sliders; colour never the only signal; camera shake, motion blur, flash and hit-stop controls; FOV; several difficulty levels; pause anywhere in single-player.

**Add if the systems are designed for it from day one (advanced, good value):** camera-to-objective button; high-contrast mode (a custom-stencil post-process in UE5); combat vibration and audio cues; puzzle skip or extended timers; aim lock-on.

**Defer:** full text-to-speech, blind-playable navigation, sign language.

- Rivalry banter is core here, so subtitles need speaker names and must not be buried in combat.
- Guidance colour should come from the world (banners, light, birds, worn paths), with an optional stronger highlight.
- Consider wind-like guidance only as a principle. A guiding wind is Ghost of Tsushima's signature, so find one that fits this story.

### Gaps
- Not found: complete Ragnarok list, Sony usage figures, cost of implementing features in UE5.

## Q6. Onboarding, failure and checkpoints, stealth, puzzles, photo mode

### Takeaway
Teach by doing in context, make early deaths rare, give puzzle hints late and on request, and give stealth a middle state between "unseen" and "combat".

### Cited Findings
- [DEV] Celia Hodent: teach a skill when the player can perform it, and give it a purpose. — [celiahodent.com](https://celiahodent.com/gamers-brain-ux-onboarding/)
- [DEV] Based on Fortnite alpha analytics, players who die or struggle during onboarding are less likely to stay. Loading-screen tutorials lack context. — [GDC 2016 slides](https://media.gdcvault.com/gdc2016/Presentations/Hodent_Celia_TheGamersBrain.pdf)
- [DEV] Stealth: TLOU2 added a middle state of "vague awareness", where enemies who see an ally fall know someone is there but not where. — [GamingBolt](https://gamingbolt.com/the-last-of-us-part-2-ai-is-smarter-in-reacting-to-stealth-than-first-game)
- [DEV] It also reduced the first game's habit of enemies ignoring companions during stealth. — [GameSpot](https://www.gamespot.com/articles/the-last-of-us-2-wants-to-solve-the-problem-of-com/1100-6470121/)
- [DEV] Puzzles: Ragnarok's Richard Gaubert said companions were "giving hints way too often"; Matt Sophos said the first hint needed a much longer timer, and playtests never flagged it. — [PlayStation LifeStyle](https://www.playstationlifestyle.net/2023/02/16/god-of-war-ragnarok-puzzles-spoiled-oversight); [Push Square](https://www.pushsquare.com/news/2023/02/god-of-war-ragnarok-testers-werent-bothered-by-early-puzzle-spoilers)
- [SECONDARY] A Reduced Puzzle Hints option came to PC in Sept 2024 and to consoles in Nov 2024. — from search summary; [Wikipedia](https://en.wikipedia.org/wiki/God_of_War_Ragnar%C3%B6k) is the likely source, unconfirmed
- [DEV] Photo mode: Ghost of Tsushima players took 15.5M photos in 10 days, 61M in a year, 78M in two years. — [Push Square](https://pushsquare.com/news/2020/07/playstation_shares_some_gobsmacking_ghost_of_tsushima_player_stats?amp=&amp=); [GamesRadar](https://www.gamesradar.com/ghost-of-tsushima-players-have-petted-55m-foxes-and-taken-61m-screenshots-over-the-last-12-months/); [80.lv](https://80.lv/articles/ghost-of-tsushima-sales-have-surpassed-9-7-million-copies)

### Inferences
- Companion hints: first an observation about the world, then silence, then a hint only on button press or after a long, tunable timer. Add a setting (Off / On request / Normal). **Ask testers directly about companion chatter**, since Ragnarok's testers did not volunteer it.
- Checkpoints: before each fight and after each puzzle step; never replay a cutscene or walk-and-talk; keep reload time as a tracked metric. My recommendation, not sourced.
- Stealth failure should fall into a recoverable fight, not an instant fail.
- Photo mode is cheap marketing for a visually driven game: free camera, FOV, depth of field, hide UI, and both heroes' expressions. Plan pause rules for co-op.

### Gaps
- Not found: developer data on checkpoint spacing or respawn times; photo-mode use as a share of players; TLOU2 detection-UI rationale.

## Q7. Which small details do people notice, and which are wasted?

### Takeaway
Praise goes to details that **respond to the player or the world state**. Criticism lands when realism costs the player time or control, or when a detail becomes a symbol of overwork.

### Cited Findings
**Noticed and praised**
- [OPINION] TLOU2: the chambered round after stripping a gun; torch bounce colour; scuffed snow; Ellie squinting when you zoom in; the different click on a correct safe number; notes getting wet in water. — [GamesRadar](https://www.gamesradar.com/the-last-of-us-2-details/)
- [OPINION] TLOU2 reload animations got their own coverage. — [GamesRadar](https://www.gamesradar.com/the-last-of-us-2-animator-shows-off-intricate-reload-animations-you-may-have-missed/)
- [OPINION] Rope that tangles without clipping went viral. — [Push Square](https://www.pushsquare.com/news/2020/06/random_fans_are_going_crazy_over_the_last_of_us_2s_rope_physics)
- [OPINION] RDR2: mud and snow on clothes, hoof response, visible breath in cold air, horses spooked by predators. — [GameRant](https://gamerant.com/red-dead-redemption-incredible-details/); [Tiger Media](https://tigermedianet.com/?p=71302); horse riding singled out by an equestrian fan — [Screen Rant](https://screenrant.com/rdr2-horseback-riding-red-dead-redemption-2-real/)
- [DEV] Ghost of Tsushima: 55M foxes petted in 12 months. — [GamesRadar](https://www.gamesradar.com/ghost-of-tsushima-players-have-petted-55m-foxes-and-taken-61m-screenshots-over-the-last-12-months/)
- [OPINION] God of War's axe recall is still called one of gaming's most satisfying moves. — [ResetEra](https://www.resetera.com/threads/the-axe-recall-in-god-of-war-is-one-of-the-most-satisfying-and-badass-moves-in-gaming.493782/)

**Wasted or counter-productive**
- [OPINION] RDR2: one review felt "stuck waiting for an action to play out" because animation took priority. — reported in search summary, most likely [SegmentNext](https://segmentnext.com/2018/11/05/red-dead-redemption-2-review). Wider criticism targeted controls and realism over player freedom. — [Wikipedia](https://en.wikipedia.org/wiki/Red_Dead_Redemption_2)
- [SECONDARY] RDR2's temperature-reactive horse anatomy reportedly was not a studio-mandated feature. — [GamesRadar](https://www.gamesradar.com/games/grand-theft-auto/not-even-rockstar-heads-know-everything-thats-in-gta-6-because-devs-will-just-add-stuff-which-is-also-how-red-dead-redemption-2-got-its-absurd-horse-testicle-physics/). It became shorthand for the crunch debate, with 100-hour weeks reported. — [Nerdist](https://nerdist.com/article/red-dead-redemption-2-horse-bits-100-hour-week-nerdist-news/). Others argue such detail is what makes the game memorable.
- [OPINION] Ragnarok's over-eager hints and sprawling menus (Q5, Q6).

### Inferences
**Test for any proposed detail.** Build it only if it passes three of five:
1. Does it respond to player action or world state?
2. Will most players meet it in the first hour?
3. Does it repeat often enough to pay back its cost?
4. Does it tell us something about Kunal, Ishi or the world?
5. Does it leave the player in control?

- Strong candidates for this project: mud, rain and snow building up on both heroes and the horse; horse ears, breath and reaction to danger; idle rivalry (racing, glancing, imitating); each hero mounting differently; weapon-specific reload or sheathing; torchlight bounce; comments when the player lingers.
- Relationship change can be *shown* cheaply: idle distance, glances, how Ishi holds on when riding, who speaks first. Give Ishi an equally specific set of details, so that Ishi is not reduced to the object of Kunal's feelings. This suits the brief better than any expensive simulation.
- Keep long interaction animations skippable or walk-through.

### Gaps
- No quantitative study links individual details to review scores or sales. Everything here is press and player reaction, which is skewed towards AAA games with large marketing reach.

## Videos and talks to watch later

### Takeaway
YouTube and GDC Vault are blocked in this session. These are the highest-value items, with what to look for. None has been watched.

### Cited Findings
| Priority | Item | URL | Look for |
|---|---|---|---|
| 1 | Interactive Wind and Vegetation in God of War | https://www.youtube.com/watch?v=MKX45_riWQA | One wind field driving many systems; how characters push foliage |
| 2 | Hodent, The Gamer's Brain Part 2 | https://www.youtube.com/watch?v=Paf6B1jleCo | Onboarding plan template |
| 3 | Dead Space UI, GDC 2013 (Internet Archive) | https://archive.org/details/GDC2013Ignacio | What failed in playtests |
| 4 | Snow rendering, GDC 2023 slides | https://media.gdcvault.com/gdc2023/Slides/Re-inventing+the+wheel+for+snow+rendering_Surricchio_Paolo.pdf | How displacement is authored |
| 5 | Scoring Ghost of Tsushima | https://www.gdcvault.com/play/1027197/Scoring-the-Open-World-Samurai | Layer count and transition rules |
| 6 | Melee AI in TLOU2 | https://gdcvault.com/play/1027115/Melee-AI-in-The-Last | Readability with companions |
| 7 | TLOU: Human Enemy AI | https://gdcvault.com/play/1020338/The-Last-of-Us-Human | Stealth states and admitted mistakes |
| 8 | Hellblade 2 on RTX 4060 | https://www.youtube.com/watch?v=_z52Li7D7XQ | Real frame times on mid-range hardware |
| 9 | Digital Foundry on Expedition 33 PC (link post) | https://x.com/digitalfoundry/status/1920487109472706597 | Types of stutter and best settings |

### Inferences
- Watch 1, 9 and 8 first: they inform Stage 0 technical choices.

### Gaps
- Direct Digital Foundry video URLs for Hellblade 2, Alan Wake 2, TLOU2 and RDR2 were not found.
