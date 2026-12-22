#!/usr/bin/env python3
"""Build a two-sector, C-only D E030 core isolation candidate.

The source baseline is regenerated from the pinned 2026-12-19 D dump and
must match the independently verified 2026-12-20 WQHD+320 physical baseline.
This tool only creates review files; it never writes flash.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PKG = ROOT / "patchset_D_E030_crop_core_only_v1"
SRC = PKG / "source"
EXPECTED = {
    0x5F000: "c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855",
    0x88000: "33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0",
}
OLD_BUILDER = ROOT / "tools" / "build_D_E030_multires_crop_v2_final.py"
OLD_STAGE_A_SPAN = 40
OLD_STAGE_B_SPAN = 137


def sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def assemble_source(path: Path, base: int) -> bytes:
    sys.path.insert(0, str(ROOT / "tools"))
    from asm8051_subset import assemble
    code, _labels = assemble(path.read_text(encoding="utf-8"), base)
    return code


def load_sector(path: Path) -> bytes:
    data = path.read_bytes()
    if len(data) != 0x1000:
        raise SystemExit(f"FAIL: {path} is not exactly 4096 bytes")
    return data


def build_candidate(output_dir: Path) -> dict:
    if output_dir.exists():
        raise SystemExit(f"FAIL: output already exists: {output_dir}")

    # Regenerate the already-flashed WQHD+320 baseline from pinned source.
    with tempfile.TemporaryDirectory(prefix="d_e030_core_base_") as td:
        base_dir = Path(td) / "wqhd_base"
        subprocess.run(
            [sys.executable, str(OLD_BUILDER), "--output-dir", str(base_dir)],
            check=True,
        )
        base = {
            0x5F000: load_sector(base_dir / "sector_5F000_new.bin"),
            0x88000: load_sector(base_dir / "sector_88000_new.bin"),
        }

    for address, data in base.items():
        if sha(data) != EXPECTED[address]:
            raise SystemExit(
                f"FAIL: regenerated baseline 0x{address:05X} hash "
                f"{sha(data)} != restored physical hash {EXPECTED[address]}"
            )

    stage_a = assemble_source(SRC / "pre_a8ca_core_c_helper.asm", 0x8000)
    stage_b = assemble_source(SRC / "post_a8e6_core_c_helper.asm", 0xFEF4)
    if not (0 < len(stage_a) <= 0x600):
        raise SystemExit(f"FAIL: Stage A length {len(stage_a)} exceeds 0x600-byte cave")
    if not (0 < len(stage_b) <= 0xF8):
        raise SystemExit(f"FAIL: Stage B length {len(stage_b)} exceeds 248-byte guarded span")

    targets = {}
    stage_a_span = max(OLD_STAGE_A_SPAN, len(stage_a))
    t = bytearray(base[0x88000])
    t[:stage_a_span] = stage_a + b"\xFF" * (stage_a_span - len(stage_a))
    targets[0x88000] = bytes(t)

    stage_b_span = max(OLD_STAGE_B_SPAN, len(stage_b))
    t = bytearray(base[0x5F000])
    t[0xEF4:0xEF4 + stage_b_span] = stage_b + b"\xFF" * (stage_b_span - len(stage_b))
    targets[0x5F000] = bytes(t)

    allowed = {
        0x88000: set(range(stage_a_span)),
        0x5F000: set(range(0xEF4, 0xEF4 + stage_b_span)),
    }
    for address, target in targets.items():
        changed = {i for i, (a, b) in enumerate(zip(base[address], target)) if a != b}
        if not changed.issubset(allowed[address]):
            raise SystemExit(f"FAIL: unexpected change outside declared region in 0x{address:05X}")

    output_dir.mkdir(parents=True)
    flashable = output_dir / "flashable"
    flashable.mkdir()
    sectors = []
    for address in (0x5F000, 0x88000):
        original = base[address]
        target = targets[address]
        stem = f"sector_{address:05X}"
        (flashable / f"{stem}_orig.bin").write_bytes(original)
        (flashable / f"{stem}_new.bin").write_bytes(target)
        if address == 0x5F000:
            changed_range = {"sector_offset": "0xEF4", "length": stage_b_span, "logical_address": "B5:FEF4"}
        else:
            changed_range = {"sector_offset": "0x000", "length": stage_a_span, "logical_address": "B8:8000"}
        sectors.append({
            "sector": f"0x{address:05X}",
            "orig_sha256": sha(original),
            "new_sha256": sha(target),
            "changed_ranges": [changed_range],
            "fills_only": False,
        })

    manifest = {
        "patch_id": "D_E030_C_ONLY_CORE_ISOLATED_2026-12-22",
        "target": "PCB800869 RTD2556VD board D / LP097QX1",
        "status": "PREPARED_NOT_FLASHED_NOT_AUTHORIZED",
        "baseline_dump": {
            "path": "readback_D_full_20261219/current_D_full_20261219.bin",
            "sha256": "99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1",
        },
        "physical_baseline": "D 2026-12-20 WQHD+320, independently restored 2026-12-22",
        "physical_baseline_sector_sha256": {
            f"0x{k:05X}": v for k, v in EXPECTED.items()
        },
        "write_sectors": ["0x5F000", "0x88000"],
        "sectors": sectors,
        "scope": {
            "USB-C": ["2560x1440 C", "1920x1080 C"],
            "HDMI": ["2560x1440 C", "1920x1080 C"],
            "other_modes": "pass-through",
            "horizontal_only": True,
            "vertical_geometry_modified": False,
            "OSD_text_modified": False,
            "OSD_reapply_hook_modified": False,
            "output_window_hook_modified": False,
            "EDID_sector_0x25000_modified": False,
        },
        "hstart_model": {
            "WQHD_USB_C": 320,
            "WQHD_HDMI_additional": 0,
            "1080p_USB_C": 240,
            "1080p_HDMI_additional": 0,
            "1080p_HDMI_native_displacement": "modeled W/8; physical validation pending",
        },
        "assembled_lengths": {
            "stage_a_B8_8000": len(stage_a),
            "stage_b_B5_FEF4": len(stage_b),
        },
        "preserved_sectors": [
            "0x00000", "0x28000", "0x30000", "0x3E000",
            "0x3F000", "0x87000", "0x25000",
        ],
        "flash_performed": False,
        "flash_authorized": False,
        "combined_full_flash_image_created": False,
    }
    (flashable / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n", encoding="utf-8")
    (output_dir / "manifest.prepared.json").write_text(json.dumps(manifest, indent=2) + "\n", encoding="utf-8")
    (output_dir / "PREPARED_NOT_FLASHED.txt").write_text(
        "D E030 C-only core isolation candidate.\n"
        "PREPARED_NOT_FLASHED_NOT_AUTHORIZED. DO NOT WRITE TO THE BOARD.\n"
        "Only sectors 0x5F000 and 0x88000 are included.\n"
        "OSD text, OSD reapply, output-window hooks, EDID and vertical geometry are untouched.\n",
        encoding="utf-8",
    )
    return manifest


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("--output-dir", type=Path, default=PKG / "candidate_NOT_FLASHED")
    args = parser.parse_args()
    result = build_candidate(args.output_dir)
    print("PASS: regenerated WQHD+320 baseline matches both restored physical sector hashes.")
    print("PASS: Stage-A/Stage-B assembled and fit their reserved regions.")
    print("PASS: only 0x5F000 and 0x88000 helper ranges changed.")
    print("PREPARED_NOT_FLASHED_NOT_AUTHORIZED")
    print("Assembled lengths:", result["assembled_lengths"])
    print("Output:", args.output_dir)


if __name__ == "__main__":
    main()
