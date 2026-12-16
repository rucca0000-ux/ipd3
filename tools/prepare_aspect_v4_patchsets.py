#!/usr/bin/env python3
"""Prepare v4 stage1/stage2 patch pairs from the exact fresh D readback.

The archived preview supplies only intended byte deltas. Unchanged bytes are
always taken from the fresh hardware readback, so unrelated pre-existing
sector differences are preserved rather than overwritten with an old dump.
"""
from __future__ import annotations
import argparse
import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PREVIEW = ROOT / "patchset_D_aspect_horizontal_v4" / "build_preview"
REQUIRED = (0x00000, 0x5F000, 0x28000, 0x87000, 0x88000)
EXPECTED_READBACK_SHA256 = {
    0x00000: "e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6",
    0x5F000: "9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300",
    0x28000: "e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90",
    0x87000: "6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4",
    0x88000: "f47a8ec3e9aff2318d896942282ad4fe37d6391c82914f54a5da8a37de1300c6",
}

def sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()

def read_sector(path: Path) -> bytes:
    data = path.read_bytes()
    if len(data) != 0x1000:
        raise ValueError(f"{path}: expected 4096 bytes, got {len(data)}")
    return data

def preview_path(stage: str, address: int, role: str) -> Path:
    return PREVIEW / stage / f"sector_{address:05X}_{role}.preview.bin"

def apply_delta(current: bytes, preview_base: bytes, preview_target: bytes,
                address: int, stage: str) -> tuple[bytes, int, int]:
    if not (len(current) == len(preview_base) == len(preview_target) == 0x1000):
        raise ValueError(f"0x{address:05X} {stage}: sector length mismatch")
    out = bytearray(current)
    changed_offsets = [i for i, (a, b) in enumerate(zip(preview_base, preview_target)) if a != b]
    preserved = 0
    for i in changed_offsets:
        if current[i] != preview_base[i]:
            raise SystemExit(
                f"FAIL: 0x{address:05X} {stage} touched byte 0x{i:03X} "
                f"does not match preview precondition "
                f"(readback={current[i]:02X}, expected={preview_base[i]:02X}). "
                "No patchset files created."
            )
        out[i] = preview_target[i]
    # Count unrelated differences deliberately preserved from the fresh readback.
    preserved = sum(1 for i, (a, b) in enumerate(zip(current, preview_base))
                    if a != b and i not in set(changed_offsets))
    return bytes(out), len(changed_offsets), preserved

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
    if set(stage1_entries) != set(REQUIRED):
        raise SystemExit("FAIL: stage1 sector list differs from the required five-sector set")
    if set(stage2_entries) != {0x00000, 0x87000}:
        raise SystemExit("FAIL: stage2 sector list differs from the two-sector activation set")
    if 0x25000 in set(stage1_entries) | set(stage2_entries):
        raise SystemExit("FAIL: EDID sector 0x25000 must never be included")

    current: dict[int, bytes] = {}
    # Exact full-sector hashes pin this preparation to the readback just audited.
    for address in REQUIRED:
        path = a.current_dir / f"sector_{address:05X}.bin"
        data = read_sector(path)
        actual = sha(data)
        expected = EXPECTED_READBACK_SHA256[address]
        if actual != expected:
            raise SystemExit(
                f"FAIL: sector 0x{address:05X} readback SHA256={actual}; "
                f"expected this audited hardware state {expected}. No patchset files created."
            )
        current[address] = data

    # Stage 1: apply only the intended preview delta to the fresh hardware sector.
    stage1_targets: dict[int, bytes] = {}
    delta_report: dict[str, dict[str, int]] = {"stage1": {}, "stage2": {}}
    for address in REQUIRED:
        entry = stage1_entries[address]
        base = read_sector(preview_path("stage1", address, "expected_current"))
        target = read_sector(preview_path("stage1", address, "target"))
        if sha(base) != entry["expected_current_sha256"]:
            raise SystemExit(f"FAIL: stage1 preview precondition hash mismatch at 0x{address:05X}")
        if sha(target) != entry["target_sha256"]:
            raise SystemExit(f"FAIL: stage1 preview target hash mismatch at 0x{address:05X}")
        merged, n_changed, n_preserved = apply_delta(current[address], base, target, address, "stage1")
        stage1_targets[address] = merged
        delta_report["stage1"][f"0x{address:05X}"] = {
            "patched_bytes": n_changed, "unrelated_readback_differences_preserved": n_preserved
        }

    # Confirm the required stage1 state before preparing the activation stage.
    if stage1_targets[0x00000][0x4AA:0x4B0] != bytes.fromhex("90 A8 E6 02 02 28"):
        raise SystemExit("FAIL: stage1 did not restore the original 04AA call")
    if stage1_targets[0x00000][0xDFE:0xE04] != bytes.fromhex("90 FE FB 02 02 4C"):
        raise SystemExit("FAIL: stage1 changed the original 0DFE path")
    if stage1_targets[0x87000][0x41A:0x41D] != bytes.fromhex("40 1A D0"):
        raise SystemExit("FAIL: stage1 activated the output hook too early")
    if stage1_targets[0x87000][0x5C3:0x5C6] != bytes.fromhex("02 71 2C"):
        raise SystemExit("FAIL: stage1 activated the second output hook too early")
    if stage1_targets[0x88000][:len((ROOT / 'patchset_D_aspect_horizontal_v4' / 'build' / 'geometry_input_helper_v4.bin').read_bytes())] != (ROOT / "patchset_D_aspect_horizontal_v4" / "build" / "geometry_input_helper_v4.bin").read_bytes():
        raise SystemExit("FAIL: stage1 helper bytes differ from the pinned v4 helper")

    # Stage 2: apply only the activation-hook delta to the merged stage1 sectors.
    stage2_targets: dict[int, bytes] = {}
    for address in sorted(stage2_entries):
        entry = stage2_entries[address]
        base = read_sector(preview_path("stage2", address, "expected_current"))
        target = read_sector(preview_path("stage2", address, "target"))
        if sha(base) != entry["expected_current_sha256"]:
            raise SystemExit(f"FAIL: stage2 preview precondition hash mismatch at 0x{address:05X}")
        if sha(target) != entry["target_sha256"]:
            raise SystemExit(f"FAIL: stage2 preview target hash mismatch at 0x{address:05X}")
        merged, n_changed, n_preserved = apply_delta(stage1_targets[address], base, target, address, "stage2")
        stage2_targets[address] = merged
        delta_report["stage2"][f"0x{address:05X}"] = {
            "patched_bytes": n_changed, "unrelated_readback_differences_preserved": n_preserved
        }

    if stage2_targets[0x00000][0x4AA:0x4B0] != bytes.fromhex("90 79 DC 02 02 5E"):
        raise SystemExit("FAIL: stage2 input-refresh hook mismatch")
    if stage2_targets[0x00000][0xDFE:0xE04] != bytes.fromhex("90 79 F0 02 02 5E"):
        raise SystemExit("FAIL: stage2 OSD-reapply hook mismatch")
    if stage2_targets[0x87000][0x41A:0x41D] != bytes.fromhex("02 77 00"):
        raise SystemExit("FAIL: stage2 output hook 1 mismatch")
    if stage2_targets[0x87000][0x5C3:0x5C6] != bytes.fromhex("02 77 0D"):
        raise SystemExit("FAIL: stage2 output hook 2 mismatch")

    # All validation above is complete. Only now create output files.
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

    prepared = {
        "status": "PREPARED_NOT_FLASHED",
        "readback_sha256": {f"0x{k:05X}": sha(v) for k, v in current.items()},
        "stage1_target_sha256": {f"0x{k:05X}": sha(v) for k, v in stage1_targets.items()},
        "stage2_target_sha256": {f"0x{k:05X}": sha(v) for k, v in stage2_targets.items()},
        "delta_report": delta_report,
        "edid_sector_0x25000": "excluded",
        "flash_performed": False,
    }
    (a.output_dir / "manifest.prepared.json").write_text(
        json.dumps(prepared, indent=2) + "\n", encoding="utf-8"
    )
    note = (
        "PATCHSET PAIRS PREPARED FROM THE EXACT AUDITED FRESH READBACK — NOT FLASHED.\n"
        "Stage1 replaces the v2 04AA hook and v2 B5:FEF4 helper with the inactive v4 assets.\n"
        "Stage1 rollback restores the exact five-sector readback state (including v2).\n"
        "Stage2 activates common hooks 04AA and 0DFE plus bank8 output hooks.\n"
        "Stage2 rollback restores the exact stage1 state.\n"
        "Only preview byte deltas are applied; unrelated readback differences are preserved.\n"
        "EDID sector 0x25000 is excluded. This script does not flash or authorize flashing.\n"
    )
    (a.output_dir / "PREPARED_NOT_FLASHED.txt").write_text(note, encoding="utf-8")
    print("PASS: all five exact audited readback hashes matched.")
    print("PASS: preview deltas applied without overwriting unrelated readback bytes.")
    print("Prepared stage1 (5 sectors) and stage2 (2 sectors). NO FLASH WAS WRITTEN.")
    print(f"Output: {a.output_dir}")

if __name__ == "__main__":
    main()
