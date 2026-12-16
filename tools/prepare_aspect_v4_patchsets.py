#!/usr/bin/env python3
"""Prepare local stage1/stage2 patch-set pairs only after exact fresh D-sector readback."""
from __future__ import annotations
import argparse
import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PREVIEW = ROOT / "patchset_D_aspect_horizontal_v4" / "build_preview"
REQUIRED = (0x00000, 0x5F000, 0x28000, 0x87000, 0x88000)

def sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()

def read_sector(path: Path) -> bytes:
    data = path.read_bytes()
    if len(data) != 0x1000:
        raise ValueError(f"{path}: expected 4096 bytes, got {len(data)}")
    return data

def preview_path(stage: str, address: int, role: str) -> Path:
    return PREVIEW / stage / f"sector_{address:05X}_{role}.preview.bin"

def main() -> None:
    p = argparse.ArgumentParser()
    p.add_argument("--current-dir", required=True, type=Path,
                   help="directory containing sector_XXXXX.bin fresh readbacks")
    p.add_argument("--output-dir", required=True, type=Path,
                   help="new directory for stage1/stage2 sector_*_orig.bin / _new.bin pairs")
    a = p.parse_args()

    manifest_path = PREVIEW / "manifest.preview.json"
    if not manifest_path.exists():
        raise SystemExit("FAIL: preview manifest missing; run tools/build_aspect_v4_preview.py first")
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    if manifest.get("status") != "PREVIEW_ONLY_NOT_FLASHABLE":
        raise SystemExit("FAIL: preview manifest status is not recognized")
    if a.output_dir.exists():
        raise SystemExit(f"FAIL: output directory already exists: {a.output_dir}")

    stage1_entries = {int(e["address"], 16): e for e in manifest["stages"]["stage1"]}
    stage2_entries = {int(e["address"], 16): e for e in manifest["stages"]["stage2"]}
    if tuple(sorted(stage1_entries)) != tuple(sorted(REQUIRED)):
        raise SystemExit("FAIL: stage1 sector list differs from the required five-sector set")
    if tuple(sorted(stage2_entries)) != (0x00000, 0x87000):
        raise SystemExit("FAIL: stage2 sector list differs from the two-sector activation set")
    if 0x25000 in stage1_entries or 0x25000 in stage2_entries:
        raise SystemExit("FAIL: EDID sector 0x25000 must never be included")

    current: dict[int, bytes] = {}
    # Validate every sector before creating any output.
    for address in REQUIRED:
        path = a.current_dir / f"sector_{address:05X}.bin"
        data = read_sector(path)
        expected = stage1_entries[address]["expected_current_sha256"]
        if sha(data) != expected:
            raise SystemExit(
                f"FAIL: sector 0x{address:05X} does not match expected current state; "
                f"readback={sha(data)} expected={expected}. No patchset files created."
            )
        current[address] = data

    stage1_targets: dict[int, bytes] = {}
    for address in REQUIRED:
        target = read_sector(preview_path("stage1", address, "target"))
        if sha(target) != stage1_entries[address]["target_sha256"]:
            raise SystemExit(f"FAIL: stage1 preview target hash mismatch at 0x{address:05X}")
        stage1_targets[address] = target

    stage2_targets: dict[int, bytes] = {}
    for address in stage2_entries:
        expected_stage2_current = stage2_entries[address]["expected_current_sha256"]
        if sha(stage1_targets[address]) != expected_stage2_current:
            raise SystemExit(f"FAIL: stage2 does not start from stage1 target at 0x{address:05X}")
        target = read_sector(preview_path("stage2", address, "target"))
        if sha(target) != stage2_entries[address]["target_sha256"]:
            raise SystemExit(f"FAIL: stage2 preview target hash mismatch at 0x{address:05X}")
        stage2_targets[address] = target

    a.output_dir.mkdir(parents=True)
    for stage, orig_map, new_map in (
        ("stage1", current, stage1_targets),
        ("stage2", stage1_targets, stage2_targets),
    ):
        d = a.output_dir / stage
        d.mkdir()
        for address, new in new_map.items():
            orig = orig_map[address]
            (d / f"sector_{address:05X}_orig.bin").write_bytes(orig)
            (d / f"sector_{address:05X}_new.bin").write_bytes(new)

    note = (
        "PATCHSET PAIRS PREPARED FROM FRESH READBACK — NOT FLASHED.\n"
        "Stage1 replaces the existing 04AA hook and the flashed v2 B5:FEF4 helper with the v4 inactive code/text assets.\n"
        "Stage2 activates common hooks 04AA and 0DFE plus bank8 output hooks.\n"
        "Apply stage1 first, verify normal video/OSD text, then apply stage2 only after review.\n"
        "Rollback stage2: rtd_isp_write.py -b 5 --revert patch-set <output-dir>/stage2\n"
        "Rollback stage1: rtd_isp_write.py -b 5 --revert patch-set <output-dir>/stage1\n"
        "EDID sector 0x25000 is excluded. This script does not flash or authorize flashing.\n"
    )
    (a.output_dir / "PREPARED_NOT_FLASHED.txt").write_text(note, encoding="utf-8")
    print("PASS: exact fresh readback matched all five expected sectors.")
    print("Prepared stage1 (5 sectors) and stage2 (2 sectors). NO FLASH WAS WRITTEN.")
    print(f"Output: {a.output_dir}")

if __name__ == "__main__":
    main()
