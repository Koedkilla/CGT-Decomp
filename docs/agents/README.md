# AI Agent Instructions

Detailed context for AI coding agents working on this codebase.

See the top-level [AGENTS.md](../../AGENTS.md) for a quick-reference overview.

## Task Priorities

1. **Match functions** — The primary goal. Produce C that compiles byte-identically to retail.
2. **Identify types** — Recover struct definitions, enums, and typedefs from usage patterns.
3. **Name symbols** — Replace `func_XXXXXXXX` names with descriptive identifiers when confident.
4. **Document** — Add notes about discovered subsystems, algorithms, and data structures.

## Stop Criteria

- If a function requires tricks, inline asm, or compiler hacks to match, **stop** and move on. Document the issue in `progress/best/` with a comment explaining the blocker.
- If a function's purpose is unclear after reasonable effort, leave a descriptive best-attempt in `progress/best/` with notes.

## File Conventions

- One function per `.c` file in `progress/src/` and `progress/best/`.
- All files include `common.h` from `progress/include/`.
- Do not modify `progress/decompdecomp.json` manually — decompdecomp manages it.
