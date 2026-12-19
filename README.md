# Conflict: Global Terror Decompilation (`cgt-decomp`)

[![Code](https://bytematch.dev/Koedkilla/CGT-Decomp.svg?mode=shield&label=Code&measure=matched_code_percent)](https://bytematch.dev/Koedkilla/CGT-Decomp)
[![Functions](https://bytematch.dev/Koedkilla/CGT-Decomp.svg?mode=shield&label=Functions&measure=matched_functions)](https://bytematch.dev/Koedkilla/CGT-Decomp)

A community matching decompilation project for **Conflict: Global Terror** (2005, PlayStation 2 — `SLUS-21172`).

This is the first game in the **Conflict Series Decompilation** effort. Future repositories for other titles in the series (*Conflict: Desert Storm*, *Conflict: Desert Storm II*, *Conflict: Vietnam*, *Conflict: Denied Ops*) will follow the same conventions.

> [!IMPORTANT]
> This repository contains **no copyrighted game data, disc images, retail binaries, or proprietary SDKs/toolchains**. You must supply your own legally obtained copy of the game to verify matches or rebuild binaries. See [LEGAL.md](LEGAL.md) for details.

## Progress

<!-- progress:start -->
Live decompilation progress is tracked on [ByteMatch](https://bytematch.dev/Koedkilla/CGT-Decomp) (with [decompdecomp](https://github.com/n-delic/decompdecomp) sources in [`progress/`](progress/)):

| Metric | Value |
| --- | --- |
| Matched Code | **26.36%** (`1,190,268 / 4,515,160` bytes) |
| Fuzzy Match | **50.08%** (`~2,261,025 / 4,515,160` bytes) |
| Functions Matched | **48.9%** (`7,595 / 15,545` unique VRAM; `7,621` files in `progress/src/`) |
| Best Attempts | `8,598` files in `progress/best/` |
| Units Complete | `0 / 12` |

### Unit Breakdown (`SLUS-21172`)

| Unit | Code (bytes) | Matched % | Fuzzy % | Functions |
| --- | ---: | ---: | ---: | ---: |
| `main/cod` | 4,357,140 | 26.31% | 49.93% | 7,335 / 14,970 |
| `main/gamespy/peer` | 59,632 | 35.81% | 69.31% | 127 / 261 |
| `main/gamespy/chat` | 58,792 | 22.25% | 43.19% | 46 / 130 |
| `main/gamespy/http` | 10,464 | 18.81% | 38.86% | 9 / 29 |
| `main/gamespy/gp` | 8,536 | 4.50% | 35.68% | 2 / 18 |
| `main/ovl_netgui_a` | 8,188 | 43.19% | 64.49% | 55 / 92 |
| `main/gamespy/pinger` | 4,008 | 14.37% | 37.45% | 2 / 9 |
| `main/gamespy/voice2` | 2,944 | 35.87% | 56.16% | 4 / 8 |
| `main/gamespy/darray` | 1,968 | 88.62% | 93.63% | 12 / 13 |
| `main/gamespy/serverbrowsing` | 1,832 | 0.00% | 21.26% | 0 / 5 |
| `main/gamespy/gstats` | 872 | 27.52% | 54.62% | 2 / 6 |
| `main/gamespy/hashtable` | 784 | 19.39% | 58.62% | 1 / 4 |
<!-- progress:end -->


You can also inspect or validate progress locally with:

```bash
python tools/progress.py --check
```

## Supported Versions

| Version | Region | Serial | Target |
| --- | --- | --- | --- |
| v1.00 | NTSC-U | `SLUS-21172` | Primary |
| v1.00 | PAL | `SLES-52573` | Secondary |

> [!NOTE]
> Additional regional versions may be added in the future. See [games.json](games.json) for the machine-readable version manifest.

## Quick Setup

### Option 1: Continue with `decompdecomp` (Recommended)

1. Clone this repository.
2. Open **decompdecomp** and choose **New project → Open a saved project**.
3. Select the `progress/` folder (or paste this repository's URL) and provide your own copy of `SLUS-21172`.
4. `decompdecomp` verifies the game SHA-1 and re-judges every saved function in `progress/src/` byte-for-byte.

### Option 2: Splat / Disassembly Setup

1. Create a Python 3.10+ virtual environment and install dependencies:
   ```bash
   python -m venv .venv
   source .venv/bin/activate  # On Windows: .venv\Scripts\activate
   pip install -r requirements.txt
   ```
2. Place your extracted target binary at the path specified in `config/splat.yaml` (`game.elf.overlays.rom`, with `config/symbol_addrs.txt` available as `symbol_addrs.txt`) and run:
   ```bash
   splat split config/splat.yaml
   ```
3. Use `asm-differ` for side-by-side assembly comparison:
   ```bash
   python -m asm_differ.diff -mwo func_XXXXXXXX
   ```

## Repository Layout

```text
.github/              CI workflows, issue/PR templates
config/               splat configuration, symbol addresses, and linker extras
docs/
  build/              Building and toolchain setup guides
  contributing/       Matching workflow, naming conventions, permuter tips
  game/               Engine architecture and subsystem documentation
  agents/             AI agent guidance and prompt context
include/              Shared PS2 assembly/C macro headers
progress/             decompdecomp source of truth (src/, best/, include/, decompdecomp.json)
tools/                Progress reporting, validation, and repo utility scripts
```

## Conflict Series

This repository is part of a planned multi-game decompilation effort for the Conflict series:

| Game | Year | Platform | Serial / Target | Repository | Status |
| --- | --- | --- | --- | --- | --- |
| Conflict: Desert Storm | 2002 | PS2 | `SLUS-20355` | *Planned* | — |
| Conflict: Desert Storm II | 2003 | PS2 | `SLUS-20689` | *Planned* | — |
| Conflict: Vietnam | 2004 | PS2 | `SLUS-21045` | *In progress (local)* | 33.5% funcs (`3,168 / 9,446`) |
| **Conflict: Global Terror** | **2005** | **PS2** | **`SLUS-21172` / `SLES-52573`** | **This repo** | **26.36% code / 48.9% funcs** |
| Conflict: Global Terror | 2005 | PC | `conflictglobal.exe` (+18 DLLs) | *In progress (local)* | 6.5% funcs (`2,717 / 41,667`) |
| Conflict: Denied Ops | 2008 | PS3/X360 | — | *Planned* | — |

As additional games are started, cross-game shared code and engine documentation will be tracked in `docs/game/` and linked across repositories.

## Contributing

Contributions are welcome! Please read [CONTRIBUTING.md](CONTRIBUTING.md) and [LEGAL.md](LEGAL.md) before opening a pull request.

## Credits

See [CREDITS.md](CREDITS.md) for contributor attributions and [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md) for third-party tooling acknowledgments.

## License

This project's code and tooling are licensed under the GNU General Public License v3.0 — see [LICENSE](LICENSE) for details.
