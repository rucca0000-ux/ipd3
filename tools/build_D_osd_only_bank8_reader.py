#!/usr/bin/env python3
"""Build the isolated D-board OSD text-reader patch-set.

This creates four 4 KiB sector pairs for tools/rtd_isp_write.py patch-set.
It does not write to hardware and deliberately excludes Stage-A/Stage-B,
output-window hooks, and the OSD reapply hook.
"""
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path

from asm8051_subset import assemble
from build_aspect_v3_code import EXPECTED, LABELS, LOOKUP_HOOKS, ORDER

ROOT = Path(__file__).resolve().parents[1]
DUMP = ROOT / "readback_D_full_20261219" / "current_D_full_20261219.bin"
SRC = ROOT / "patchset_D_osd_bank8_reader_isolated" / "source"
V3_SRC = ROOT / "patchset_D_aspect_horizontal_v3" / "source"

SECTOR_SIZE = 0x1000
EXPECTED_DUMP_SHA256 = "99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1"
EXPECTED_ORIG = {
    0x28000: "e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90",
    0x29000: "704340686865c242e09c846213547bc1489c404c4f0dad2061f53ce4c77321f0",
    0x2F000: "ed5a497b5b501f80910e87a509c5dc1ef35c2450d83d0d1c26b71d6d327b3f87",
    0x87000: "6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4",
}
EXPECTED_READER_WRAPPER_SHA256 = "fe8fd91e9bdc964e578d52480ba9ea21958b9b786e83f856e5e20cc8b2ac5527"
EXPECTED_BANK8_READER_SHA256 = "a2e2a731d4eadffb5f18008ce1916fe1841f62bb4af25dc3e0ff28bbb2decb44"
EXPECTED_NEW = {
    0x28000: "c7f2180a5fcee038d4a077e3ef11f23e43793293fb64b27f17d094a88b1dbfb5",
    0x29000: "f96de267974bf0c3ddce7bf87e9a7581e47427a0bfa7872785509583ab208450",
    0x2F000: "0c2f94e708611bb9de2092d77560af65598d130f66cab451c984208451ff6127",
    0x87000: "4ca6ea4910fb76d5c50648ddc68bcd6b5d9f84d65b18afdb5b0cc538c5de4305",
}
SECTOR_ORDER = (0x2F000, 0x87000, 0x29000, 0x28000)


def sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def build(out_dir: Path) -> dict:
    dump = DUMP.read_bytes()
    if len(dump) != 0x100000:
        raise SystemExit(f"wrong D dump size: {len(dump)}")
    dump_sha = sha(dump)
    if dump_sha != EXPECTED_DUMP_SHA256:
        raise SystemExit(f"D dump SHA256 mismatch: {dump_sha}")

    sectors = {
        addr: bytearray(dump[addr:addr + SECTOR_SIZE])
        for addr in EXPECTED_ORIG
    }
    for addr, expected in EXPECTED_ORIG.items():
        actual = sha(bytes(sectors[addr]))
        if actual != expected:
            raise SystemExit(f"baseline sector {addr:05X} SHA256 mismatch: {actual}")
    original_sectors = {addr: bytes(image) for addr, image in sectors.items()}

    # Reuse the already-tested v3 text wrappers and 12-language label data.
    text_wrappers, _ = assemble(
        (V3_SRC / "aspect_text_wrappers_v3.asm").read_text(encoding="utf-8"),
        0x7800,
    )
    expected_len, expected_sha = EXPECTED["aspect_text_wrappers_v3.asm"][1:]
    if len(text_wrappers) != expected_len or sha(text_wrappers) != expected_sha:
        raise SystemExit("v3 text wrapper source does not match its pinned binary")
    text_labels = b"".join(LABELS[name] * 12 for name in ORDER)
    if len(text_labels) != 348 or sha(text_labels) != (
        "3b0d03e5f6baaecdce1e0e6d18b5dc2fa9144ee83369445bdf03cc63b5d61dbd"
    ):
        raise SystemExit("v3 12-language text label table mismatch")

    reader_wrapper, _ = assemble(
        (SRC / "osd_text_read_wrapper.asm").read_text(encoding="utf-8"),
        0xFFCE,
    )
    bank8_reader, _ = assemble(
        (SRC / "bank8_text_byte_reader.asm").read_text(encoding="utf-8"),
        0x7A00,
    )
    if len(reader_wrapper) != 48:
        raise SystemExit(f"OSD wrapper length changed: {len(reader_wrapper)} (expected 48)")
    if len(bank8_reader) != 18:
        raise SystemExit(f"bank8 reader length changed: {len(bank8_reader)} (expected 18)")
    if sha(reader_wrapper) != EXPECTED_READER_WRAPPER_SHA256:
        raise SystemExit("OSD reader wrapper bytes changed from the tested build")
    if sha(bank8_reader) != EXPECTED_BANK8_READER_SHA256:
        raise SystemExit("bank8 reader bytes changed from the tested build")

    # Sector 28000: five existing text-ID lookups redirect to the five bank8 wrappers.
    s28000 = sectors[0x28000]
    lookup_ranges = []
    for hook in LOOKUP_HOOKS:
        logical = int(hook["function"], 0)
        offset = logical - 0x8000
        patch = bytes.fromhex(hook["bytes"])
        if len(patch) != 6:
            raise SystemExit(f"unexpected lookup hook length for {hook['function']}")
        s28000[offset:offset + len(patch)] = patch
        lookup_ranges.append({
            "sector_offset": f"0x{offset:03X}",
            "length": len(patch),
            "logical_address": hook["function"],
            "wrapper_address": hook["wrapper"],
            "text_id": hook["text_id"],
        })

    # Sector 29000: replace only the OSD byte-reader wrapper entry.
    s29000 = sectors[0x29000]
    if s29000[0xB37:0xB3D] != bytes.fromhex("75 83 00 02 13 F3"):
        raise SystemExit("unexpected original B2:9B37 wrapper bytes")
    s29000[0xB37:0xB3A] = bytes.fromhex("02 FF CE")

    # Sector 2F000: use the erased 50-byte cave at B2:FFCE.
    s2f000 = sectors[0x2F000]
    if s2f000[0xFCE:0x1000] != b"\xFF" * 50:
        raise SystemExit("B2:FFCE code cave is not erased")
    s2f000[0xFCE:0xFCE + len(reader_wrapper)] = reader_wrapper

    # Sector 87000: v3 text wrappers/data plus the new 18-byte bank8 reader.
    s87000 = sectors[0x87000]
    if s87000[0x800:0x864] != b"\xFF" * 100:
        raise SystemExit("B8:7800 text-wrapper area is not erased")
    if s87000[0x880:0x9DC] != b"\xFF" * 348:
        raise SystemExit("B8:7880 text-label area is not erased")
    if s87000[0xA00:0xB40] != b"\xFF" * 0x140:
        raise SystemExit("B8:7A00 bank8-reader cave is not erased")
    s87000[0x800:0x800 + len(text_wrappers)] = text_wrappers
    s87000[0x880:0x880 + len(text_labels)] = text_labels
    s87000[0xA00:0xA00 + len(bank8_reader)] = bank8_reader

    # Output-window hook locations must remain byte-for-byte original.
    for start, end in ((0x41A, 0x42A), (0x5C3, 0x5D3)):
        if s87000[start:end] != original_sectors[0x87000][start:end]:
            raise SystemExit("internal error: output-window bytes changed")

    new_images = {
        0x28000: bytes(s28000),
        0x29000: bytes(s29000),
        0x2F000: bytes(s2f000),
        0x87000: bytes(s87000),
    }
    changed_ranges = {
        "28000": lookup_ranges,
        "29000": [{"sector_offset": "0xB37", "length": 3, "logical_address": "B2:9B37"}],
        "2F000": [{"sector_offset": "0xFCE", "length": len(reader_wrapper), "logical_address": "B2:FFCE"}],
        "87000": [
            {"sector_offset": "0x800", "length": len(text_wrappers), "logical_address": "B8:7800"},
            {"sector_offset": "0x880", "length": len(text_labels), "logical_address": "B8:7880"},
            {"sector_offset": "0xA00", "length": len(bank8_reader), "logical_address": "B8:7A00"},
        ],
    }

    out_dir.mkdir(parents=True, exist_ok=True)
    entries = []
    for addr in SECTOR_ORDER:
        orig = original_sectors[addr]
        new = new_images[addr]
        if sha(new) != EXPECTED_NEW[addr]:
            raise SystemExit(f"new sector {addr:05X} SHA256 mismatch: {sha(new)}")
        stem = f"sector_{addr:05X}"
        (out_dir / f"{stem}_orig.bin").write_bytes(orig)
        (out_dir / f"{stem}_new.bin").write_bytes(new)
        entries.append({
            "sector": f"0x{addr:05X}",
            "orig_sha256": sha(orig),
            "new_sha256": sha(new),
            "changed_ranges": changed_ranges[f"{addr:05X}"],
            "fills_only": all(old == 0xFF for old, fresh in zip(orig, new) if old != fresh),
        })

    manifest = {
        "patch_id": "D_OSD_BANK8_TEXT_READER_ISOLATED_2026-12-22",
        "target": "PCB800869 RTD2556VD board D / LP097QX1",
        "baseline_dump": {
            "path": "readback_D_full_20261219/current_D_full_20261219.bin",
            "sha256": dump_sha,
        },
        "write_sectors": [f"0x{x:05X}" for x in SECTOR_ORDER],
        "sectors": entries,
        "preserved": {
            "output_window_hook_ranges_in_87000": ["0x41A-0x429", "0x5C3-0x5D2"],
            "not_touched_sectors": ["0x00000", "0x5F000", "0x88000", "0x25000"],
            "stage_a": False,
            "stage_b": False,
            "osd_reapply_hook": False,
            "xdata_scratch": False,
            "vertical_geometry": False,
            "hdmi_usbc_geometry": False,
        },
        "reader_contract": {
            "selector_08": "B2 wrapper dispatches to B8:7A00 via real common dispatcher 0x025E",
            "other_selectors": "fall back to original common reader B0:13F3",
            "caller": "B2:879C renderer; direct LCALL references to B2:9B37 are confined to that function",
            "context": "A return byte, effective DPTR, R0, R6, R7, B, R1-R3, bank selector, and stack are regression-tested",
        },
        "verification": {
            "real_bank_dispatch_emulation": "PASS",
            "non_bank8_fallbacks": "PASS",
            "output_window_bytes_unchanged": "PASS",
            "hardware_flash": "NOT WRITTEN",
        },
    }
    (out_dir / "manifest.json").write_text(
        json.dumps(manifest, indent=2, ensure_ascii=False) + "\n",
        encoding="utf-8",
    )
    return manifest


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument(
        "--out",
        type=Path,
        default=ROOT / "patchset_D_osd_bank8_reader_isolated" / "flashable",
    )
    args = parser.parse_args()
    manifest = build(args.out)
    for item in manifest["sectors"]:
        print(
            f"PASS {item['sector']}: orig={item['orig_sha256']} "
            f"new={item['new_sha256']} fills_only={item['fills_only']}"
        )
    print(f"Output: {args.out}")
    print("No flash operation was performed.")


if __name__ == "__main__":
    main()
