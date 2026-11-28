# Conflict: Global Terror Decompilation (`cgt-decomp`)

A community matching decompilation project for **Conflict: Global Terror** (2005, PlayStation 2 — `SLUS-21172`).

This is the first game in the **Conflict Series Decompilation** effort. Future repositories for other titles in the series (*Conflict: Desert Storm*, *Conflict: Desert Storm II*, *Conflict: Vietnam*, *Conflict: Denied Ops*) will follow the same conventions.

> [!IMPORTANT]
> This repository contains **no copyrighted game data, disc images, retail binaries, or proprietary SDKs/toolchains**. You must supply your own legally obtained copy of the game to verify matches or rebuild binaries. See [LEGAL.md](LEGAL.md) for details.

## Progress

<!-- progress:start -->
Current decompilation progress is tracked in [progress/README.md](progress/README.md) using [decompdecomp](https://github.com/n-delic/decompdecomp):

| Metric | Value |
| --- | --- |
| Matched functions | 7,194 |
| Best attempts | 8,374 |
| Total functions | 17,291 |
| Completion | 41.6% |
| Set aside | 3,454 |
<!-- progress:end -->

![Decompilation completion and function map](progress/decompdecomp-progress.svg)

You can also inspect or validate progress locally with:

```bash
python tools/progress.py --check
```

## Supported Versions

| Version | Region | Serial | Target | Expected SHA-1 (`game.elf.overlays.rom`) |
| --- | --- | --- | --- | --- |
| v1.00 | NTSC-U | `SLUS-21172` | Primary | `edc9e5ac46f74a10a30e27889b1d2d0a3889b574` |

> [!NOTE]
> PAL and other regional versions may be added in the future. See [games.json](games.json) for the machine-readable version manifest.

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
2. Place your extracted game binary at the path specified in `config/splat.yaml` (`baserom/SLUS_211.72`) and run:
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

| Game | Year | Platform | Serial | Repository | Status |
| --- | --- | --- | --- | --- | --- |
| Conflict: Desert Storm | 2002 | PS2 | `SLUS-20355` | *Planned* | — |
| Conflict: Desert Storm II | 2003 | PS2 | `SLUS-20689` | *Planned* | — |
| **Conflict: Global Terror** | **2005** | **PS2** | **`SLUS-21172`** | **This repo** | **41.6%** |
| Conflict: Vietnam | 2004 | PS2 | `SLUS-21045` | *Planned* | — |
| Conflict: Denied Ops | 2008 | PS3/X360 | — | *Planned* | — |

As additional games are started, cross-game shared code and engine documentation will be tracked in `docs/game/` and linked across repositories following the [OpenRAC](https://github.com/OpenRAC) multi-game convention.

## Contributing

Contributions are welcome! Please read [CONTRIBUTING.md](CONTRIBUTING.md) and [LEGAL.md](LEGAL.md) before opening a pull request.

## Credits

See [CREDITS.md](CREDITS.md) for contributor attributions and [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md) for third-party tooling acknowledgments.

## License

This project's code and tooling are licensed under the GNU General Public License v3.0 — see [LICENSE](LICENSE) for details.
