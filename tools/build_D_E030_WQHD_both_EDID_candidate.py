#!/usr/bin/env python3
"""Prepare a readback-pinned D E030 + WQHD-both-input EDID candidate.

Creates sector orig/new pairs only. Never creates a combined flash image,
never writes flash, and never authorizes flashing.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import shutil
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PATCHSET = ROOT / "patchset_D_E030_WQHD_both_EDID_v1"
sys.path.insert(0, str(ROOT / "tools"))

from build_D_E030_native_crop_candidate import build_candidate as build_e030_candidate  # noqa: E402
from current_d_full_readback import FULL_DUMP_SHA256, load_full_dump  # noqa: E402

SECTOR = 0x25000
SECTOR_SIZE = 0x1000
TYPEC_REL = 0x859
HDMI_REL = 0x959
EDID_SIZE = 0x100
WQHD_DTD_OFFSET = 0x36
RANGE_MAX_PIXEL_CLOCK_OFFSET = 0x75
TMDS_225 = 0x2D
TMDS_250 = 0x32

HARDWARE_CAVEAT = (
    "The project hardware record docs/hardware.md lists RTD2556VD nominal "
    "input/eDP output up to 1920x1200@75. WQHD 2560x1440 is therefore an "
    "experimental mode beyond that nominal resolution rating. The 250 MHz "
    "HDMI VSDB ceiling is a conservative advertised TMDS limit, not proof "
    "that this board's complete HDMI-to-panel path is rated for WQHD."
)


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def checksum_ok(block: bytes) -> bool:
    return len(block) == 128 and (sum(block) & 0xFF) == 0


def fix_checksum(edid: bytearray, block_start: int) -> None:
    edid[block_start + 127] = (-sum(edid[block_start:block_start + 127])) & 0xFF


def validate_edid(edid: bytes, label: str) -> None:
    if len(edid) != EDID_SIZE:
        raise ValueError(f"{label}: expected 256 bytes, got {len(edid)}")
    if edid[:8] != bytes.fromhex("00 FF FF FF FF FF FF 00"):
        raise ValueError(f"{label}: invalid EDID header")
    if edid[126] != 1:
        raise ValueError(f"{label}: expected exactly one CTA extension")
    if not checksum_ok(edid[:128]) or not checksum_ok(edid[128:]):
        raise ValueError(f"{label}: invalid base or extension checksum")
    if edid[128] != 0x02 or edid[129] != 0x03:
        raise ValueError(f"{label}: expected CTA-861 extension")


def parse_dtd(edid: bytes) -> dict:
    d = edid[WQHD_DTD_OFFSET:WQHD_DTD_OFFSET + 18]
    if len(d) != 18 or (d[0] == 0 and d[1] == 0):
        raise ValueError("preferred detailed timing descriptor is absent")
    pixel_clock_hz = int.from_bytes(d[0:2], "little") * 10_000
    hactive = d[2] | ((d[4] & 0xF0) << 4)
    hblank = d[3] | ((d[4] & 0x0F) << 8)
    vactive = d[5] | ((d[7] & 0xF0) << 4)
    vblank = d[6] | ((d[7] & 0x0F) << 8)
    htotal = hactive + hblank
    vtotal = vactive + vblank
    refresh_hz = pixel_clock_hz / (htotal * vtotal)
    return {
        "pixel_clock_hz": pixel_clock_hz,
        "pixel_clock_mhz": round(pixel_clock_hz / 1_000_000, 3),
        "hactive": hactive,
        "hblank": hblank,
        "htotal": htotal,
        "vactive": vactive,
        "vblank": vblank,
        "vtotal": vtotal,
        "refresh_hz": round(refresh_hz, 3),
    }


def find_range_max_clock_offset(edid: bytes) -> int:
    # The base block's range-limits descriptor begins at byte 108.
    for pos in range(54, 126, 18):
        d = edid[pos:pos + 18]
        if d[:5] == bytes.fromhex("00 00 00 FD 00"):
            return pos + 9
    raise ValueError("range-limits descriptor not found")


def find_hdmi_vsdb_max_tmds_offset(edid: bytes) -> int:
    ext = edid[128:256]
    dtd_offset = ext[2]
    if not 4 <= dtd_offset <= 127:
        raise ValueError(f"invalid CTA DTD offset: 0x{dtd_offset:02X}")
    found = []
    pos = 4
    while pos < dtd_offset:
        header = ext[pos]
        tag = header >> 5
        length = header & 0x1F
        end = pos + 1 + length
        if end > dtd_offset:
            raise ValueError("CTA data block crosses DTD offset")
        payload = ext[pos + 1:end]
        if tag == 3 and length >= 7 and payload[:3] == bytes.fromhex("03 0C 00"):
            found.append(128 + pos + 1 + 6)
        pos = end
    if len(found) != 1:
        raise ValueError(f"expected one HDMI VSDB, found {len(found)}")
    return found[0]


def assert_wqhd_timing(info: dict, label: str) -> None:
    expected = {
        "pixel_clock_hz": 241_500_000,
        "hactive": 2560,
        "hblank": 160,
        "htotal": 2720,
        "vactive": 1440,
        "vblank": 41,
        "vtotal": 1481,
    }
    for key, value in expected.items():
        if info[key] != value:
            raise ValueError(f"{label}: {key}={info[key]} expected {value}")


def build_candidate(output_dir: Path) -> dict:
    if output_dir.exists():
        raise SystemExit(f"FAIL: output directory already exists: {output_dir}")

    full = load_full_dump()  # verifies the pinned 1 MiB SHA-256
    sector_orig = full[SECTOR:SECTOR + SECTOR_SIZE]
    if len(sector_orig) != SECTOR_SIZE:
        raise ValueError("EDID sector is not 4096 bytes")

    typec_orig = bytes(sector_orig[TYPEC_REL:TYPEC_REL + EDID_SIZE])
    hdmi_orig = bytes(sector_orig[HDMI_REL:HDMI_REL + EDID_SIZE])
    validate_edid(typec_orig, "current Type-C")
    validate_edid(hdmi_orig, "current HDMI")

    typec_timing = parse_dtd(typec_orig)
    hdmi_timing = parse_dtd(hdmi_orig)
    assert_wqhd_timing(typec_timing, "current Type-C")
    if (hdmi_timing["hactive"], hdmi_timing["vactive"]) != (2048, 1536):
        raise ValueError(f"current HDMI preferred timing changed: {hdmi_timing}")

    typec_range = find_range_max_clock_offset(typec_orig)
    hdmi_range = find_range_max_clock_offset(hdmi_orig)
    typec_vsdb = find_hdmi_vsdb_max_tmds_offset(typec_orig)
    hdmi_vsdb = find_hdmi_vsdb_max_tmds_offset(hdmi_orig)

    if typec_orig[typec_range] != 0x19:
        raise ValueError("current Type-C range max pixel clock is not 250 MHz")
    if hdmi_orig[hdmi_range] != 0x14:
        raise ValueError("current HDMI range max pixel clock is not 200 MHz")
    if typec_orig[typec_vsdb] != TMDS_225 or hdmi_orig[hdmi_vsdb] != TMDS_225:
        raise ValueError("current HDMI VSDB max TMDS is not 225 MHz on both EDIDs")

    # Type-C already prefers WQHD. Raise its CTA HDMI-VSDB ceiling to match
    # the new HDMI EDID; DP Alt Mode itself is not modified.
    typec_new = bytearray(typec_orig)
    typec_new[typec_vsdb] = TMDS_250
    fix_checksum(typec_new, 128)

    # HDMI keeps its own CTA video/audio/vendor blocks (including console
    # fallback VICs), but adopts the same preferred WQHD DTD and 250 MHz caps.
    hdmi_new = bytearray(hdmi_orig)
    hdmi_new[WQHD_DTD_OFFSET:WQHD_DTD_OFFSET + 18] = typec_orig[
        WQHD_DTD_OFFSET:WQHD_DTD_OFFSET + 18
    ]
    hdmi_new[hdmi_range] = typec_orig[typec_range]
    hdmi_new[hdmi_vsdb] = TMDS_250
    fix_checksum(hdmi_new, 0)
    fix_checksum(hdmi_new, 128)

    validate_edid(bytes(typec_new), "candidate Type-C")
    validate_edid(bytes(hdmi_new), "candidate HDMI")
    assert_wqhd_timing(parse_dtd(bytes(typec_new)), "candidate Type-C")
    assert_wqhd_timing(parse_dtd(bytes(hdmi_new)), "candidate HDMI")

    for label, edid, range_offset, vsdb_offset in (
        ("Type-C", typec_new, typec_range, typec_vsdb),
        ("HDMI", hdmi_new, hdmi_range, hdmi_vsdb),
    ):
        if edid[range_offset] != 0x19:
            raise ValueError(f"{label}: target range max pixel clock is not 250 MHz")
        if edid[vsdb_offset] != TMDS_250:
            raise ValueError(f"{label}: target max TMDS is not 250 MHz")

    # Verify HDMI CTA fallback data remains byte-for-byte identical except
    # for the VSDB max-TMDS byte and the CTA checksum.
    expected_hdmi_ext = bytearray(hdmi_orig[128:256])
    expected_hdmi_ext[hdmi_vsdb - 128] = TMDS_250
    expected_hdmi_ext[127] = (-sum(expected_hdmi_ext[:127])) & 0xFF
    if bytes(hdmi_new[128:256]) != bytes(expected_hdmi_ext):
        raise ValueError("HDMI CTA fallback extension changed beyond VSDB/checksum")

    # Verify Type-C's CTA data blocks are unchanged except VSDB/checksum.
    expected_typec_ext = bytearray(typec_orig[128:256])
    expected_typec_ext[typec_vsdb - 128] = TMDS_250
    expected_typec_ext[127] = (-sum(expected_typec_ext[:127])) & 0xFF
    if bytes(typec_new[128:256]) != bytes(expected_typec_ext):
        raise ValueError("Type-C CTA extension changed beyond VSDB/checksum")

    # Verify HDMI base block changes are exactly DTD, range max clock, checksum.
    expected_hdmi_base = bytearray(hdmi_orig[:128])
    expected_hdmi_base[WQHD_DTD_OFFSET:WQHD_DTD_OFFSET + 18] = typec_orig[
        WQHD_DTD_OFFSET:WQHD_DTD_OFFSET + 18
    ]
    expected_hdmi_base[hdmi_range] = typec_orig[typec_range]
    expected_hdmi_base[127] = (-sum(expected_hdmi_base[:127])) & 0xFF
    if bytes(hdmi_new[:128]) != bytes(expected_hdmi_base):
        raise ValueError("HDMI base block changed beyond preferred DTD/range/checksum")
    if bytes(typec_new[:128]) != typec_orig[:128]:
        raise ValueError("Type-C base block unexpectedly changed")

    sector_new = bytearray(sector_orig)
    sector_new[TYPEC_REL:TYPEC_REL + EDID_SIZE] = typec_new
    sector_new[HDMI_REL:HDMI_REL + EDID_SIZE] = hdmi_new
    allowed = (
        set(range(TYPEC_REL, TYPEC_REL + EDID_SIZE))
        | set(range(HDMI_REL, HDMI_REL + EDID_SIZE))
    )
    changed = {i for i, (a, b) in enumerate(zip(sector_orig, sector_new)) if a != b}
    if not changed.issubset(allowed):
        raise ValueError(f"unexpected EDID-sector changes: {sorted(changed - allowed)}")

    # Rebuild the five E030 code sectors from their own strict pinned builder.
    with tempfile.TemporaryDirectory(prefix="d-e030-wqhd-both-edid-") as tmp:
        e030_dir = Path(tmp) / "e030"
        e030_manifest = build_e030_candidate(e030_dir)
        output_dir.mkdir(parents=True)
        sector_report = {}
        for address_text, info in e030_manifest["sector_pairs"].items():
            address = int(address_text, 16)
            stem = f"sector_{address:05X}"
            for suffix in ("orig", "new"):
                shutil.copyfile(
                    e030_dir / f"{stem}_{suffix}.bin",
                    output_dir / f"{stem}_{suffix}.bin",
                )
            sector_report[address_text] = info

    # The EDID sector pair is added to the five E030 code-sector pairs.
    (output_dir / "sector_25000_orig.bin").write_bytes(sector_orig)
    (output_dir / "sector_25000_new.bin").write_bytes(bytes(sector_new))
    (output_dir / "edid_typec_orig.bin").write_bytes(typec_orig)
    (output_dir / "edid_typec_new.bin").write_bytes(bytes(typec_new))
    (output_dir / "edid_hdmi_orig.bin").write_bytes(hdmi_orig)
    (output_dir / "edid_hdmi_new.bin").write_bytes(bytes(hdmi_new))

    sector_report["0x25000"] = {
        "original_sha256": sha256(sector_orig),
        "new_sha256": sha256(bytes(sector_new)),
        "changed_byte_count": len(changed),
    }
    sector_report = dict(sorted(sector_report.items(), key=lambda item: int(item[0], 16)))

    manifest = {
        "full_readback_sha256": FULL_DUMP_SHA256,
        "status": "PREPARED_NOT_FLASHED_NOT_AUTHORIZED",
        "board": "D",
        "target": (
            "2560x1440 preferred input on both HDMI and Type-C; E030 supports "
            "exact horizontal center crops for WQHD, 1080p and 1200p inputs"
        ),
        "supported_input_modes": [
            {"input": "2560x1440", "active": "1920x1440", "crop_each_side": 320, "marker": 1},
            {"input": "1920x1080", "active": "1440x1080", "crop_each_side": 240, "marker": 2},
            {"input": "1920x1200", "active": "1600x1200", "crop_each_side": 160, "marker": 3},
        ],
        "edid": {
            "typec": {
                "current_preferred_timing": typec_timing,
                "candidate_preferred_timing": parse_dtd(bytes(typec_new)),
                "range_max_pixel_clock_mhz": 250,
                "hdmi_vsdb_max_tmds_mhz": 250,
                "changed_fields": ["CTA HDMI VSDB max TMDS 225 -> 250 MHz", "CTA checksum"],
            },
            "hdmi": {
                "current_preferred_timing": hdmi_timing,
                "candidate_preferred_timing": parse_dtd(bytes(hdmi_new)),
                "range_max_pixel_clock_mhz": 250,
                "hdmi_vsdb_max_tmds_mhz": 250,
                "cta_fallback_modes_preserved": True,
                "changed_fields": [
                    "preferred DTD -> 2560x1440@59.95, 241.5 MHz",
                    "range max pixel clock 200 -> 250 MHz",
                    "CTA HDMI VSDB max TMDS 225 -> 250 MHz",
                    "base and CTA checksums",
                ],
            },
            "edid_blocks_byte_identical": False,
            "shared_preferred_timing_and_clock_limits": True,
            "reason_cta_differs": "HDMI CTA fallback VICs are preserved for console compatibility",
        },
        "input_path_convergence": {
            "status": "STATIC_COMMON_PATH_CONFIRMED",
            "source_transition_cases": [
                {"r6": 2, "dd02_state": 2, "dd03_upper_nibble": "0x20"},
                {"r6": 3, "dd02_state": 2, "dd03_upper_nibble": "0x30"},
            ],
            "dispatch": "B3:921E reads DD02 & 0x1F; state 2 dispatches to B3:F15F",
            "shared_refresh_path": [
                "B3:F15F -> B3:EFAF -> B3:E030 -> B3:A8CA (Stage A)",
                "B3:F15F -> B3:FCEA -> B3:04AA -> B5:A8E6 (Stage B)",
            ],
            "physical_connector_mapping": "NOT_PROVEN_BY_STATIC_LABELS",
            "note": (
                "Both observed source-transition cases converge on the same "
                "crop refresh path. The firmware does not label R6=2 versus "
                "R6=3 as HDMI versus Type-C; final connector mapping requires "
                "a hardware observation."
            ),
            "regression_test": "tests/test_D_E030_both_input_convergence_20261220.py",
        },
        "one_shot_marker": {
            "space": "internal RAM",
            "address": "0x45",
            "reset_cleared": True,
            "reset_stack_pointer": "0x53",
        },
        "marker_storage_evidence": {
            "status": "INTERNAL_RAM_BELOW_RESET_STACK",
            "space": "internal RAM",
            "marker_address": "0x45",
            "reset_entry": "B0:0000 -> B0:233A",
            "reset_iram_clear_range": "0x00-0xFF inclusive",
            "reset_stack_pointer": "0x53",
            "below_stack": True,
            "current_decomp_gap": "no DAT_INTMEM_45 symbol in current dev_b0..dev_b8 exports",
            "decompiler_symbol_reference": False,
            "r0_r1_immediate_pointer_setup_in_full_readback": False,
            "rejected_xdata_markers": {
                "0xDDF8": "CDD9 initialization path uses destination D8:7C and count 0xD801; the wrapping write range covers DDF8",
                "0xD866": "B7:D45D calls four-byte 181D writer with DPTR D863, covering D863-D866",
            },
            "remaining_caveat": (
                "No DAT_INTMEM_45 symbol appears in the current Ghidra C exports, "
                "and no MOV R0/R1,#0x45 immediate pointer setup was found in the "
                "pinned readback. Unclassified code/data and arbitrary computed "
                "indirect internal-RAM pointers are not fully excluded; Stage A "
                "clears the marker at entry."
            ),
            "regression_test": "tests/test_D_E030_internal_marker_safety_20261220.py",
        },
        "hardware_caveat": HARDWARE_CAVEAT,
        "e030_sector_pairs": e030_manifest["sector_pairs"],
        "sector_pairs": sector_report,
        "changed_byte_count_sector_0x25000": len(changed),
        "combined_flash_image_created": False,
        "flash_performed": False,
        "flash_authorized": False,
    }
    (output_dir / "manifest.prepared.json").write_text(
        json.dumps(manifest, indent=2) + "\n", encoding="utf-8"
    )
    (output_dir / "PREFLIGHT.txt").write_text(
        "D E030 + WQHD-both-input EDID candidate preflight\n"
        "Base: pinned 2026-12-19 D full readback.\n"
        "Type-C and HDMI both prefer 2560x1440@59.95 (241.5 MHz).\n"
        "E030 exact-mode crop support: 2560x1440->1920x1440 (320 px/side); 1920x1080->1440x1080 (240 px/side); 1920x1200->1600x1200 (160 px/side).\n"
        "Both range max pixel clock and HDMI VSDB max TMDS are 250 MHz.\n"
        "HDMI CTA fallback VICs are preserved; only its preferred DTD and clock limits change.\n"
        "Five E030 code sectors plus EDID sector 0x25000; six sector pairs total.\n"
        "Static input-path audit: R6=2 and R6=3 both converge on the shared F15F crop path.\n"
        "The firmware does not label which R6 branch is HDMI versus Type-C; confirm connector mapping on hardware.\n"
        "One-shot marker: internal RAM 0x45; reset clears IRAM 0x00-0xFF and sets SP=0x53.\n"
        "Rejected XDATA markers: DDF8 (CDD9 range crosses it) and D866 (181D writes D863-D866).\n"
        "Static marker audit: no DAT_INTMEM_45 symbol or R0/R1 immediate pointer setup to 0x45 was found.\n"
        + HARDWARE_CAVEAT + "\n"
        "NOT FLASHED. NO AUTHORIZATION. No combined flash image is created.\n",
        encoding="utf-8",
    )
    (output_dir / "PREPARED_NOT_FLASHED.txt").write_text(
        "D E030 + WQHD-both-input EDID sector pairs prepared from the pinned D readback.\n"
        "NOT FLASHED. NO FLASH AUTHORIZATION. DO NOT WRITE TO THE BOARD.\n"
        "Six orig/new sector pairs: 25000, 30000, 3E000, 3F000, 5F000, 88000.\n"
        "No combined flash image is created. HDMI CTA fallback VICs are preserved.\n"
        "WQHD HDMI remains experimental beyond the RTD2556VD nominal resolution rating.\n"
        "Stage-A/Stage-B marker is internal RAM 0x45 (below reset SP=0x53).\n"
        "DDF8 and D866 are rejected XDATA locations; see marker_storage_evidence in manifest.\n",
        encoding="utf-8",
    )
    return manifest


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument(
        "--output-dir",
        type=Path,
        default=PATCHSET / "candidate_NOT_FLASHED_20261220",
    )
    args = parser.parse_args()
    manifest = build_candidate(args.output_dir)
    print("PASS: current full D readback hash and all E030 sector preconditions matched.")
    print("PASS: Type-C and HDMI target EDIDs have valid checksums and matching WQHD timing.")
    print("PASS: HDMI CTA fallback modes preserved; only six declared sectors prepared.")
    print("Prepared six orig/new sector pairs. NOT FLASHED; NO AUTHORIZATION.")
    print(f"Output: {args.output_dir}")
    print("Changed bytes in EDID sector 0x25000:", manifest["changed_byte_count_sector_0x25000"])


if __name__ == "__main__":
    main()
