#!/usr/bin/env python3
import argparse
import json
import re
from pathlib import Path


def build_report(input_path: Path, output_path: Path) -> None:
    with input_path.open("r", encoding="utf-8") as f:
        data = json.load(f)

    raw_funcs = dict(data.get("functions", {}))
    if not raw_funcs:
        raise ValueError(f"No 'functions' entries found in {input_path}")

    src_dir = input_path.parent / "src"
    src_stems = {f.stem for f in src_dir.glob("*.c")} if src_dir.is_dir() else set()

    sym_vram: dict[str, int] = {}
    sym_file = input_path.resolve().parent.parent / "config" / "symbol_addrs.txt"
    if sym_file.is_file():
        for line in sym_file.read_text(encoding="utf-8", errors="ignore").splitlines():
            m = re.match(r"^\s*([A-Za-z0-9_]+)\s*=\s*0x([0-9A-Fa-f]+)", line)
            if m:
                sym_vram[m.group(1)] = int(m.group(2), 16)

    hex_tail_re = re.compile(r"(?:^|_)([0-9A-Fa-f]{6,8})$")
    for stem in sorted(src_stems):
        if stem not in raw_funcs:
            vram = sym_vram.get(stem)
            if vram is None:
                m = hex_tail_re.search(stem)
                if m:
                    vram = int(m.group(1), 16)
            if vram is not None:
                raw_funcs[stem] = {"vram": vram, "matched_by": "progress/src"}

    # Deduplicate entries sharing the same VRAM address (e.g., func_001001D0 vs ovl_netgui_a_func_001001D0)
    # Preferring matched entries or prefixed overlay entries when duplicates exist.
    deduped_by_vram: dict[int, tuple[str, dict]] = {}
    for name, info in raw_funcs.items():
        vram = info.get("vram", 0)
        is_matched = bool(info.get("matched_by")) or (name in src_stems)
        if vram not in deduped_by_vram:
            deduped_by_vram[vram] = (name, info)
        else:
            prev_name, prev_info = deduped_by_vram[vram]
            prev_matched = bool(prev_info.get("matched_by")) or (prev_name in src_stems)
            if (is_matched and not prev_matched) or (
                is_matched == prev_matched and len(name) > len(prev_name)
            ):
                deduped_by_vram[vram] = (name, info)

    sorted_funcs = sorted(deduped_by_vram.values(), key=lambda item: item[1].get("vram", 0))

    # Estimate function byte sizes from consecutive VRAM addresses
    func_entries = []
    for i, (name, info) in enumerate(sorted_funcs):
        vram = info.get("vram", 0)
        if i + 1 < len(sorted_funcs):
            next_vram = sorted_funcs[i + 1][1].get("vram", vram)
            diff = next_vram - vram
            # Cap gap if jumping across segments/overlays
            size = diff if 0 < diff <= 0x10000 else 16
        else:
            size = 16

        if bool(info.get("matched_by")) or (name in src_stems):
            fuzzy = 100.0
        else:
            # Convert decomp-permuter style score (lower = closer, 0 = match) to 0..99%
            score = info.get("best_score")
            if isinstance(score, (int, float)) and score >= 0:
                fuzzy = round(max(0.0, min(99.9, 100.0 * (1000.0 / (1000.0 + score)))), 2)
            else:
                fuzzy = 0.0

        func_entries.append((name, vram, size, fuzzy))

    # Group functions into objdiff units (main binary vs overlays)
    units_map: dict[str, list[tuple[str, int, int, float]]] = {}
    for entry in func_entries:
        name = entry[0]
        if name.startswith("ovl_netgui_a_"):
            unit_name = "main/ovl_netgui_a"
        elif name.startswith("gs_"):
            prefix = name.split("_")[1] if len(name.split("_")) > 1 else "gamespy"
            unit_name = f"main/gamespy/{prefix}"
        else:
            unit_name = "main/cod"
        units_map.setdefault(unit_name, []).append(entry)

    units = []
    total_code = 0
    matched_code = 0
    total_functions = 0
    matched_functions = 0

    for unit_name, entries in units_map.items():
        u_total_code = sum(e[2] for e in entries)
        u_matched_code = sum(e[2] for e in entries if e[3] == 100.0)
        u_total_funcs = len(entries)
        u_matched_funcs = sum(1 for e in entries if e[3] == 100.0)
        u_fuzzy = (
            sum(e[2] * e[3] for e in entries) / u_total_code
            if u_total_code > 0
            else 0.0
        )

        total_code += u_total_code
        matched_code += u_matched_code
        total_functions += u_total_funcs
        matched_functions += u_matched_funcs

        units.append(
            {
                "name": unit_name,
                "measures": {
                    "fuzzy_match_percent": round(u_fuzzy, 4),
                    "total_code": str(u_total_code),
                    "matched_code": str(u_matched_code),
                    "matched_code_percent": round(
                        (u_matched_code / u_total_code * 100.0) if u_total_code else 0.0, 4
                    ),
                    "total_functions": u_total_funcs,
                    "matched_functions": u_matched_funcs,
                    "matched_functions_percent": round(
                        (u_matched_funcs / u_total_funcs * 100.0) if u_total_funcs else 0.0, 4
                    ),
                },
                "functions": [
                    {
                        "name": name,
                        "size": str(size),
                        "fuzzy_match_percent": fuzzy,
                        "metadata": {
                            "virtual_address": str(vram),
                        },
                    }
                    for name, vram, size, fuzzy in entries
                ],
            }
        )

    overall_fuzzy = (
        sum(
            u["measures"]["fuzzy_match_percent"] * int(u["measures"]["total_code"])
            for u in units
        )
        / total_code
        if total_code > 0
        else 0.0
    )

    report = {
        "measures": {
            "fuzzy_match_percent": round(overall_fuzzy, 4),
            "total_code": str(total_code),
            "matched_code": str(matched_code),
            "matched_code_percent": round(
                (matched_code / total_code * 100.0) if total_code else 0.0, 4
            ),
            "total_functions": total_functions,
            "matched_functions": matched_functions,
            "matched_functions_percent": round(
                (matched_functions / total_functions * 100.0) if total_functions else 0.0, 4
            ),
        },
        "units": units,
    }

    output_path.parent.mkdir(parents=True, exist_ok=True)
    with output_path.open("w", encoding="utf-8") as f:
        json.dump(report, f, indent=2)

    print(
        f"Wrote {output_path}: {matched_functions}/{total_functions} functions matched "
        f"({report['measures']['matched_functions_percent']:.2f}%)"
    )


def main() -> None:
    parser = argparse.ArgumentParser(description="Convert decompdecomp JSON to objdiff report.json")
    parser.add_argument(
        "--input",
        type=Path,
        default=Path("progress/decompdecomp.json"),
        help="Path to decompdecomp JSON file",
    )
    parser.add_argument(
        "--output",
        type=Path,
        default=Path("report.json"),
        help="Output path for objdiff report.json",
    )
    args = parser.parse_args()
    build_report(args.input, args.output)


if __name__ == "__main__":
    main()
