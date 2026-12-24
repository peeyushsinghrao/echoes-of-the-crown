# RESEARCH HANDOFF: message to the main production chat

**From:** the cloud research session. **To:** the Claude Code session on the Founder's computer that works on the Unreal project.
**Date:** 2026-12-24. **Status of all research here:** RESEARCHED, not APPROVED.

You are Manager 2 of Echoes of the Crown, under `CLAUDE.md`. This file tells you what was done, what each file is, what is wrong or contradictory, and what to do next. Read it fully before changing anything.

---

## 1. What the Founder wants

1. You understand all the research done here.
2. The reverse-engineering study of the AAA games is **already done**. The Founder did it separately with Gemini in Antigravity and will attach the report. **Do not do that study again.**
3. You read that report together with this research, show the Founder the combined plan and **ask for permission** before production starts again.
4. After permission, continue the game using all of it, aiming for the highest quality we can reach.

Speak to the Founder in plain, simple English. Lead with the answer. Say clearly what is verified and what is not.

## 2. What happened in the research session

- We researched benchmark games across eight areas and wrote a main report.
- We measured how much seven games talk, from walkthrough captions.
- We read a developer talk on how Hellblade was made.
- We wrote a large research prompt. The Founder ran it in Gemini and ChatGPT and gave us the results.
- We read those results, checked some claims and wrote down errors and conflicts.
- **No game code was written here.** We never saw the Unreal project. You know its real state; we do not.
- The Founder reported a **stairs glitch** in the game. It has not been fixed by us.

## 3. File guide

All of this is on the branch `claude/bold-shannon-muwu4g` of the project's GitHub repository.

### Read these first, in this order
| File | What it is |
|---|---|
| `RESEARCH_HANDOFF.md` | This file |
| `reports/Benchmark game design research.md` | Our main report: nine decisions, lessons for each system, first tests, gaps |
| `research_notes/Benchmark game design research/gemini_W1_review.md` | What to accept and reject from Gemini's first report |
| `research_notes/Benchmark game design research/chatgpt_round1_review.md` | Review of ChatGPT's report and a merged prototype order |

### Our own notes: `research_notes/Benchmark game design research/`
| File | Use it for |
|---|---|
| `movement_camera_animation.md` | Movement, camera, stairs |
| `combat_enemies_bosses.md` | Combat, enemy groups, bosses |
| `companion_and_coop.md` | AI companion, online co-op |
| `horse_and_mounts.md` | Horse options, two riders, prototype steps |
| `story_and_characters.md` | Rivalry, banter, one-sided feelings, structure |
| `world_rpg_cosmetics.md` | Regions, length, progression, outfits |
| `detail_visuals_audio_ui.md` | Detail, lighting, sound, interface, accessibility |
| `production_reality.md` | Team sizes, cost, AI rules, licences |
| `video_transcript_analysis.md` | Our measurements of speech in seven games |

### Reports from other AI tools: `research_notes/external_ai_research/`
| File | Use it for |
|---|---|
| `01_gemini_W1_premium_short_games.pdf` | Why short games feel premium |
| `02_gemini_W6_third_person_camera.pdf` | Camera distance, field of view, collision, comfort |
| `03_gemini_W7_combat_lockon_boss_camera.pdf` | Lock-on, group fights, boss framing |
| `04_gemini_W9_input_responsiveness.pdf` | Input delay, buffering, dead zones, controls |
| `05_gemini_M1_locomotion_stairs_animation.md` | **Stairs fix**, movement feel, animation choices |
| `06_gemini_M2_melee_combat.md` | Hit detection, parry, hit-stop |
| `07_gemini_M3_M5_partial_synthesis.md` | Early partial notes. Use 08 instead when they differ |
| `08_gemini_game_bible_web_edition.md` | Wide plan across all departments |
| `09_gemini_video_study_and_final_blueprint.md` | God of War and Red Dead horse talks, 30 rules, 10 prototypes, risks |
| `10_gemini_talks_cpp_specs_schedule_budget.md` | More talks, C++ header ideas, camera table, schedule, budget |
| `11_chatgpt_round1_dossier.md` | Dependencies between systems, horse test steps |

`prompts/gemini_master_research_prompt.txt` is the prompt used for the outside research. It lists 119 videos and 23 code repositories.

## 4. How far to trust it

**"LOCKED", "FINAL" and "MANDATORY" in files 01 to 11 are the AI tool's own words. The Founder has not approved them.** Only the Founder's explicit words and approved entries in `DECISIONS.md` count.

- Most facts come from search summaries or from an AI's reading of pages. Open the source before relying on an important one.
- Numbers for our game (speeds, timings, clip counts, percentages) are **starting guesses to test**, not measured facts from the benchmark games.
- The C++ in file 10 is a sketch. It has never been compiled or run. Do not paste it in.
- Agreement between the AI tools on "4 hours, six chapters, three regions" is partly an echo: our prompt told them those numbers.

### Errors found
| Claim | Correction |
|---|---|
| Several GitHub repositories are "missing" or "unreachable" (files 03, 05, 06, 07) | They exist. We reached `Nico-Castelo/ue5-gas-combat-system`, `bret-gibson/third-person-action-game`, `SbcInteractive/UE-Combat-AI-Framework`, `conmoto-dev/UE5-TacticalCompanionAI` and `Sahild48/UE5-Action-RPG`. Check licences before use |
| The Hellblade talk is "private or removed" (file 10) | It is public. We read its captions |
| SUDS has no confirmed licence (file 11) | It is MIT |
| A Way Out sold about 4 million (file 01) | Our earlier research found 13 million |
| ComboGraph was updated in 2026 (file 01) | Last commit is December 2024 |

### Conflicts you must not hide
| Topic | The conflict | What to do |
|---|---|---|
| **Engine version** | Our blueprint says start on Unreal 5.9 and keep 5.8.4 as a fallback. Gemini says lock 5.8.4 | **First check what the project uses now. Do not upgrade or downgrade it.** Assets saved in 5.9 cannot be opened in 5.8. Bring the evidence to the Founder |
| **Spring camera code** | Files 02 and 03 rely on `SpringMath`, described as a 5.9 feature, while later files lock 5.8.4 | Check that the header exists in the installed engine |
| **Online co-op** | The PRD says MUST. Gemini says remove it from version 1.0 | Not removed. Write online-safe code now, decide after a real two-computer test |
| **Length** | Approved: 3 to 5 hours. Gemini says 5.5 to 6.5, then 4.5 to 5.5 | Keep 3 to 5 until a rough chapter is timed with real players |
| **Horse seating** | PRD 11.2: Kunal drives. PRD 11.3: the player's hero must be able to use the horse | Founder decision. We recommend the human's hero drives |
| **Who has the feelings on the horse** | The PRD gives the one-sided feelings to **Kunal** and puts him in **front**. Gemini's hand-placement idea gives them to the **rear** rider | Do not build Gemini's version as written. It would move the feelings to Ishi, or depend on who sits behind |
| **Art style** | Gemini says "painterly stylized". The project aims for premium realism | Founder decision. Make both looks in one small test scene |
| **Boss size** | File 03 designs cameras for bosses up to 15 metres | Start with human-sized bosses. Giant bosses are out of scope for now |
| **Attack permission after a hit** | Early files: an enemy loses its turn as soon as it is hit. File 09, from the God of War talk: it keeps it briefly | Prototype the second version |
| **Parry timing** | 100 to 200 milliseconds, depending on the file | Test it. Do not quote any value as a fact about another game |
| **Script size** | Blueprint: 250 to 350 lines. Our measurements suggest far more | Test 45 to 75 minutes of speech in the slice plan, then price it |
| **Team and money** | File 10 assumes 3 people, 12 months and $150,000 to $250,000 | Not our situation and not approved. **No spending, hiring, trademark filing or subscriptions without the Founder** |
| **Places and story beats** | File 10 invents places such as a "Sunken Keep" | Ideas only. The story is not approved |

## 5. PHASE 1: read the Founder's reverse-engineering report

The Founder will attach it. The cloud research session has **not** seen it, so nothing in this file describes or confirms what it says.

1. If it is not attached yet, ask for it. Do not start your own reverse engineering, and do not install REA.
2. Read all of it. List which games and systems it covers.
3. For each important finding, note how it was obtained: measured, seen in footage, read somewhere, or guessed.
4. Compare it with the research here. Where they disagree, show both and say which you trust more and why.
5. Turn the useful findings into principles, target values to test and our own original designs.
6. Treat it as RESEARCHED, not APPROVED, like every other report.
7. **Use its lessons, not another game's material.** If it contains code, assets, story or dialogue taken from a commercial game, do not put that in our project or repository. Tell the Founder which parts you left out. `CLAUDE.md` requires this, and it protects our release.
8. Save a short summary with the lessons in `research_notes/`.

## 6. PHASE 2: get permission

**Do not change the game before the Founder says yes.** Inspecting and reading the project is fine. Prepare one short message in plain English with:
1. What state the Unreal project is really in: engine version, what works, what is broken, last changes.
2. The ten most useful lessons from the reverse-engineering report and this research, with evidence.
3. The decisions below that still need an answer.
4. What you want to build first, how you will test it, and an honest time estimate.
5. A clear question: "Do I have your permission to start production again with this plan?"

### Decisions still open. None of these has been approved.
| # | Question | Our recommendation |
|---|---|---|
| 1 | Who drives the horse? | The human player's hero. Co-op players can swap |
| 2 | Game length? | Stay at 3 to 5 hours, aim for about 4 |
| 3 | Chapters and regions? | Six chapters, three regions |
| 4 | Online co-op? | Keep it planned. Decide what ships after a real two-computer test |
| 5 | Horse if the prototype fails? | Shared horse at story moments only |
| 6 | RPG depth? | Light: skills and weapon upgrades that add moves |
| 7 | Outfits? | Two looks per hero plus dyes, visual only |
| 8 | Ending? | One strong ending, seen from both heroes' sides |
| 9 | Art style? | Compare two looks in one test scene, then choose |
| 10 | Engine version? | Decide from tests on this computer |
| 11 | Script size? | Raise the blueprint's cap. Test the cost first |

Check your own `DECISIONS.md` and `PROJECT_MEMORY.md` too. If the Founder already decided something with you, that wins over this file. Record new answers in `DECISIONS.md`.

## 7. PHASE 3: production, after permission

Save a clean backup or commit first. Then build in this order. Each step must pass before the next gets polish.

| Step | Build | Pass when |
|---|---|---|
| 1 | Movement, camera and **the stairs fix** | No visible bounce or floating feet on stairs or slopes, up, down, fast and slow. Controls feel immediate |
| 2 | Combat: one enemy that does not fight back, then one that does, then three | Testers enjoy hitting the first dummy. They can say who hit them and why |
| 3 | AI companion: follow, then help in that fight | Never blocks the way, never ruins the player's plan, never needs babysitting |
| 4 | Horse: one rider, then two | Seats hold on turns, stops and slopes. Getting on and off is clean |
| 5 | Talk while riding | Pauses and resumes properly. Never repeats or gets stuck |
| 6 | Online test on two real computers | Movement, parry and two-rider horse stay in sync. Extra work hours are logged |
| 7 | One polished section of 15 to 20 minutes with one human-sized boss | Outside testers call it responsive, clear and worth continuing |

**Stairs, most likely cause and fix** (details in file 05, section 5.2, and `movement_camera_animation.md`):
1. Confirm the cause first: show collision, and log the character's height while walking up.
2. Give the stairs a smooth invisible ramp for the body to walk on.
3. Let the feet trace against the visible steps on a separate channel.
4. Smooth the camera height separately from the body.
5. Test the same stairs after each change, so you know which one worked.
This comes from community advice and a reported Epic support answer. We have not tested it in our project.

**Rules worth following from the start**
- One shared character system for both heroes, driven by a player, the AI or a friend.
- Avoid code that assumes there is only one player.
- React to the button first, show weight afterwards.
- Limit how many enemies attack at once, and warn about attacks from outside the view.
- Harder settings should not simply add enemy health.
- Show the relationship through what the heroes do, not only through cutscenes.
- Log hours for everything. This number decides how big the game can be.
- Record every AI-made or bought asset, with its licence, on the day it is added.

## 8. Be honest about "AAA"

The Founder hopes this research will make the game AAA. Do not promise that.

- AAA games use hundreds of people and very large budgets. Research cannot replace that work.
- Our own estimate: a 4-hour game at small-studio speed takes about 16 to 32 person-years. Our plan allows about 2.5.
- What we **can** aim for is AAA-level quality in a few chosen things: responsive movement, satisfying combat, two memorable characters, one special horse, strong lighting and sound.
- If something looks worse than the benchmark, say so and show the comparison.

## 9. Your first reply to the Founder

After reading this file, the main report, the two reviews and the attached reverse-engineering report, and inspecting the project **without changing it**, reply with:
1. "I have read the research" and a five-line summary.
2. The real state of the project, including the engine version and the stairs problem.
3. Anything here that conflicts with what you and the Founder already decided.
4. Whether you have the reverse-engineering report. If yes, its main lessons and anything that conflicts with this research. If no, ask for it.
5. What you need from them next.

Then wait for their answer.
