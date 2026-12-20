#!/usr/bin/env python3
"""Prepare a readback-pinned, review-only D-board runtime snapshot diagnostic patch.

The diagnostic preserves the existing WQHD crop path. It adds a one-shot
post-A8E6 XDATA snapshot, enables the documented debug slave, and creates
sector pairs only. It never writes flash or authorizes a write.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PKG = ROOT / "patchset_D_E030_runtime_snapshot_v1"
SRC = PKG / "source"
OLD_BUILDER = ROOT / "tools" / "build_D_E030_native_crop_candidate.py"

POST_WQHD_HASHES = {
    0x30000: "e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6",
    0x3E000: "2e9900a73ce96eccf459c35a456707d32dfe9076774ee541fbd11da505f0979d",
    0x3F000: "5a974c600ea2ed6a104f29c7e0bb19d216e55608af2754bc74a3ada86e426fe1",
    0x5F000: "c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855",
    0x88000: "33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0",
}

SNAPSHOT_MAP = {
    0xD7B0: "DD03",
    0xD7B1: "DD02",
    0xD7B2: "DA11",
    0xD7B3: "DA12",
    0xD7B4: "DA15",
    0xD7B5: "DA16",
    0xD7B6: "DA17",
    0xD7B7: "DA18",
    0xD7B8: "DA1D",
    0xD7B9: "DA1E",
    0xD7BA: "DA21",
    0xD7BB: "DA22",
    0xD7BC: "DA27",
    0xD7BD: "DA28",
    0xD7BE: "DA29",
    0xD7BF: "DA2A",
    0xD7C0: "DA2B",
    0xD7C1: "DA2C",
    0xD7C2: "D87C",
    0xD7C3: "D87D",
    0xD7C4: "D88A",
    0xD7C5: "D88B",
    0xD7C6: "D88C",
    0xD7C7: "D88D",
    0xD7C8: "DCF4",
    0xD7C9: "DCF5",
    0xD7CA: "0014",
    0xD7CB: "0015",
    0xD7F1: "0016",
    0xD7F2: "0017",
    0xD7F3: "D9D4",
}
STATUS_ADDRESS = 0xD7F0
LATCH_IRAM = 0x4D


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def load_sector(path: Path) -> bytes:
    data = path.read_bytes()
    if len(data) != 0x1000:
        raise SystemExit(f"FAIL: {path} is not exactly 4096 bytes")
    return data


def assemble_source(path: Path, base: int) -> bytes:
    sys.path.insert(0, str(ROOT / "tools"))
    from asm8051_subset import assemble
    code, _labels = assemble(path.read_text(encoding="utf-8"), base)
    return code


def audit_snapshot_scratch(full_dump: bytes) -> None:
    # The full image itself is SHA-256 pinned by current_d_full_readback.py.
    reserved = list(range(0xD7B0, 0xD7CC)) + [0xD7F0, 0xD7F1, 0xD7F2, 0xD7F3]
    for address in reserved:
        literal = bytes((0x90, address >> 8, address & 0xFF))
        if literal in full_dump:
            raise SystemExit(f"FAIL: current D image already contains DPTR literal for XDATA {address:04X}")

    c_dir = ROOT / "docs" / "analysis" / "current_D_full_20261219" / "c"
    c_files = sorted(c_dir.glob("dev_b*.c"))
    if len(c_files) < 9:
        raise SystemExit("FAIL: current-D Ghidra C exports are incomplete")
    for path in c_files:
        text = path.read_text(encoding="utf-8", errors="replace")
        if re.search(r"DAT_EXTMEM_d7(?:b[0-9a-f]|c[0-9a-b]|f[0-3])\b", text, re.I):
            raise SystemExit(f"FAIL: XDATA snapshot slot is already symbolized in {path.name}")
        if re.search(r"DAT_INTMEM_4D\b", text, re.I):
            raise SystemExit(f"FAIL: IRAM latch 0x4D is already used in {path.name}")


def build_candidate(output_dir: Path) -> dict:
    if output_dir.exists():
        raise SystemExit(f"FAIL: output already exists: {output_dir}")

    sys.path.insert(0, str(ROOT / "tools"))
    from current_d_full_readback import FULL_DUMP_SHA256, load_full_dump, read_sector

    full_dump = load_full_dump()
    audit_snapshot_scratch(full_dump)

    # Rebuild the exact already-flashed WQHD baseline. This gives the
    # current 5F000 Stage-B and 88000 Stage-A sectors, not raw pre-patch data.
    with tempfile.TemporaryDirectory(prefix="d_e030_snapshot_wqhd_") as td:
        baseline_dir = Path(td) / "wqhd_baseline"
        subprocess.run(
            [sys.executable, str(OLD_BUILDER), "--output-dir", str(baseline_dir)],
            check=True,
        )
        base_30 = load_sector(baseline_dir / "sector_30000_new.bin")
        base_3e = load_sector(baseline_dir / "sector_3E000_new.bin")
        base_3f = load_sector(baseline_dir / "sector_3F000_new.bin")
        base_5f = load_sector(baseline_dir / "sector_5F000_new.bin")
        base_88 = load_sector(baseline_dir / "sector_88000_new.bin")

    baseline_sectors = {
        0x30000: base_30,
        0x3E000: base_3e,
        0x3F000: base_3f,
        0x5F000: base_5f,
        0x88000: base_88,
    }
    for address, data in baseline_sectors.items():
        if sha256(data) != POST_WQHD_HASHES[address]:
            raise SystemExit(f"FAIL: rebuilt WQHD sector 0x{address:05X} does not match post-write readback")

    # Prove the already-flashed Stage-A and Stage-B dispatches reach the
    # current helpers before preparing a snapshot-only patch.
    if base_30[0x4AA:0x4B0] != bytes.fromhex("90 FE F4 02 02 28"):
        raise SystemExit("FAIL: current WQHD B3:04AA dispatch does not target B5:FEF4")
    if base_3e[0x43:0x46] != bytes.fromhex("12 FF DD"):
        raise SystemExit("FAIL: current WQHD Stage-A callsite does not target B3:FFDD")
    wrapper = assemble_source(
        ROOT / "patchset_D_E030_native_crop_v1" / "source" / "ffdd_pre_a8ca_wrapper.asm",
        0xFFDD,
    )
    if base_3f[0xFDD:0xFDD + len(wrapper)] != wrapper:
        raise SystemExit("FAIL: current WQHD FFDD wrapper differs from pinned source")

    # Debug enable sites are unchanged by the six-sector WQHD patch.
    base_7d = full_dump[0x7D000:0x7E000]
    base_7f = read_sector(0x7F000)
    if len(base_7d) != 0x1000 or base_7d[0x8B1] != 0xEF:
        raise SystemExit("FAIL: current D debug-address patch site 0x7D8B1 is not EF")
    if base_7f[0xDCF:0xDD2] != bytes.fromhex("12 E7 82"):
        raise SystemExit("FAIL: current D debug-interrupt patch site 0x7FDCF is not 12 E7 82")

    old_stage_a = assemble_source(
        ROOT / "patchset_D_E030_native_crop_v1" / "source" / "pre_a8ca_width_helper.asm",
        0x8000,
    )
    old_stage_b = assemble_source(
        ROOT / "patchset_D_E030_native_crop_v1" / "source" / "post_a8e6_hstart_wrapper.asm",
        0xFEF4,
    )
    stage_b = assemble_source(SRC / "post_a8e6_snapshot_wrapper.asm", 0xFEF4)
    snapshot = assemble_source(SRC / "snapshot_post_a8e6_wqhd.asm", 0x8100)

    if base_88[:len(old_stage_a)] != old_stage_a:
        raise SystemExit("FAIL: WQHD Stage-A bytes differ from the pinned old source")
    if base_88[len(old_stage_a):] != b"\xFF" * (0x1000 - len(old_stage_a)):
        raise SystemExit("FAIL: unexpected data beyond the WQHD Stage-A helper")
    if base_5f[0xEF4:0xEF4 + len(old_stage_b)] != old_stage_b:
        raise SystemExit("FAIL: WQHD Stage-B bytes differ from the pinned old source")
    old_stage_b_end = 0xEF4 + len(old_stage_b)
    if base_5f[old_stage_b_end:] != b"\xFF" * (0x1000 - old_stage_b_end):
        raise SystemExit("FAIL: unexpected data after the WQHD Stage-B helper")

    if len(stage_b) > 0x10C:
        raise SystemExit(f"FAIL: Stage B exceeds 268-byte bank-5 tail: {len(stage_b)}")
    if len(snapshot) > 0x500:
        raise SystemExit(f"FAIL: snapshot helper exceeds B8:8100..85FF: {len(snapshot)}")
    if not (bytes.fromhex("90 81 00 12 02 5E") in stage_b):
        raise SystemExit("FAIL: Stage B does not call B8:8100 through common selector 0x025E")
    if not (bytes.fromhex("12 A8 E6") in stage_b and bytes.fromhex("12 E9 4E") in stage_b):
        raise SystemExit("FAIL: Stage B lost native A8E6 or E94E path")
    if bytes.fromhex("75 45 00") not in stage_b:
        raise SystemExit("FAIL: Stage B no longer consumes the existing 0x45 marker")

    # The only executable insertion into the flashed WQHD Stage-B helper is
    # the 15-byte one-shot bank-8 call immediately after PUSH PSW. Every byte
    # before and after it must match the original helper exactly.
    push_psw = old_stage_b.find(bytes.fromhex("C0 D0"))
    snapshot_call_len = 15
    if push_psw < 0:
        raise SystemExit("FAIL: original Stage-B PUSH PSW prologue was not found")
    if stage_b[:push_psw + 2] != old_stage_b[:push_psw + 2]:
        raise SystemExit("FAIL: Stage-B prologue changed before snapshot call")
    if stage_b[push_psw + 2 + snapshot_call_len:] != old_stage_b[push_psw + 2:]:
        raise SystemExit("FAIL: Stage-B geometry logic changed beyond snapshot call")
    if 0x100 + len(snapshot) > 0x600:
        raise SystemExit("FAIL: snapshot helper overlaps the existing future B8:8600 helper region")

    # Verify the reserved XDATA literals in the new snapshot helper are limited
    # to the documented source/destination map and status byte.
    allowed_d7 = set(SNAPSHOT_MAP) | {STATUS_ADDRESS}
    for match in re.finditer(rb"\x90\xD7(.)", snapshot):
        address = 0xD700 | match.group(1)[0]
        if address not in allowed_d7:
            raise SystemExit(f"FAIL: snapshot helper uses unapproved D7xx XDATA {address:04X}")

    # The current WQHD Stage-B helper is replaced with the snapshot-aware
    # wrapper; all other current WQHD geometry operations remain in its source.
    t5f = bytearray(base_5f)
    helper_span = max(len(old_stage_b), len(stage_b))
    t5f[0xEF4:0xEF4 + helper_span] = stage_b + b"\xFF" * (helper_span - len(stage_b))

    # Add the snapshot helper in an erased B8:8100 code cave. Existing
    # Stage-A bytes at B8:8000 remain unchanged, so this sector is fill-only.
    t88 = bytearray(base_88)
    if t88[0x100:0x100 + len(snapshot)] != b"\xFF" * len(snapshot):
        raise SystemExit("FAIL: B8:8100 snapshot code cave is not erased")
    t88[0x100:0x100 + len(snapshot)] = snapshot

    # Temporarily select the debug slave and its interrupt handler.
    t7d = bytearray(base_7d)
    t7d[0x8B1] = 0xE4
    t7f = bytearray(base_7f)
    t7f[0xDCF:0xDD2] = bytes.fromhex("7F 00 00")

    targets = {
        0x5F000: bytes(t5f),
        0x7D000: bytes(t7d),
        0x7F000: bytes(t7f),
        0x88000: bytes(t88),
    }
    originals = {
        0x5F000: base_5f,
        0x7D000: base_7d,
        0x7F000: base_7f,
        0x88000: base_88,
    }

    allowed = {
        0x5F000: set(range(0xEF4, 0xEF4 + helper_span)),
        0x7D000: {0x8B1},
        0x7F000: set(range(0xDCF, 0xDD2)),
        0x88000: set(range(0x100, 0x100 + len(snapshot))),
    }
    sector_report = {}
    for address, target in targets.items():
        original = originals[address]
        changed = {i for i, (a, b) in enumerate(zip(original, target)) if a != b}
        if not changed.issubset(allowed[address]):
            raise SystemExit(
                f"FAIL: unexpected changed bytes in sector 0x{address:05X}: "
                f"{sorted(changed - allowed[address])[:12]}"
            )
        sector_report[f"0x{address:05X}"] = {
            "original_sha256": sha256(original),
            "new_sha256": sha256(target),
            "changed_byte_count": len(changed),
        }

    output_dir.mkdir(parents=True)
    for address, target in targets.items():
        stem = f"sector_{address:05X}"
        (output_dir / f"{stem}_orig.bin").write_bytes(originals[address])
        (output_dir / f"{stem}_new.bin").write_bytes(target)

    source_files = sorted(SRC.glob("*.asm"))
    manifest = {
        "status": "PREPARED_NOT_FLASHED_NOT_AUTHORIZED",
        "board": "D",
        "purpose": "temporary one-shot WQHD runtime XDATA snapshot; preserves current WQHD crop path",
        "full_readback_sha256": FULL_DUMP_SHA256,
        "post_wqhd_baseline_sha256": {
            f"0x{address:05X}": sha256(data)
            for address, data in originals.items()
        },
        "current_wqhd_guard_sha256": {
            f"0x{address:05X}": sha256(data)
            for address, data in baseline_sectors.items()
        },
        "source_sha256": {p.name: sha256(p.read_bytes()) for p in source_files},
        "assembled_lengths": {
            "stage_b_B5_FEF4": len(stage_b),
            "snapshot_B8_8100": len(snapshot),
            "previous_stage_a_B8_8000": len(old_stage_a),
            "previous_stage_b_B5_FEF4": len(old_stage_b),
        },
        "snapshot": {
            "capture_point": "after native B5:A8E6 returns, before existing +0x0140 HStart offset",
            "trigger": "first WQHD 2560x1440 refresh after MCU reset; Stage-A marker 0x45 == 1",
            "latch": {
                "space": "internal RAM",
                "address": "0x4D",
                "reset_cleared": True,
                "reset_stack_pointer": "0x53",
                "complete_value": "0x5A",
            },
            "status_xdata": {"address": "0xD7F0", "empty": "0x00", "complete": "0x5A"},
            "data": {f"0x{k:04X}": v for k, v in SNAPSHOT_MAP.items()},
        },
        "debug_enable": {
            "debug_address_patch": {"sector": "0x7D000", "offset": "0x8B1", "old": "EF", "new": "E4"},
            "debug_interrupt_patch": {"sector": "0x7F000", "offset": "0xDCF", "old": "12 E7 82", "new": "7F 00 00"},
            "apply_order": ["0x7D000", "0x7F000"],
            "restore_order": ["0x7F000", "0x7D000"],
            "do_not_use_patch_set_revert": True,
        },
        "sector_apply_order": ["0x88000", "0x5F000", "0x7D000", "0x7F000"],
        "sector_restore_order": ["0x7F000", "0x7D000", "0x5F000", "0x88000"],
        "do_not_use_patch_set": True,
        "sector_pairs": sector_report,
        "patch_sites": {
            "0x5F000": "B5:FEF4 existing WQHD Stage-B wrapper; adds returning call to B8:8100 before +320 offset",
            "0x7D000": "temporary debug-address selection patch",
            "0x7F000": "temporary debug-interrupt handler patch",
            "0x88000": "B8:8100 one-shot snapshot helper in erased code cave; existing B8:8000 Stage A unchanged",
        },
        "edid_sector_0x25000": "excluded",
        "combined_flash_image_created": False,
        "flash_performed": False,
        "flash_authorized": False,
        "hardware_test_performed": False,
    }
    (output_dir / "manifest.prepared.json").write_text(
        json.dumps(manifest, indent=2) + "\n", encoding="utf-8"
    )
    (output_dir / "PREPARED_NOT_FLASHED.txt").write_text(
        "D E030 temporary runtime snapshot diagnostic sector pairs.\n"
        "PREPARED ONLY: NOT FLASHED; NO FLASH AUTHORIZATION.\n"
        "This diagnostic preserves the current WQHD Stage-A crop and Stage-B +320 HStart behavior.\n"
        "The snapshot is captured once after native A8E6 and before the +320 offset.\n"
        "Apply individual sectors in order: 88000, 5F000, 7D000, 7F000.\n"
        "Restore individual sectors in order: 7F000, 7D000, 5F000, 88000.\n"
        "Do NOT use rtd_isp_write.py patch-set; its fill-only sort may apply 7D000 before 88000.\n"
        "Do NOT use rtd_isp_write.py patch-set --revert; its sort order is not the required restore order.\n"
        "No combined flash image is created; EDID sector 25000 is excluded.\n",
        encoding="utf-8",
    )
    return manifest


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument(
        "--output-dir",
        type=Path,
        default=PKG / "candidate_NOT_FLASHED_20261221",
    )
    args = parser.parse_args()
    manifest = build_candidate(args.output_dir)
    print("Status:", manifest["status"])
    print("Output:", args.output_dir)
    print("Assembled lengths:", manifest["assembled_lengths"])
    print("Sector pairs:")
    for address, row in manifest["sector_pairs"].items():
        print(address, row)


if __name__ == "__main__":
    main()
