#!/usr/bin/env python3
"""Prepare the final-scope 8-case C/L/R patch from the flashed WQHD state.

The existing WQHD candidate is regenerated from the pinned 2026-12-19 D dump,
then its five code-sector NEW images are treated as the 2026-12-20 post-write
baseline (their hashes are pinned to the independently verified readback).
No flash image is created and no hardware write is performed.
"""
from __future__ import annotations

import hashlib
import json
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PKG = ROOT / "patchset_D_E030_multires_crop_v2_final"
SRC = PKG / "source"
OUT_DEFAULT = PKG / "candidate_NOT_FLASHED_20261221"
OLD_BUILDER = ROOT / "tools" / "build_D_E030_native_crop_candidate.py"
SECTOR_28000 = ROOT / "readback_D_aspect_v4_20261216_095426" / "sector_28000.bin"

POST_WRITE_HASHES = {
    0x25000: "bd9de8310070b4d0bea6b67da28ac1ccb1f171a6c7d0034cbe2650891b48aa52",
    0x30000: "e185e74830ebcbd45c30fe323aa444bb7ff8e1b7142ad844304a9f1e2d4886d6",
    0x3E000: "2e9900a73ce96eccf459c35a456707d32dfe9076774ee541fbd11da505f0979d",
    0x3F000: "5a974c600ea2ed6a104f29c7e0bb19d216e55608af2754bc74a3ada86e426fe1",
    0x5F000: "c69216bcad055963389b4bf06caa50c840d18b1531ca42801c116f2e88eb9855",
    0x88000: "33293bebf26ac5a2ff36e0c00fb8856898478fab099327e6c912e52aa33d95c0",
}
SECTOR_28000_GIT_BLOB_SHA = "7d2c64a027c5a34fbfe01b0119d0bd598342a179"
TEXT_LOOKUPS = (
    (0x710, "12 9A E9 74 4D F0", "90 78 00 02 02 5E"),
    (0x71D, "12 9A E9 74 4E F0", "90 78 14 02 02 5E"),
    (0x72A, "12 9A E9 74 26 F0", "90 78 28 02 02 5E"),
    (0x736, "12 9A E9 74 4E F0", "90 78 3C 02 02 5E"),
    (0x742, "12 9A E9 74 4E F0", "90 78 50 02 02 5E"),
)


def sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def git_blob_sha(data: bytes) -> str:
    return hashlib.sha1(b"blob " + str(len(data)).encode() + b"\0" + data).hexdigest()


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

    # Rebuild the exact already-flashed WQHD code candidate from the pinned
    # 2026-12-19 physical image; its NEW hashes must equal post-write readback.
    with tempfile.TemporaryDirectory(prefix="d_e030_wqhd_baseline_") as td:
        previous_dir = Path(td) / "previous_wqhd"
        subprocess.run(
            [sys.executable, str(OLD_BUILDER), "--output-dir", str(previous_dir)],
            check=True,
        )
        previous = {}
        for address in (0x30000, 0x3E000, 0x3F000, 0x5F000, 0x88000):
            data = load_sector(previous_dir / f"sector_{address:05X}_new.bin")
            expected = POST_WRITE_HASHES[address]
            if sha(data) != expected:
                raise SystemExit(
                    f"FAIL: regenerated flashed sector 0x{address:05X} "
                    f"hash {sha(data)} != post-write {expected}"
                )
            previous[address] = data

    # These three sectors were not modified by the 2026-12-20 WQHD write.
    from current_d_full_readback import read_sector as read_current_sector
    current = {
        0x00000: read_current_sector(0x00000),
        0x28000: load_sector(SECTOR_28000),
        0x87000: read_current_sector(0x87000),
    }
    if git_blob_sha(current[0x28000]) != SECTOR_28000_GIT_BLOB_SHA:
        raise SystemExit("FAIL: sector 0x28000 is not the pinned physical readback file")

    # Verify current OSD entry points, mode-text lookup calls, and erased caves.
    s0, s28, s87 = current[0x00000], current[0x28000], current[0x87000]
    if s0[0x0312:0x0318] != bytes.fromhex("90 F8 C9 02 02 04"):
        raise SystemExit("FAIL: D B1:0312 active-input getter thunk fingerprint changed")
    if s0[0xDFE:0xE04] != bytes.fromhex("90 FE FB 02 02 4C"):
        raise SystemExit("FAIL: current B0:0DFE OSD reapply entry changed")
    for off, original, _patch in TEXT_LOOKUPS:
        if s28[off:off + 6] != bytes.fromhex(original):
            raise SystemExit(f"FAIL: OSD text lookup at 0x{0x28000 + off:05X} changed")
    if s87[0x41A:0x41D] != bytes.fromhex("40 1A D0"):
        raise SystemExit("FAIL: current B8:741A output-window hook changed")
    if s87[0x5C3:0x5C6] != bytes.fromhex("02 71 2C"):
        raise SystemExit("FAIL: current B8:75C3 output-window hook changed")
    if s87[0x700:0x9F6] != b"\xFF" * (0x9F6 - 0x700):
        raise SystemExit("FAIL: bank8:7700..79F5 is not an erased code/data cave")

    # Verify that the already-flashed WQHD code path is the expected baseline.
    s3b, s3e, s3f, s5f, s88 = (
        previous[0x30000], previous[0x3E000], previous[0x3F000],
        previous[0x5F000], previous[0x88000],
    )
    if s3b[0x4AA:0x4B0] != bytes.fromhex("90 FE F4 02 02 28"):
        raise SystemExit("FAIL: flashed B3:04AA does not dispatch to Stage B")
    if s3e[0x43:0x46] != bytes.fromhex("12 FF DD"):
        raise SystemExit("FAIL: flashed E043 does not call the pre-A8CA wrapper")
    if s3f[0xFDD:0x1000] == b"\xFF" * 0x23:
        raise SystemExit("FAIL: flashed FFDD wrapper is missing")
    if s5f[0xEF4:0xEFA] != bytes.fromhex("90 FF FF 12 A8 E6"):
        raise SystemExit("FAIL: flashed Stage-B helper entry fingerprint changed")
    if s88[0x28:] != b"\xFF" * (0x1000 - 0x28):
        raise SystemExit("FAIL: current WQHD helper sector has unexpected data beyond old helper")

    # Assemble all new code. The OSD helper is deliberately separated from
    # the pre-A8CA helper so neither entry path overwrites the other.
    sys.path.insert(0, str(ROOT / "tools"))
    subprocess.run([sys.executable, str(ROOT / "tools" / "build_aspect_v3_code.py")], check=True)
    v3_build = ROOT / "patchset_D_aspect_horizontal_v3" / "build_preview"
    output_handler = assemble_source(SRC / "aspect_output_hooks_multires.asm", 0x7700)
    text_wrappers = (v3_build / "aspect_text_wrappers_v3.bin").read_bytes()
    text_labels = (v3_build / "aspect_text_labels_v3.bin").read_bytes()
    stage_a = assemble_source(SRC / "pre_a8ca_final_width_helper.asm", 0x8000)
    osd_helper = assemble_source(SRC / "osd_reapply_final_helper.asm", 0x8600)
    stage_b = assemble_source(SRC / "post_a8e6_final_hstart_wrapper.asm", 0xFEF4)
    osd_wrapper = assemble_source(SRC / "osd_reapply_entry_wrapper.asm", 0x79F0)

    if not (0 < len(output_handler) <= 0x100) or len(text_wrappers) != 100 or len(text_labels) != 348:
        raise SystemExit("FAIL: unexpected output/text code lengths")
    if len(osd_wrapper) != 6 or osd_wrapper != bytes.fromhex("90 FE FB 02 86 00"):
        raise SystemExit(f"FAIL: unexpected OSD wrapper bytes: {osd_wrapper.hex(' ')}")
    if len(stage_a) > 0x600:
        raise SystemExit(f"FAIL: Stage A overlaps OSD helper ({len(stage_a)} bytes)")
    if 0x8600 + len(osd_helper) > 0x9000:
        raise SystemExit(f"FAIL: OSD helper exceeds bank8 sector ({len(osd_helper)} bytes)")
    if len(stage_b) > 0x0F8:
        raise SystemExit(f"FAIL: Stage B exceeds 248-byte guarded budget (268-byte region, 20-byte reserve): {len(stage_b)} bytes")
    forbidden_xdata = [*range(0xDDE0, 0xDDF4), 0xDDF8]
    for address in forbidden_xdata:
        literal = bytes((0x90, address >> 8, address & 0xFF))
        if literal in stage_a or literal in stage_b or literal in osd_helper or literal in output_handler:
            raise SystemExit(f"FAIL: unsafe XDATA literal {address:04X} found in new code")

    targets = {}
    # B0:0DFE -> bank8:79F0 -> B8:8600 OSD reapply helper.
    t = bytearray(s0)
    t[0xDFE:0xE04] = bytes.fromhex("90 79 F0 02 02 5E")
    targets[0x00000] = bytes(t)

    # Five OSD label lookups -> bank8 text wrappers.
    t = bytearray(s28)
    for off, _original, patch in TEXT_LOOKUPS:
        t[off:off + 6] = bytes.fromhex(patch)
    targets[0x28000] = bytes(t)

    # Replace only the existing Stage-B helper span in the flashed 5F000 sector.
    t = bytearray(s5f)
    old_span = 137
    span = max(old_span, len(stage_b))
    t[0xEF4:0xEF4 + span] = stage_b + b"\xFF" * (span - len(stage_b))
    targets[0x5F000] = bytes(t)

    # Install output-window handler, five labels, and OSD entry wrapper in bank8.
    t = bytearray(s87)
    t[0x700:0x700 + len(output_handler)] = output_handler
    t[0x800:0x800 + len(text_wrappers)] = text_wrappers
    t[0x880:0x880 + len(text_labels)] = text_labels
    t[0x9F0:0x9F0 + len(osd_wrapper)] = osd_wrapper
    t[0x41A:0x41D] = bytes.fromhex("02 77 00")
    t[0x5C3:0x5C6] = bytes.fromhex("02 77 0D")
    targets[0x87000] = bytes(t)

    # Replace the 40-byte Stage-A helper and install the OSD helper at 8600.
    t = bytearray(s88)
    t[:len(stage_a)] = stage_a
    t[0x600:0x600 + len(osd_helper)] = osd_helper
    targets[0x88000] = bytes(t)

    allowed = {
        0x00000: set(range(0xDFE, 0xE04)),
        0x28000: {i for off, _, _ in TEXT_LOOKUPS for i in range(off, off + 6)},
        0x5F000: set(range(0xEF4, 0xEF4 + span)),
        0x87000: (
            set(range(0x700, 0x700 + len(output_handler)))
            | set(range(0x800, 0x800 + len(text_wrappers)))
            | set(range(0x880, 0x880 + len(text_labels)))
            | set(range(0x9F0, 0x9F0 + len(osd_wrapper)))
            | set(range(0x41A, 0x41D))
            | set(range(0x5C3, 0x5C6))
        ),
        0x88000: (
            set(range(0, len(stage_a)))
            | set(range(0x600, 0x600 + len(osd_helper)))
        ),
    }
    for address, target in targets.items():
        original = current.get(address, previous.get(address))
        if original is None:
            raise SystemExit(f"FAIL: missing exact current baseline for 0x{address:05X}")
        changed = {i for i, (a, b) in enumerate(zip(original, target)) if a != b}
        if not changed.issubset(allowed[address]):
            raise SystemExit(
                f"FAIL: unexpected modifications in 0x{address:05X}: "
                f"{sorted(changed - allowed[address])[:12]}"
            )

    output_dir.mkdir(parents=True)
    sector_report = {}
    for address, target in targets.items():
        original = current.get(address, previous.get(address))
        stem = f"sector_{address:05X}"
        (output_dir / f"{stem}_orig.bin").write_bytes(original)
        (output_dir / f"{stem}_new.bin").write_bytes(target)
        sector_report[f"0x{address:05X}"] = {
            "original_sha256": sha(original),
            "new_sha256": sha(target),
            "changed_byte_count": sum(a != b for a, b in zip(original, target)),
        }

    manifest = {
        "status": "PREPARED_NOT_FLASHED_NOT_AUTHORIZED",
        "board": "D",
        "baseline": "2026-12-20 six-sector WQHD write + independent double-readback",
        "baseline_post_write_sector_sha256": {
            f"0x{k:05X}": v for k, v in POST_WRITE_HASHES.items()
        },
        "unchanged_sector_28000_git_blob_sha": SECTOR_28000_GIT_BLOB_SHA,
        "scope": {
            "input_modes": ["2560x1440", "1920x1080"],
            "input_sources": {
                "USB-C": ["C"],
                "HDMI": ["C", "L", "R"],
                "Auto": "active port is resolved by the getter; unsupported getter values pass through",
            },
            "osd_modes": ["4:3", "16:9 C", "16:9 L", "16:9 R", "5:4"],
            "five_four_input_crop": False,
            "720p_crop": False,
            "vertical_crop": False,
            "framebuffer": False,
            "vertical_resampling": False,
            "edid_sector_0x25000_modified": False,
        },
        "active_input_getter": {
            "entry": "B1:0312",
            "thunk_bytes": "90 F8 C9 02 02 04",
            "target": "B2:F8C9",
            "return_register": "R7",
            "values": {"USB-C": 3, "HDMI": 4},
            "auto_mode": "uses the actual active input returned by the getter",
        },
        "mode_code_map": {
            "1": "2560x1440 USB-C C",
            "2": "2560x1440 HDMI C",
            "3": "2560x1440 HDMI L",
            "4": "2560x1440 HDMI R",
            "5": "1920x1080 USB-C C",
            "6": "1920x1080 HDMI C",
            "7": "1920x1080 HDMI L",
            "8": "1920x1080 HDMI R",
        },
        "stage_b_hstart_adjustments": {
            "1": 240, "2": 0, "3": -320, "4": 320,
            "5": 240, "6": 0, "7": -240, "8": 240,
        },
        "hstart_calibration_model": {
            "a8e6_native_baseline": "max(0x0A, active_height - 0x03CD) - 2",
            "hdmi_effective_path_displacement_model": "active_width / 8",
            "evidence": "WQHD D hardware result 2026-12-20: +320 path is centered on USB-C and displaced right on HDMI; this establishes the effective WQHD correction, not the internal cause.",
            "1080p_status": "240px shift is the proportional W/8 model; it is not a direct D-board measurement and requires final panel validation.",
            "probe": "WQHD USB-C marker 1 temporarily uses +240 instead of target +320 (minus 80 px) solely to identify whether the USB-C marker controls the live HStart path; not a final calibration.",
        },
        "assembled_lengths": {
            "stage_a_B8_8000": len(stage_a),
            "osd_helper_B8_8600": len(osd_helper),
            "stage_b_B5_FEF4": len(stage_b),
            "osd_wrapper_B8_79F0": len(osd_wrapper),
            "output_handler_B8_7700": len(output_handler),
            "text_wrappers_B8_7800": len(text_wrappers),
            "text_labels_B8_7880": len(text_labels),
        },
        "sector_pairs": sector_report,
        "unchanged_but_verified_existing_wqhd_code_sectors": {
            "0x30000": POST_WRITE_HASHES[0x30000],
            "0x3E000": POST_WRITE_HASHES[0x3E000],
            "0x3F000": POST_WRITE_HASHES[0x3F000],
        },
        "combined_flash_image_created": False,
        "flash_performed": False,
        "flash_authorized": False,
        "diagnostic_probe": {"case": "WQHD USB-C C", "marker": 1, "stage_b_offset": 240, "target_offset": 320, "delta_px": -80, "other_markers_unchanged": True},
    }
    (output_dir / "manifest.prepared.json").write_text(
        json.dumps(manifest, indent=2) + "\n", encoding="utf-8"
    )
    (output_dir / "PREPARED_NOT_FLASHED.txt").write_text(
        "D E030 final-scope 8-case C/L/R patchset prepared for review only.\n"
        "NOT FLASHED. NO FLASH AUTHORIZATION. DO NOT WRITE TO THE BOARD.\n"
        "Five sector pairs: 00000, 28000, 5F000, 87000, 88000.\n"
        "The already-flashed WQHD sectors 30000, 3E000, 3F000 are verified and unchanged.\n"
        "EDID sector 25000 is excluded. No combined image is created.\n",
        encoding="utf-8",
    )
    return manifest


def load_sector_prefix(path: Path) -> bytes:
    data = path.read_bytes()
    if len(data) > 0x1000:
        raise SystemExit(f"FAIL: {path} unexpectedly exceeds one sector")
    return data


def main() -> None:
    import argparse
    parser = argparse.ArgumentParser()
    parser.add_argument("--output-dir", type=Path, default=OUT_DEFAULT)
    args = parser.parse_args()
    manifest = build_candidate(args.output_dir)
    print("PASS: existing flashed WQHD sector hashes match independent post-write readback.")
    print("PASS: current untouched sectors and OSD code caves match pinned readbacks.")
    print("PASS: multi-resolution helpers assembled and fit their reserved regions.")
    print("PASS: only five declared current sectors changed.")
    print("PREPARED_NOT_FLASHED_NOT_AUTHORIZED")
    print("Assembled lengths:", manifest["assembled_lengths"])
    print("Output:", args.output_dir)


if __name__ == "__main__":
    main()
