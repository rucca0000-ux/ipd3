#!/usr/bin/env python3
"""Build a review-only six-sector D E030 HDMI L/R extension candidate.

The 0x5F000/0x88000 inputs are regenerated from the physically applied C-only
candidate. The four OSD/output sectors are taken from the pinned D full dump.
This tool never writes flash.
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
PKG = ROOT / "patchset_D_E030_LR_extension_v1"
SRC = PKG / "source"
DUMP = ROOT / "readback_D_full_20261219" / "current_D_full_20261219.bin"
DUMP_SHA = "99923f8fe7ba8c2e76d82afc90f25e2b0af20c9a2f085463f6b111c95d31a2f1"
CORE_BUILDER = ROOT / "tools" / "build_D_E030_crop_core_only_v1.py"
CURRENT_CORE = {
    0x5F000: "cbb76ae58bd2058fb76f22083e9a02ce0816e7c1c825327bffffe49ccc1479b2",
    0x88000: "e2585cd5b7e693b26bcf20e01a84785a8d6c73accd838d0676976039114adec8",
}
BASE_SECTORS = {
    0x2F000: "ed5a497b5b501f80910e87a509c5dc1ef35c2450d83d0d1c26b71d6d327b3f87",
    0x28000: "e85a021a6fc601bddb9b03fb91677c000c683ebd7b50adc3436dd249273cbc90",
    0x29000: "704340686865c242e09c846213547bc1489c404c4f0dad2061f53ce4c77321f0",
    0x87000: "6809126d6e456d31a4d7a051edfb9011371985e053ee113fa6a0d315bf8603b4",
}
LABELS = {
    "4:3": bytes.fromhex("0F 15 0E FF"),
    "16:9 C": bytes.fromhex("0C 11 15 14 01 1C FF"),
    "16:9 L": bytes.fromhex("0C 11 15 14 01 25 FF"),
    "16:9 R": bytes.fromhex("0C 11 15 14 01 2B FF"),
    "5:4": bytes.fromhex("10 15 0F FF"),
}
ORDER = ("4:3", "16:9 C", "16:9 L", "16:9 R", "5:4")
TEXT_HOOKS = (
    (0x710, "12 9A E9 74 4D F0", "90 78 80 02 FF A0"),
    (0x71D, "12 9A E9 74 4E F0", "90 78 B0 02 FF A0"),
    (0x72A, "12 9A E9 74 26 F0", "90 79 04 02 FF A0"),
    (0x736, "12 9A E9 74 4E F0", "90 79 58 02 FF A0"),
    (0x742, "12 9A E9 74 4E F0", "90 79 AC 02 FF A0"),
)
READER_WRAPPER_HEX = (
    "75 83 00 BB 08 27 C0 F0 E8 C0 E0 E5 82 29 F5 82 "
    "E5 83 3A F5 83 C0 82 C0 83 90 7A 00 12 02 5E C5 "
    "F0 D0 83 D0 82 D0 E0 F8 C5 F0 D0 F0 22 02 13 F3"
)
READER_HELPER_HEX = (
    "E5 81 14 14 14 14 14 F8 E6 F5 82 08 E6 F5 83 E4 93 22"
)

def sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()

def sector(image: bytes, address: int) -> bytes:
    data = image[address:address + 0x1000]
    if len(data) != 0x1000:
        raise SystemExit(f"FAIL: truncated sector 0x{address:05X}")
    return data

def assemble(path: Path, base: int) -> bytes:
    sys.path.insert(0, str(ROOT / "tools"))
    from asm8051_subset import assemble as asm
    return asm(path.read_text(encoding="utf-8"), base)[0]

def build(output_dir: Path) -> dict:
    if output_dir.exists():
        raise SystemExit(f"FAIL: output already exists: {output_dir}")
    dump = DUMP.read_bytes()
    if len(dump) != 0x100000 or sha(dump) != DUMP_SHA:
        raise SystemExit("FAIL: pinned D full dump size/SHA mismatch")

    # Regenerate the exact C-only sectors that are currently applied to D.
    with tempfile.TemporaryDirectory(prefix="d_e030_lr_core_") as td:
        core_out = Path(td) / "core"
        subprocess.run([sys.executable, str(CORE_BUILDER), "--output-dir", str(core_out)], check=True)
        current = {
            0x5F000: (core_out / "flashable" / "sector_5F000_new.bin").read_bytes(),
            0x88000: (core_out / "flashable" / "sector_88000_new.bin").read_bytes(),
        }
    for address, expected in CURRENT_CORE.items():
        if len(current[address]) != 0x1000 or sha(current[address]) != expected:
            raise SystemExit(f"FAIL: current C-only baseline hash mismatch at 0x{address:05X}")

    originals = {address: sector(dump, address) for address in BASE_SECTORS}
    for address, expected in BASE_SECTORS.items():
        if sha(originals[address]) != expected:
            raise SystemExit(f"FAIL: archived D baseline hash mismatch at 0x{address:05X}")

    stage_a = assemble(SRC / "pre_a8ca_lr_helper.asm", 0x8000)
    stage_b = assemble(SRC / "post_a8e6_lr_helper.asm", 0xFEF4)
    # Exact helper spans are used by the strict byte-diff allowlist and manifest.
    stage_a_span = len(stage_a)
    stage_b_span = len(stage_b)
    output = assemble(SRC / "aspect_output_hooks_v3.asm", 0x7700)
    text_dispatch = assemble(SRC / "bank2_text_dispatch_wrapper.asm", 0xFFA0)
    reader_wrapper = assemble(SRC / "osd_text_read_wrapper.asm", 0xFFCE)
    reader_helper = assemble(SRC / "bank8_text_byte_reader.asm", 0x7A00)
    labels = b"".join(LABELS[name] * 12 for name in ORDER)
    if not (0 < len(stage_a) <= 0x600):
        raise SystemExit(f"FAIL: Stage-A length {len(stage_a)} exceeds 0x600")
    if not (0 < len(stage_b) <= 0xF8):
        raise SystemExit(f"FAIL: Stage-B length {len(stage_b)} exceeds 0xF8")
    if (len(output), len(text_dispatch), len(labels), len(reader_wrapper), len(reader_helper)) != (178, 24, 348, 48, 18):
        raise SystemExit("FAIL: unexpected output/text/reader component length")
    expected_components = {
        "output_hooks": "9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837",
        "text_labels": "3b0d03e5f6baaecdce1e0e6d18b5dc2fa9144ee83369445bdf03cc63b5d61dbd",
    }
    for name, data in (("output_hooks", output), ("text_labels", labels)):
        if sha(data) != expected_components[name]:
            raise SystemExit(f"FAIL: {name} SHA256 mismatch")

    targets = {address: bytearray(data) for address, data in originals.items()}
    targets[0x5F000] = bytearray(current[0x5F000])
    targets[0x88000] = bytearray(current[0x88000])

    # Stage A / Stage B replace only the current C-only helper bodies.
    targets[0x88000][:len(stage_a)] = stage_a
    targets[0x5F000][0xEF4:0xEF4 + len(stage_b)] = stage_b

    # Bank8 output hooks, text wrappers, label data, and bank8 MOVC reader.
    s87 = targets[0x87000]
    if s87[0x41A:0x41D] != bytes.fromhex("40 1A D0"):
        raise SystemExit("FAIL: unexpected original B8:741A hook bytes")
    if s87[0x5C3:0x5C6] != bytes.fromhex("02 71 2C"):
        raise SystemExit("FAIL: unexpected original B8:75C3 hook bytes")
    if s87[0x700:0xA12] != b"\xFF" * (0xA12 - 0x700):
        raise SystemExit("FAIL: B8:7700..7A11 is not an erased code/data cave")
    s87[0x41A:0x41D] = bytes.fromhex("02 77 00")
    s87[0x5C3:0x5C6] = bytes.fromhex("02 77 0D")
    s87[0x700:0x700 + len(output)] = output
    s87[0x880:0x880 + len(labels)] = labels
    s87[0xA00:0xA00 + len(reader_helper)] = reader_helper

    # Bank2 OSD text ID lookup redirects.
    s28 = targets[0x28000]
    for offset, original_hex, patch_hex in TEXT_HOOKS:
        if s28[offset:offset + 6] != bytes.fromhex(original_hex):
            raise SystemExit(f"FAIL: unexpected OSD lookup bytes at sector offset 0x{offset:03X}")
        s28[offset:offset + 6] = bytes.fromhex(patch_hex)

    # Bank2:9B37 -> bank2:FFCE; wrapper dispatches selector 08 to bank8 reader.
    s29 = targets[0x29000]
    if s29[0xB37:0xB3A] != bytes.fromhex("75 83 00"):
        raise SystemExit("FAIL: unexpected original B2:9B37 bytes")
    s29[0xB37:0xB3A] = bytes.fromhex("02 FF CE")
    s2f = bytearray(sector(dump, 0x2F000))
    if s2f[0xFA0:0xFA0 + len(text_dispatch)] != b"\xFF" * len(text_dispatch):
        raise SystemExit("FAIL: B2:FFA0 text-dispatch cave is not erased")
    if s2f[0xFCE:0x1000] != b"\xFF" * 50:
        raise SystemExit("FAIL: B2:FFCE reader-wrapper cave is not erased")
    s2f[0xFA0:0xFA0 + len(text_dispatch)] = text_dispatch
    s2f[0xFCE:0xFCE + len(reader_wrapper)] = reader_wrapper
    if s2f[0xFCE:0xFCE + len(reader_wrapper)] != reader_wrapper:
        raise SystemExit("FAIL: bank2 reader wrapper bytes differ from assembled source")
    targets[0x2F000] = s2f

    # The original bank2:9B37 hook is pinned; the combined 2F000 sector
    # contains both the reviewed bank8 reader wrapper and the new text dispatch.
    expected_reader_sectors = {
        0x29000: "f96de267974bf0c3ddce7bf87e9a7581e47427a0bfa7872785509583ab208450",
    }
    for address, expected in expected_reader_sectors.items():
        if sha(bytes(targets[address])) != expected:
            raise SystemExit(f"FAIL: OSD reader/text sector 0x{address:05X} does not match reviewed patch")

    # Declared write ranges and strict byte-diff allowlist.
    allowed = {
        0x2F000: set(range(0xFA0, 0xFA0 + len(text_dispatch))) |
                 set(range(0xFCE, 0xFCE + len(reader_wrapper))),
        0x87000: set(range(0x41A, 0x41D)) | set(range(0x5C3, 0x5C6)) |
                set(range(0x700, 0x700 + len(output))) |
                set(range(0x880, 0x880 + len(labels))) |
                set(range(0xA00, 0xA00 + len(reader_helper))),
        0x28000: set(i for off, _, _ in TEXT_HOOKS for i in range(off, off + 6)),
        0x29000: set(range(0xB37, 0xB3A)),
        0x5F000: set(range(0xEF4, 0xEF4 + stage_b_span)),
        0x88000: set(range(stage_a_span)),
    }
    all_originals = {**originals, 0x5F000: current[0x5F000], 0x88000: current[0x88000]}
    for address, target in targets.items():
        changed = {i for i, (a, b) in enumerate(zip(all_originals[address], target)) if a != b}
        if not changed.issubset(allowed[address]):
            raise SystemExit(f"FAIL: unexpected byte changes in sector 0x{address:05X}")

    output_dir.mkdir(parents=True)
    flashable = output_dir / "flashable"
    flashable.mkdir()
    changed_ranges = {
        0x2F000: [
            {"sector_offset":"0xFA0","length":len(text_dispatch),"logical_address":"B2:FFA0"},
            {"sector_offset":"0xFCE","length":len(reader_wrapper),"logical_address":"B2:FFCE"},
        ],
        0x87000: [
            {"sector_offset":"0x41A","length":3,"logical_address":"B8:741A"},
            {"sector_offset":"0x5C3","length":3,"logical_address":"B8:75C3"},
            {"sector_offset":"0x700","length":len(output),"logical_address":"B8:7700"},
            {"sector_offset":"0x880","length":len(labels),"logical_address":"B8:7880"},
            {"sector_offset":"0xA00","length":len(reader_helper),"logical_address":"B8:7A00"},
        ],
        0x28000: [{"sector_offset":f"0x{off:03X}","length":6,"logical_address":f"B2:{0x8000+off:04X}","label_address":f"B8:{int(patch_hex[3:5],16)*256+int(patch_hex[6:8],16):04X}","wrapper_address":"B2:FFA0"} for off,_,patch_hex in TEXT_HOOKS],
        0x29000: [{"sector_offset":"0xB37","length":3,"logical_address":"B2:9B37"}],
        0x5F000: [{"sector_offset":"0xEF4","length":stage_b_span,"logical_address":"B5:FEF4"}],
        0x88000: [{"sector_offset":"0x000","length":stage_a_span,"logical_address":"B8:8000"}],
    }
    # Mirror rtd_isp_write.py patch-set ordering exactly: fill-only sectors
    # first, then ascending address. The writer derives this from byte diffs.
    fill_only_addresses = {
        address for address, target in targets.items()
        if all(old_byte == 0xFF for new_byte, old_byte in zip(target, all_originals[address])
               if new_byte != old_byte)
    }
    if fill_only_addresses != {0x2F000}:
        raise SystemExit(f"FAIL: unexpected fill-only sector set: {sorted(fill_only_addresses)}")
    write_order = tuple(sorted(targets, key=lambda address: (address not in fill_only_addresses, address)))
    sectors = []
    for address in write_order:
        original = all_originals[address]
        target = bytes(targets[address])
        stem = f"sector_{address:05X}"
        (flashable / f"{stem}_orig.bin").write_bytes(original)
        (flashable / f"{stem}_new.bin").write_bytes(target)
        sectors.append({
            "sector": f"0x{address:05X}",
            "orig_sha256": sha(original),
            "new_sha256": sha(target),
            "changed_ranges": changed_ranges[address],
            "fills_only": address in fill_only_addresses,
        })

    manifest = {
        "patch_id": "D_E030_HDMI_LR_EXTENSION_V1_2026-12-22",
        "target": "PCB800869 RTD2556VD board D / LP097QX1",
        "status": "PREPARED_NOT_FLASHED_NOT_AUTHORIZED",
        "baseline_dump": {"path":str(DUMP.relative_to(ROOT)),"sha256":DUMP_SHA},
        "physical_baseline": "D board after C-only core write, 2026-12-22",
        "physical_baseline_sector_sha256": {f"0x{k:05X}":v for k,v in CURRENT_CORE.items()},
        "write_sectors": [f"0x{x:05X}" for x in write_order],
        "write_order_policy": "patch-set fills_only first, then ascending sector address",
        "writer_preflight": "all six sectors must match ORIG/NEW or an interrupted ORIG/NEW write before any write begins",
        "writer_failure_behavior": "on write/verify failure, attempts ORIG restore for the failed sector and sectors written in this invocation; if restore fails, scaler remains in ISP mode",
        "sectors": sectors,
        "scope": {
            "USB-C":["2560x1440 C","1920x1080 C"],
            "HDMI":["2560x1440 C/L/R","1920x1080 C/L/R"],
            "mode_mapping":{"0":"4:3","1":"16:9 C","2":"16:9 L","3":"16:9 R","4":"5:4"},
            "horizontal_only":True,
            "vertical_geometry_modified":False,
            "EDID_sector_0x25000_modified":False,
            "OSD_text_modified":True,
            "OSD_reader_bank8_fix_included":True,
            "OSD_reapply_hook_modified":False,
            "output_window_hook_modified":True,
            "input_refresh_required_after_mode_change":True,
        },
        "hstart_model": {
            "WQHD_markers_1_to_4":[320,0,-320,320],
            "1080p_markers_5_to_8":[240,0,-240,240],
            "HDMI_native_displacement":"W/8 modeled; 1080p still requires physical calibration",
        },
        "assembled_lengths":{
            "stage_a_B8_8000":len(stage_a),
            "stage_b_B5_FEF4":len(stage_b),
            "output_hooks_B8_7700":len(output),
            "text_dispatch_wrapper_B2_FFA0":len(text_dispatch),
            "text_labels_B8_7880":len(labels),
            "bank8_reader_B8_7A00":len(reader_helper),
            "reader_wrapper_B2_FFCE":len(reader_wrapper),
        },
        "preserved_sectors":["0x00000","0x25000","0x30000","0x3E000","0x3F000"],
        "flash_performed":False,
        "flash_authorized":False,
        "combined_full_flash_image_created":False,
    }
    (flashable/"manifest.json").write_text(json.dumps(manifest,indent=2)+"\n",encoding="utf-8")
    (output_dir/"manifest.prepared.json").write_text(json.dumps(manifest,indent=2)+"\n",encoding="utf-8")
    (output_dir/"PREPARED_NOT_FLASHED.txt").write_text(
        "D E030 HDMI L/R extension candidate.\n"
        "PREPARED_NOT_FLASHED_NOT_AUTHORIZED. DO NOT WRITE TO BOARD.\n"
        "Six sectors only: 2F000, 28000, 29000, 5F000, 87000, 88000.\n"
        "patch-set preflights all six sectors before writing; fill-only 2F000 first, then ascending address.\n"
        "On write/verify failure, it attempts to restore the failed and previously written sectors to ORIG.\n"
        "If restoration fails, keep power and ISP cable connected; the writer leaves the scaler in ISP mode.\n"
        "EDID 25000 and vertical geometry are untouched.\n"
        "Select the desired OSD mode, then refresh/reconnect input timing; no OSD reapply hook is included.\n",
        encoding="utf-8")
    return manifest

def main() -> None:
    parser=argparse.ArgumentParser()
    parser.add_argument("--output-dir",type=Path,default=PKG/"candidate_NOT_FLASHED")
    args=parser.parse_args()
    result=build(args.output_dir)
    print("PASS: C-only current baseline hashes reproduced.")
    print("PASS: D dump baseline sectors verified.")
    print("PASS: all helper/output/text/reader code assembled and fit.")
    print("PASS: only six declared sectors and byte ranges changed.")
    print("PREPARED_NOT_FLASHED_NOT_AUTHORIZED")
    print("Assembled lengths:",result["assembled_lengths"])
    print("Sector manifest (ORIG -> NEW SHA256):")
    for item in result["sectors"]:
        print(f'  {item["sector"]}: {item["orig_sha256"]} -> {item["new_sha256"]}')
    print("Output:",args.output_dir)

if __name__=="__main__":
    main()
