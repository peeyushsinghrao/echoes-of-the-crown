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

## Engine 5.6 compared with the research

The PDFs assume UE 5.8 or 5.9. These parts of their plans are not available in 5.6:

| Research relies on | In UE 5.6 |
|---|---|
| Epic's Unreal MCP | Not available. First appears in 5.8, experimental. |
| Lumen Lite | Not available. The studio engine reference lists it as a 5.8 beta. |
| Production-ready MegaLights | Production-ready in 5.8 |
| Retain Polygons on skeletal import, StateTree Graph View | Added in 5.9 |
| In-engine MetaHuman Creator | **Available.** Introduced with 5.6. |
| Audio2Face prebuilt plugin | **Available** according to the research, which lists 5.4 to 5.6 |
| FlowGraph | **Available** up to version 2.3, the last to support 5.6 |
| GAS, StateTree, Enhanced Input, Motion Warping, Pose Search, Niagara | Present in the installed 5.4.4, so expected in 5.6. Confirm in S0-02. |

## Toolchain

| Question | Answer | Status |
|---|---|---|
| Compiler for UE 5.6 | Visual Studio 2022, 17.8 or later, 17.14 recommended. VS 2026 is not supported for 5.6. Windows SDK 10.0.22621 or later. | RESEARCHED, [Epic setup guide](https://dev.epicgames.com/documentation/unreal-engine/setting-up-visual-studio-development-environment-for-cplusplus-projects-in-unreal-engine?lang=en-US) |
| Recommended hardware | 32 GB RAM, 8 GB VRAM | RESEARCHED, [Epic hardware page](https://dev.epicgames.com/documentation/unreal-engine/hardware-and-software-specifications-for-unreal-engine) |
| FlowGraph on 5.6 | 2.1 first supported it, 2.3 is the last | RESEARCHED, [FlowGraph 2.3 notes](https://mothcocoon.github.io/FlowGraph/Releases/Version23) |
| MetaHuman in the editor | Part of the 5.6 release | RESEARCHED, [MetaHuman 5.6 release](https://forums.unrealengine.com/t/metahuman-5-6-release/2539165) |

The blueprint tells you to install Visual Studio 2026. Do not follow that for UE 5.6.

## Unverified claims

Prices, exchange rates, legal statements, store royalty rates and repository star counts in the PDFs were not checked. Check each one before relying on it. Legal points need a lawyer.

## Open questions

- Which online service suits a free, two-player, friend-only session on PC?
- Does EOS Integration Kit support UE 5.6?
- Can this PC run Lumen at an acceptable frame rate? (S0-07)
