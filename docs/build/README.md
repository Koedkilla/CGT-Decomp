# Build & Toolchain Setup

## Prerequisites

- Python 3.10+
- [decompdecomp](https://github.com/n-delic/decompdecomp) (recommended) or manual `splat` setup
- Your own legally obtained copy of `SLUS-21172` (NTSC-U)

## Target Checksums

| File | Description | Expected SHA-1 |
| --- | --- | --- |
| `SLUS_211.72` / `game.elf` | Retail PS2 ELF executable | `e37887f790be610134df6284ede0b433fd9526b2` |
| `game.elf.overlays.rom` | Concatenated ROM + overlays target (`config/splat.yaml`) | `edc9e5ac46f74a10a30e27889b1d2d0a3889b574` |

## `decompdecomp` Setup (Recommended)

1. Clone this repository.
2. Open **decompdecomp** and choose **New project → Open a saved project**.
3. Select the `progress/` folder (or paste this repository's URL) and provide your own copy of `SLUS-21172`.
4. `decompdecomp` verifies the target SHA-1 and re-judges every saved function in `progress/src/` byte-for-byte.

## Manual `splat` Setup

1. Create a Python 3.10+ virtual environment and install dependencies:
   ```bash
   python -m venv .venv
   source .venv/bin/activate  # On Windows: .venv\Scripts\activate
   pip install -r requirements.txt
   ```
2. Place your concatenated `game.elf.overlays.rom` at the path expected by `config/splat.yaml`, with `config/symbol_addrs.txt` available as `symbol_addrs.txt`.
3. Run `splat` to generate disassembly locally (`asm/` is gitignored):
   ```bash
   splat split config/splat.yaml
   ```

## PS2 Toolchain & Compiler Ranges

The retail binary was built with **SN ProDG** and **Sony EE GCC** toolchains across different translation units:

- **Primary compilers:** `ee-gcc-2.95.3` (`-O2 -G8`) and `ee-gcc-2.96` (`-O2 -G0`)
- **Additional per-range compilers:** `ee-gcc-2.95.2` and `ee-gcc-2.9-991111` (used on specific startup/library/runtime address ranges with `-O1` or `-O2`, `-G0` or `-G8`, and `-Wa,-G4`)
- **GP value:** `6468336` (`0x62BAF0`)
- **Section order:** `.text`, `.data`, `.rodata`, `.gcc_except_table`, `.sdata`, `.sbss`, `.bss`

See `progress/decompdecomp.json` (`compiler_ranges`) for the exact per-address compiler and flag overrides.
