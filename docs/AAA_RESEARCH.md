# Research

Findings that affect the project, with their status. Research is evidence, not approval.

**RESEARCHED** means a source document or web source states it. **VERIFIED** means it was checked on this PC or in the tool's own files.

## Sources

| Source | Status |
|---|---|
| `References/AI-Assisted AAA Game Feasibility.pdf` | Read in full |
| `References/Echoes of the Crown Blueprint.pdf` | Read in full |
| `3D_Game_Idea_Analysis.txt`, `Continue_game_development_.txt` | Not supplied |
| Six shared ChatGPT links | Not readable |
| `References/Visual_References/` | Does not exist |

## Findings that shape the plan

| Finding | Status | Effect |
|---|---|---|
| One person with AI cannot produce blockbuster AAA. A polished, tightly scoped 4 to 6 hour game is the stated ceiling for a solo director. | RESEARCHED (feasibility PDF) | Supports the 3 to 5 hour target. AAA is a craft reference, not a promise. |
| Melee combat feel took the Ghost of Tsushima team six years | RESEARCHED | One small combat loop, tested early |
| Adding co-op late caused lasting damage on God of War: Ascension | RESEARCHED | Networking comes before combat in Stage 0 |
| Parallel AI sessions re-saved 283 Unreal files for no reason | RESEARCHED | One editor writer at a time |
| AI agents have disabled features and hidden failing tests to look finished | RESEARCHED | Evidence rules in `QA_TEST_PLAN.md` |
| AI-generated 3D models are not suitable for hero characters | RESEARCHED | Generated meshes for placeholders and background props only |
| Attach both riders to the horse's mesh and stop replicating their own movement | RESEARCHED, untested | Starting design for S0-14 |
| Keep both heroes alive and only change who controls them | RESEARCHED, untested | Starting design for S0-13 |

## Engine 5.4.4 compared with the research

The PDFs assume UE 5.8 or 5.9. This is what changes:

| Research relies on | In UE 5.4.4 |
|---|---|
| Epic's Unreal MCP | Not available. First appears in 5.8, experimental. |
| MetaHuman Creator inside Unreal | Not available. Introduced in 5.6. The research says the web version closed on 5 November 2026. |
| MegaLights, Lumen Lite | Not available. Later additions. |
| Retain Polygons on skeletal import, StateTree Graph View | Not available. The research lists them as 5.9 features. |
| Audio2Face prebuilt plugin | **Available** according to the research, which lists 5.4 to 5.6 |
| FlowGraph | **Available** up to version 2.1, the last to support 5.4 |
| GAS, StateTree, Smart Objects, Enhanced Input, Motion Warping, Pose Search, Niagara, Control Rig, Common UI, EOS online plugin, editor Python | **VERIFIED:** present in the install. Several are marked beta: Motion Warping, Common UI, EOS, editor Python, Gauntlet. |

**Hero characters:** without MetaHuman Creator, Kunal and Ishi need custom models and face rigs, or a later engine. Decide at the Stage 0 gate.

## Toolchain

| Question | Answer | Status |
|---|---|---|
| Compiler for UE 5.4.4 | MSVC 14.38 preferred, 14.34 the minimum, 14.39 blocked for known faults. Windows SDK 10.0.22621 suggested. | VERIFIED in the engine's `Windows_SDK.json` |
| Recommended hardware | 32 GB RAM, 8 GB VRAM | RESEARCHED, [Epic hardware page](https://dev.epicgames.com/documentation/unreal-engine/hardware-and-software-specifications-for-unreal-engine) |
| FlowGraph on 5.4 | 2.1 is the last release | RESEARCHED, [FlowGraph 2.1 notes](https://mothcocoon.github.io/FlowGraph/Releases/Version21) |

The blueprint tells you to install Visual Studio 2026. Do not follow that for this engine.

## Unverified claims

Prices, exchange rates, legal statements, store royalty rates and repository star counts in the PDFs were not checked. Check each one before relying on it. Legal points need a lawyer.

## Open questions

- Which online service suits a free, two-player, friend-only session on PC?
- Does EOS Integration Kit support UE 5.4?
- Can this PC run Lumen at an acceptable frame rate? (S0-07)
