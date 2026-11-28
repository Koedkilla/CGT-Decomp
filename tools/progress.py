#!/usr/bin/env python3
"""Validate repository hygiene and summarize decompdecomp progress."""

from __future__ import annotations

import argparse
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
PROGRESS_DIR = ROOT / "progress"
PROGRESS_README = PROGRESS_DIR / "README.md"
DECOMP_JSON = PROGRESS_DIR / "decompdecomp.json"

FORBIDDEN_SUFFIXES = {".iso", ".bin", ".cue", ".elf", ".rom", ".wad"}
CONFLICT_MARKERS = ("<<<<<<< ", "=======\n", ">>>>>>> ")


def parse_readme_stats(text: str) -> dict[str, str]:
    stats: dict[str, str] = {}
    for line in text.splitlines():
        if line.startswith("- **Progress:**"):
            stats["progress"] = line.split(":**", 1)[1].strip()
        elif line.startswith("- **Completion:**"):
            stats["completion"] = line.split(":**", 1)[1].strip()
    return stats


def check_repo() -> list[str]:
    errors: list[str] = []

    if not PROGRESS_README.is_file():
        errors.append(f"Missing {PROGRESS_README}")
    if not DECOMP_JSON.is_file():
        errors.append(f"Missing {DECOMP_JSON}")
    else:
        try:
            with DECOMP_JSON.open("r", encoding="utf-8") as fh:
                json.load(fh)
        except json.JSONDecodeError as exc:
            errors.append(f"Invalid JSON in {DECOMP_JSON}: {exc}")

    for path in ROOT.rglob("*"):
        if ".git" in path.parts or not path.is_file():
            continue
        if path.suffix.lower() in FORBIDDEN_SUFFIXES:
            errors.append(f"Forbidden binary/ROM file in repo: {path.relative_to(ROOT)}")
        if path.is_relative_to(PROGRESS_DIR) and path.suffix in {".c", ".h", ".json", ".md"}:
            try:
                content = path.read_text(encoding="utf-8", errors="ignore")
            except OSError as exc:
                errors.append(f"Could not read {path.relative_to(ROOT)}: {exc}")
                continue
            for marker in CONFLICT_MARKERS:
                if marker in content:
                    errors.append(f"Git conflict marker found in {path.relative_to(ROOT)}")
                    break

    return errors


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true", help="Fail if repo validation errors are found")
    args = parser.parse_args()

    src_count = len(list((PROGRESS_DIR / "src").glob("*.c"))) if (PROGRESS_DIR / "src").is_dir() else 0
    best_count = len(list((PROGRESS_DIR / "best").glob("*.c"))) if (PROGRESS_DIR / "best").is_dir() else 0

    print("Conflict: Global Terror (SLUS-21172) Progress")
    print(f"  Matched C files (progress/src):   {src_count}")
    print(f"  Best attempt files (progress/best): {best_count}")

    if PROGRESS_README.is_file():
        stats = parse_readme_stats(PROGRESS_README.read_text(encoding="utf-8"))
        for key, val in stats.items():
            print(f"  {key.capitalize()}: {val}")

    if args.check:
        errors = check_repo()
        if errors:
            print("\nValidation failed:", file=sys.stderr)
            for err in errors:
                print(f"  - {err}", file=sys.stderr)
            return 1
        print("\nValidation passed.")

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
