# Game Engine Documentation

Technical documentation for Conflict: Global Terror's engine and subsystems.

## Overview

Conflict: Global Terror is a PS2 tactical shooter built on a custom engine. The game binary consists of:

- **`cod`** — Main game code segment (VRAM `0x00100000`), containing the core engine, gameplay, AI, rendering, and physics.
- **`ovl_netgui_a`** — Network/multiplayer GUI overlay (VRAM `0x00100000`), loaded on demand.

## Engine Subsystems

*Document subsystems here as they are discovered during decompilation:*

- **Player / Squad** — Squad member management, input handling, weapon switching
- **AI / Pathfinding** — Enemy AI, navigation mesh, waypoint systems
- **Rendering** — VU1 microprogram dispatch, model/texture management
- **Physics / Collision** — Collision detection, ragdoll, projectile ballistics
- **Audio** — Sound effect and music playback systems
- **UI / HUD** — In-game HUD, menu systems, mission briefings
- **Network** — Multiplayer networking and GUI (`ovl_netgui_a`)
- **Save / Load** — Memory card save/load routines

## Cross-Game Notes

The Conflict series (Desert Storm → Desert Storm II → Vietnam → Global Terror → Denied Ops) likely shares significant engine code across titles. As other games in the series are decompiled, shared subsystems and struct layouts will be documented here and cross-referenced via [games.json](../../games.json).
