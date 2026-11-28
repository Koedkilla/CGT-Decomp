---
name: Function Match
about: Submit a matched function or batch of functions
title: "[Match] "
labels: decomp
assignees: ''
---

**Functions matched**
List the function names/addresses you matched:
- `func_XXXXXXXX` → `DescriptiveName`

**Module / Subsystem**
Which part of the game does this cover? (e.g., AI, Player, Rendering)

**Verification**
- [ ] decompdecomp judge confirms byte-for-byte match
- [ ] `python tools/progress.py --check` passes
- [ ] No git conflict markers in `progress/`

**Notes**
Any discoveries about types, structs, or engine behavior.
