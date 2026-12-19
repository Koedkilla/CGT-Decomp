# Contributing Guide

Detailed guides for contributing to the decompilation effort.

## Workflow

1. Pick an unmatched function (via `decompdecomp` or by scanning `INCLUDE_ASM` stubs in `src/`).
2. Write equivalent C code.
3. Verify byte-for-byte match using `decompdecomp`'s judge.
4. Run `python tools/progress.py --check` to validate repo hygiene.
5. Open a PR with a Conventional Commit message.

## Naming Conventions

- Functions are initially named `func_XXXXXXXX` by their virtual address.
- As functions are identified, rename them to descriptive names (e.g., `Player_Update`, `AI_PathFind`).
- Struct fields follow `camelCase` or `snake_case` consistently within a module.
- Enums use `UPPER_SNAKE_CASE`.

## Using `asm-differ`

For manual side-by-side assembly comparison:

```bash
python -m asm_differ.diff -mwo func_XXXXXXXX
```

## Using `decomp-permuter`

When a function is close but not matching, use [decomp-permuter](https://github.com/simonlindholm/decomp-permuter) to find the right instruction ordering:

```bash
# In the permuter directory
./permuter.py path/to/func.c -j8
```

## Tips

- Watch for `$gp`-relative accesses — the GP value is `0x62BAF0`.
- Section order: `.text`, `.data`, `.rodata`, `.gcc_except_table`, `.sdata`, `.sbss`, `.bss`.
- Compilers: `ee-gcc-2.95.3` (`-O2 -G8`) and `ee-gcc-2.96` (`-O2 -G0`), with per-range functions built under `ee-gcc-2.95.2` and `ee-gcc-2.9-991111` (`-O1`/`-O2`, `-G0`/`-G8`, `-Wa,-G4`).
- Some functions may require `-mno-split-addresses` or other per-file flags.
