# Unreal Engine version reference

The studio skills read this file before they suggest Unreal code.

| Field | Value |
|---|---|
| **Engine version** | Unreal Engine 5.4.4, changelist 35576357 |
| **Installed at pin time** | 5.4.4, `D:\UE_5.4`, launcher build |
| **Project pinned** | 2026-12-23, Founder decision D-006 |
| **Compiler** | MSVC 14.38 preferred, 14.34 the minimum, 14.39 blocked. Windows SDK 10.0.22621. |

- Treat anything introduced in UE 5.5 or later as unavailable.
- When an API is in doubt, check the headers in `Engine/Source` and `Engine/Plugins`. They are the authority.
- The reference that ships with the studio skills covers 5.8 and was left out on purpose.
- Beta in this version: Motion Warping, Common UI, the EOS online plugin, editor Python, Gauntlet.
