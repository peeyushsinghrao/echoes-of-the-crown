# Gameplay video transcript analysis

**Date:** 2026-12-23. **Status:** RESEARCHED, not APPROVED.
**Tool:** TubeAlfred plugin (YouTube captions only: no pictures, no audio). 7 transcripts fetched, about 7 credits used; 30 credits left afterwards.
**Raw transcripts are not stored in this repository**, because they are the games' copyrighted dialogue. Only measurements and short descriptions are kept here.

## Videos

| Video | Game | Walkthrough length | Captions |
|---|---|---|---|
| fqkzN6XuPNs | Uncharted: The Lost Legacy | 4.4 h | Auto |
| d1fFEP9OFPI | Uncharted 4 | 10.0 h | Auto |
| y99DqGw-jG4 | The Last of Us Part I | 11.4 h | Auto |
| XE5xZSd-lzk | The Last of Us Part II | 14.9 h | Auto |
| mH-wXUhV-GE | Alan Wake 2 (part 1 video) | 16.9 h | Auto |
| Leb8_DXD7qM | Ghost of Tsushima | 18.4 h | Auto |
| AcOpiWppO3k | Red Dead Redemption 2 | 27.2 h | Auto |
| bg8i4CvE74M, cGTsZBZ4o8g, pkTRRyeqqhk, t_kxkRnq4Qg | Elden Ring, RE2 Remake, RE Village, RE4 Remake | - | **None available** |
| yXtcXyaEx_E | Lost Legacy, Hindi commentary channel | - | Skipped: duplicate |
| 6cscuryyhDc | Streamer playing a different game with commentary | - | Skipped: not a benchmark |

All are "no commentary" walkthroughs by one channel (MKIceAndFire), except the skipped ones.

## Method

- Words counted from automatic captions, with tags such as [Music] removed.
- "Speech minutes" = words / 150 (an assumed speaking rate, not measured).
- "10-second windows with speech" = share of 10-second slices in which any caption starts.
- Quiet stretch = time between two caption starts.

## Limits (read before using any number)

- Automatic captions mishear words and cannot tell speakers apart, so **lines and speakers cannot be counted**.
- Counts include enemy shouts, repeated lines after deaths and retries, and side content (large for Red Dead Redemption 2 and Ghost of Tsushima).
- Walkthroughs are played by an expert and are faster than a typical player, so per-hour rates are **upper bounds** for a typical player.
- One playthrough per game; no second channel was compared.

## Results

| Game | Words | Speech min per walkthrough hour | 10 s windows with speech | Quiet stretches of 60 s+ per hour | 120 s+ per hour |
|---|---|---|---|---|---|
| Red Dead Redemption 2 | 136,430 | 33 | 84% | 0.5 | 0.0 |
| Uncharted 4 | 38,105 | 25 | 82% | 0.1 | 0.0 |
| Uncharted: The Lost Legacy | 14,752 | 22 | 82% | 0.2 | 0.0 |
| Alan Wake 2 | 49,370 | 20 | 67% | 1.2 | 0.0 |
| Ghost of Tsushima | 56,375 | 20 | 66% | 1.5 | 0.0 |
| The Last of Us Part I | 28,243 | 16 | 60% | 3.4 | 0.2 |
| The Last of Us Part II | 32,619 | 15 | 62% | 5.4 | 0.5 |

**Pacing:** in every game, speech is spread fairly evenly. No tenth of the walkthrough held less than 6% or more than 15% of the words.

**Silence is rare everywhere.** Only The Last of Us games regularly go a full minute without any speech (3–5 times an hour), which fits their tension-and-sneaking style. The adventure games (Uncharted) almost never do.

## Lost Legacy's open driving chapter (closest to our shared horse)

- The jeep-driving, open-area chapter runs roughly 0:31–2:00 of the walkthrough.
- Speech there is about **20 speech-minutes per hour, against 23 in the rest of the game**. The open chapter is not quieter than the linear ones.
- Within it, 10-minute slices vary from 8 to 29 speech-minutes per hour: quiet exploration or fights, then dense conversation.
- In a 5-minute sample read in full, the talk mixed three kinds of line [our reading]:
  1. **Navigation** tied to the open-world goal: reading the map, marking targets, pointing at a tower to climb.
  2. **Teasing about small things**, such as who gets to drive.
  3. **Personal questions that one partner deflects and the other keeps pressing**, so backstory comes out slowly.
- One partner climbs while the other "keeps watch": a light reason for the pair to split up briefly and talk across a distance.

## What this means for our script budget [Ours]

The report left the amount of voiced dialogue unresolved: the blueprint caps the script at **250–350 lines, about 25 minutes**, and the story notes estimated **1,500–3,000 lines**.

| Basis | Speech in a 4-hour game |
|---|---|
| Lost Legacy, per walkthrough hour (22 min/h) | about 90 minutes (upper bound) |
| Lost Legacy, spread over a typical ~7-hour play (its ~98 speech-minutes in total) | about 55 minutes |
| The Last of Us, per walkthrough hour (15–16 min/h) | about 60 minutes (upper bound) |
| **Blueprint cap** | **about 25 minutes** |

- **Every benchmark measured talks at least twice as much as the blueprint allows**, even after allowing for expert play speed. The blueprint cap looks too low for a game whose core is two rivals talking.
- A working range to test is **about 45–75 minutes of recorded speech**, or about 7,000–11,000 words. At an assumed 8 words per line (not measured) that is roughly 850–1,400 lines. This sits between the blueprint and the lower end of the story notes.
- Recording and directing that much speech is a real cost, so the vertical slice should still price it.
- Silence should be deliberate: TLOU-style quiet stretches suit tense scenes; horseback travel should sound like Lost Legacy's drive.

## Still needs frames, not captions

Camera distance, movement speed, combat timing and the Resident Evil and Elden Ring games could not be studied here: the captions carry no picture, and those four videos have no captions. That needs frame analysis on the Founder's laptop or recorded clips.
