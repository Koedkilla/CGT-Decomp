# AI Agent Guidance (`AGENTS.md`)

This file provides context for AI coding agents working on this codebase.

## Project Overview

- **Game:** Conflict: Global Terror (PS2, 2005)
- **Serial:** `SLUS-21172`
- **Platform:** PlayStation 2 (MIPS R5900 Emotion Engine)
- **Compiler:** `ee-gcc-2.95.3` / `ee-gcc-2.96` (SN ProDG for PS2), plus per-range `ee-gcc-2.95.2` and `ee-gcc-2.9-991111`
- **Decompilation tool:** [decompdecomp](https://github.com/n-delic/decompdecomp)
- **Disassembly tool:** [splat](https://github.com/ethteck/splat) with `config/splat.yaml`

## Key Rules

1. **Never output or embed copyrighted game data** — no retail binary bytes, disc images, or extracted assets.
2. **Match retail exactly** — decompiled C must compile to byte-identical output vs. the retail `.elf`. Use `decompdecomp`'s judge or manual `asm-differ` checks.
3. **Clean-room only** — no leaked source, NDA docs, or proprietary SDK headers. Only evidence from the retail disc assembly.
4. **Plain C** — no inline assembly for regular MIPS instructions, no hardcoded absolute addresses (except HW registers / scratchpad), no compiler-defeating hacks.

## Repository Layout

- `progress/src/<func>.c` — Matched functions (byte-for-byte verified)
- `progress/best/<func>.c` — Best non-matching attempts
- `progress/include/` — Shared headers (`common.h`, types, structs)
- `progress/decompdecomp.json` — Function metadata, names, notes
- `config/splat.yaml` — Splat disassembly configuration
- `config/symbol_addrs.txt` — Known symbol addresses
- `include/` — PS2 assembly macro headers (`include_asm.h`, `macro.inc`)

## Validation

```bash
python tools/progress.py --check
```

This validates:
- `progress/decompdecomp.json` is valid JSON
- No forbidden binary/ROM files in the repo
- No git conflict markers in `progress/` files

## Compiler Flags

- Primary configurations: `ee-gcc-2.95.3` with `-O2 -G8` and `ee-gcc-2.96` with `-O2 -G0`
- Per-range overrides in `compiler_ranges`: `ee-gcc-2.95.2` and `ee-gcc-2.9-991111` with `-O1`/`-O2`, `-G0`/`-G8`, and `-Wa,-G4`

## Segments

| Segment | Type | VRAM | Description |
| --- | --- | --- | --- |
| `cod` | code | `0x00100000` | Main game code |
| `ovl_netgui_a` | code | `0x00100000` | Network GUI overlay |

## Tips for Matching

- Functions are named `func_XXXXXXXX` by address until identified.
- Watch for `$gp`-relative accesses to `.sdata`/`.sbss` — the GP value is `6468336` (`0x62BAF0`).
- The section order is `.text`, `.data`, `.rodata`, `.gcc_except_table`, `.sdata`, `.sbss`, `.bss`.
- `decompdecomp` re-judges every saved function when the project is reopened, so a match is always live-verified.
