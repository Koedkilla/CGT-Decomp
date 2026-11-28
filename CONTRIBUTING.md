# Contributing to `cgt-decomp`

Thank you for helping decompile **Conflict: Global Terror** (`SLUS-21172`)!

## Ground Rules

1. **Preserve the match.** Every modification must maintain binary-exact matching with retail. Run `python tools/progress.py --check` before submitting a pull request.
2. **Clean-room sourcing only.** Read [LEGAL.md](LEGAL.md) — never use leaked builds, NDA documentation, proprietary Sony SDK source code or headers. Your own retail disc is the sole source of evidence.
3. **Never commit game data.** No retail binaries, disc images, extracted assets, generated `asm/`, build outputs, or proprietary toolchains.

## Before You Start

1. Read [LEGAL.md](LEGAL.md) and the [docs/contributing/](docs/contributing/) guides.
2. Set up the project in [decompdecomp](https://github.com/n-delic/decompdecomp) using the `progress/` folder and your own copy of `SLUS-21172`.
3. Check the **Coordination** section below to avoid duplicating work.

## The Matching Workflow

1. **Pick a function.** Choose an unmatched `INCLUDE_ASM` stub or an open function in `decompdecomp`.
2. **Write C.** Reconstruct the function as clean, idiomatic C in the corresponding source file.
3. **Verify the match.** Use `decompdecomp`'s byte-for-byte judge — a match counts because it matches, not because a file says so. For manual `splat` workflows, use `asm-differ` for side-by-side comparison:
   ```bash
   python -m asm_differ.diff -mwo func_XXXXXXXX
   ```
4. **Save and validate.** Ensure `decompdecomp` has saved cleanly and there are **no git conflict markers** in `progress/`. Then run:
   ```bash
   python tools/progress.py --check
   ```
5. **Commit and PR.** Open a pull request describing which functions, overlays, or subsystems you matched or improved.

## Working with `progress/`

| Path | Purpose |
| --- | --- |
| `progress/src/<function>.c` | Byte-for-byte matched functions |
| `progress/best/<function>.c` | Closest non-matching attempts |
| `progress/include/` | Shared headers (`common.h`, etc.) |
| `progress/decompdecomp.json` | Function layout, names, notes, and metadata |

## Coordination

To prevent duplicated effort, **announce your scope** before starting a large batch of work:
- Open a GitHub Issue or comment on an existing tracking issue describing which module, overlay, or address range you are working on.
- Keep PRs focused — target a single module, struct recovery, or batch of related functions (~10+ functions per commit, ~30+ per PR when possible).

## Commit Message Convention

Follow [Conventional Commits](https://www.conventionalcommits.org/) with these scopes:

```
<type>(<scope>): <summary>

Types: decomp, struct, config, docs, tools, fix, chore
Scopes: cod, ovl_netgui_a, include, progress, ci, ...
```

Examples:
- `decomp(cod): match func_00102A30 through func_00102F10`
- `struct(include): add CgtPlayer fields from moby dispatch`
- `tools(progress): add --json output flag`

## AI-Assisted Contributions

AI tools (LLMs, decompilation assistants, etc.) are permitted. The contributor assumes full responsibility for ensuring the code matches retail precisely and adheres to all project rules. When AI was used substantially, add a `Co-Authored-By:` trailer to your commit.

## Guidelines

- Document discovered struct fields, enums, and function names clearly.
- Do not manually edit generated progress counts in `progress/README.md`; let `decompdecomp` update them on save.
- Do not use inline assembly for regular MIPS instructions, hardcoded absolute addresses (except hardware registers/scratchpad), or compiler-defeating hacks.
- Generated files (progress reports, `asm/`) must be regenerated using project tools, never edited manually.
