# Review of ChatGPT Round 1 dossier

**Date:** 2026-12-24. **Status:** RESEARCHED, not APPROVED. Full pasted text read.

## Strengths
- Honest limits: about 27 pages, English only, no videos watched, code read only at README level.
- Clear dependency analysis, one character system for human or AI control, four-step horse test, prototypes with pass conditions.
- Says a vertical slice must come before three regions.

## Weak points
- **Combat is nearly missing.** None of the ten prototypes tests melee, parry, enemies or a boss, although combat is a core PRD requirement.
- No labour hours, no measured camera, speed or timing values, and no stairs fix.
- Tests switching between human and AI control early. In our design this matters mainly for co-op joining and leaving; free switching in solo play is not an approved feature.
- "High confidence" on progression rests on one game (Hellblade).
- It says SUDS has no confirmed licence. We read the licence file: MIT.
- Its register lists 28 items (13 + 7 + 8), not 27. Minor.

## Where our report, Gemini W1 and ChatGPT agree
Scope is the main risk; shared character system; light progression; reactive detail over quantity; relationship shown in play; small prototypes and a slice first; co-op is not cheap and full production should wait for proof.

**Caution:** Gemini and ChatGPT were given a prompt that already said about 4 hours, six chapters and three regions. Agreement on those numbers is partly an echo, not independent proof.

## Differences
| Topic | Our report | Gemini W1 | ChatGPT |
|---|---|---|---|
| Length | 3-5 h, aim 4 | 5.5-6.5 h | Keep 4 h provisionally |
| Co-op | Build for it, decide at slice | Cut from 1.0 unless a 2-week test passes | Architect now, delay full work |
| Horse | Shared, travel only, fallback at story moments | Undecided, questions its cost | Keep if the prototype works |

## Proposed merged prototype order
1. Movement, camera, stairs
2. Melee against 1, then 3 enemies
3. AI companion: following, then helping in that fight
4. Horse: one rider, then two
5. Talk while riding, with interruption
6. Two real machines: movement, parry, two-rider horse
7. 15-20 minute vertical slice with one boss
