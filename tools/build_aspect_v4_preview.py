#!/usr/bin/env python3
"""Generate PREVIEW-ONLY D aspect v4 sectors; never creates flashable patchset pairs."""
from __future__ import annotations
import base64
import hashlib
import json
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
BASE = ROOT / "dumps" / "board_D" / "D_before_WQHD_1.bin"
REF = ROOT / "patchset_D_aspect_horizontal_v3" / "reference"
V3_BUILD = ROOT / "patchset_D_aspect_horizontal_v3" / "build_preview"
V4_BUILD = ROOT / "patchset_D_aspect_horizontal_v4" / "build"
V4_REF = ROOT / "patchset_D_aspect_horizontal_v4" / "reference"
OUT = ROOT / "patchset_D_aspect_horizontal_v4" / "build_preview"
EXPECTED_BASE_SHA = "200dcd602fdbc99a744faf42b4c2010d42e5816285db7a08d1f3283292203b5c"
EXPECTED_HELPER_SHA = "a74fe06545058edf1b6e672ab803df0a11761533460e234a697b60db2c5e7040"
EXPECTED_V2_SECTOR_5F000_SHA = "9fe3a094c60a8dde47d69f286358719505a02876aa79e4be8d0fc57af2116300"

def sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()

def sector(image: bytes, address: int) -> bytes:
    return image[address:address + 0x1000]

def load_b64(path: Path) -> bytes:
    return base64.b64decode("".join(path.read_text(encoding="ascii").split()))

def put(buf: bytearray, offset: int, data: bytes) -> None:
    buf[offset:offset + len(data)] = data

def changed(a: bytes, b: bytes) -> int:
    return sum(x != y for x, y in zip(a, b))

def save_preview(stage: str, address: int, role: str, data: bytes) -> None:
    path = OUT / stage / f"sector_{address:05X}_{role}.preview.bin"
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_bytes(data)

def main() -> None:
    subprocess.run([sys.executable, str(ROOT / "tools" / "build_aspect_v3_code.py")], check=True)
    subprocess.run([sys.executable, str(ROOT / "tools" / "build_aspect_v4_code.py")], check=True)

    image = BASE.read_bytes()
    if len(image) != 0x100000 or sha(image) != EXPECTED_BASE_SHA:
        raise SystemExit("FAIL: D base dump size/SHA256 mismatch")

    ref0_orig = load_b64(REF / "sector_00000_orig.b64")
    ref0_v1 = load_b64(REF / "sector_00000_new.b64")
    ref5_orig = load_b64(REF / "sector_5f000_orig.b64")
    ref5_v1 = load_b64(REF / "sector_5f000_new.b64")
    ref5_v2 = load_b64(V4_REF / "sector_5f000_v2_current.b64")
    for name, data in (("0x00000 original", ref0_orig), ("0x00000 v1", ref0_v1),
                       ("0x5F000 original", ref5_orig), ("0x5F000 v1", ref5_v1),
                       ("0x5F000 current v2", ref5_v2)):
        if len(data) != 0x1000:
            raise SystemExit(f"FAIL: {name} is not one 4 KiB sector")
    if ref0_orig != sector(image, 0x00000) or ref5_orig != sector(image, 0x5F000):
        raise SystemExit("FAIL: v1 reference sectors do not match the archived D base dump")
    if ref0_v1[0x4AA:0x4B0] != bytes.fromhex("90 FE F4 02 02 28"):
        raise SystemExit("FAIL: expected existing 04AA hook not found")
    if ref5_v1[0xEF4:0xEF7] != bytes.fromhex("12 A8 E6"):
        raise SystemExit("FAIL: expected v1 helper reference at B5:FEF4 not found")
    if sha(ref5_v2) != EXPECTED_V2_SECTOR_5F000_SHA:
        raise SystemExit("FAIL: exact flashed v2 sector 0x5F000 reference hash mismatch")
    if sha(ref5_v2[0xEF4:0xEF4 + 137]) != "68821056f61c662da4e18a1680848ea6a296d7b3f6bf96ede8cb8b07bc4b4e0b":
        raise SystemExit("FAIL: expected flashed v2 helper bytes not found at B5:FEF4")

    output = (V4_BUILD / "aspect_output_hooks_v3.bin").read_bytes()
    helper = (V4_BUILD / "geometry_input_helper_v4.bin").read_bytes()
    entry_wrappers = (V4_BUILD / "entry_wrappers_v4_1.bin").read_bytes()
    wrappers = (V3_BUILD / "aspect_text_wrappers_v3.bin").read_bytes()
    labels = (V3_BUILD / "aspect_text_labels_v3.bin").read_bytes()
    if (len(output), len(entry_wrappers), len(wrappers), len(labels)) != (178, 26, 100, 348) or not (0 < len(helper) <= 0x1000):
        raise SystemExit("FAIL: unexpected code/data lengths")
    expected_entry_wrappers = bytes.fromhex(
        "C0 E0 C0 D0 90 DD F8 74 01 F0 D0 D0 D0 E0 90 A8 E6 02 80 00 "
        "90 FE FB 02 80 00"
    )
    if entry_wrappers != expected_entry_wrappers:
        raise SystemExit("FAIL: entry wrapper bytes mismatch")
    if sha(output) != "9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837":
        raise SystemExit("FAIL: output handler hash mismatch")
    if EXPECTED_HELPER_SHA is not None and sha(helper) != EXPECTED_HELPER_SHA:
        raise SystemExit("FAIL: v4 helper hash mismatch")

    s0 = bytearray(sector(image, 0x00000))
    s5 = bytearray(sector(image, 0x5F000))
    s87 = bytearray(sector(image, 0x87000))
    s88 = bytearray(sector(image, 0x88000))
    s28 = bytearray(sector(image, 0x28000))

    # Stage 1 installs code/data and text lookups, but leaves activation hooks off.
    if s0[0x4AA:0x4B0] != bytes.fromhex("90 A8 E6 02 02 28"):
        raise SystemExit("FAIL: unexpected original 04AA bytes")
    if s0[0xDFE:0xE04] != bytes.fromhex("90 FE FB 02 02 4C"):
        raise SystemExit("FAIL: unexpected original 0DFE bytes")
    if s87[0x41A:0x41D] != bytes.fromhex("40 1A D0"):
        raise SystemExit("FAIL: unexpected original 741A bytes")
    if s87[0x5C3:0x5C6] != bytes.fromhex("02 71 2C"):
        raise SystemExit("FAIL: unexpected original 75C3 bytes")
    if not all(b == 0xFF for b in s87[0x700:0x9F6]):
        raise SystemExit("FAIL: bank8:7700..79F5 is not an erased code/data cave")
    if not all(b == 0xFF for b in s88[:len(helper)]):
        raise SystemExit("FAIL: bank8:8000 helper region is not erased")

    # Verify the XDATA scratch and packed-register assumptions against the
    # checked-in D-board cross-reference tables.
    xref = {}
    for bank in range(9):
        path = ROOT / "docs" / "analysis" / "out" / f"D_b{bank}.tsv"
        if not path.exists():
            raise SystemExit(f"FAIL: missing {path}")
        xref[bank] = path.read_text(encoding="utf-8")
    for bank, text in xref.items():
        for addr in ("DDE2", "DDE3", "DDE4", "DDE5", "DDE6", "DDE7",
                     "DDE8", "DDE9", "DDEA", "DDEB", "DDEC", "DDED",
                     "DDEE", "DDF0", "DDF1", "DDF2", "DDF3", "DDF8"):
            if addr in text:
                raise SystemExit(f"FAIL: {addr} is referenced in D_b{bank}.tsv")
    if not any("DDF4" in text or "DDF5" in text for text in xref.values()):
        raise SystemExit("FAIL: expected original DDF4/DDF5 references not found")
    b3 = xref[3].splitlines()
    b5 = xref[5].splitlines()
    if not any("CODE:a96b" in line and "W" in line and "DA11" in line for line in b3):
        raise SystemExit("FAIL: expected DA11 timing-measurement writer missing")
    if not any("CODE:a96e" in line and "W" in line and "DA12" in line for line in b3):
        raise SystemExit("FAIL: expected DA12 timing-measurement writer missing")
    if not any("CODE:e94e" in line and "W" in line and "DCF5" in line for line in b5):
        raise SystemExit("FAIL: expected E94E DCF5 shadow writer missing")
    if not any("CODE:e030" in line and "R" in line and "DA1D" in line for line in b3):
        raise SystemExit("FAIL: expected DA1D timing-field reader missing")
    if not any("CODE:e030" in line and "R" in line and "DA1E" in line for line in b3):
        raise SystemExit("FAIL: expected DA1E timing-field reader missing")

    # Confirm that the hooked B3 path and the A8E6 internal B5 path are distinct.
    if image[0x30000 + 0xFCEA:0x30000 + 0xFCEA + 6] != bytes.fromhex("12 04 A4 02 04 AA"):
        raise SystemExit("FAIL: unexpected B3:FCEA input-geometry path bytes")
    if image[0x50000 + 0xFCEA:0x50000 + 0xFCEA + 6] != bytes.fromhex("90 00 10 E0 54 FD"):
        raise SystemExit("FAIL: unexpected B5:FCEA internal routine; recursion check invalid")

    put(s87, 0x700, output)
    put(s87, 0x800, wrappers)
    put(s87, 0x880, labels)
    put(s87, 0x9DC, entry_wrappers)
    put(s88, 0x000, helper)

    lookup_hooks = [
        (0x710, "12 9A E9 74 4D F0", "90 78 00 02 02 5E"),
        (0x71D, "12 9A E9 74 4E F0", "90 78 14 02 02 5E"),
        (0x72A, "12 9A E9 74 26 F0", "90 78 28 02 02 5E"),
        (0x736, "12 9A E9 74 4E F0", "90 78 3C 02 02 5E"),
        (0x742, "12 9A E9 74 4E F0", "90 78 50 02 02 5E"),
    ]
    for off, original, patch in lookup_hooks:
        if s28[off:off + 6] != bytes.fromhex(original):
            raise SystemExit(f"FAIL: unexpected text lookup bytes at bank2:{0x8000 + off:04X}")
        put(s28, off, bytes.fromhex(patch))

    if s87[0x41A:0x41D] != bytes.fromhex("40 1A D0") or s87[0x5C3:0x5C6] != bytes.fromhex("02 71 2C"):
        raise SystemExit("FAIL: stage1 activated output hooks too early")

    stage1 = {
        0x00000: (ref0_v1, bytes(s0)),
        0x5F000: (ref5_v2, bytes(s5)),
        0x87000: (sector(image, 0x87000), bytes(s87)),
        0x88000: (sector(image, 0x88000), bytes(s88)),
        0x28000: (sector(image, 0x28000), bytes(s28)),
    }

    # Stage 2 activates both the input-timing and OSD aspect-selection entry paths.
    s0_2 = bytearray(s0)
    s87_2 = bytearray(s87)
    input_refresh_hook = bytes.fromhex("90 79 DC 02 02 5E")
    osd_reapply_hook = bytes.fromhex("90 79 F0 02 02 5E")
    put(s0_2, 0x4AA, input_refresh_hook)  # B3:FCEA -> bank8:79DC input-refresh wrapper -> helper
    put(s0_2, 0xDFE, osd_reapply_hook)    # B2:FEA4 -> B5:C1AB -> B7:FEFB RET -> bank8:79F0 OSD wrapper -> helper
    put(s87_2, 0x41A, bytes.fromhex("02 77 00"))
    put(s87_2, 0x5C3, bytes.fromhex("02 77 0D"))
    if changed(s0, bytes(s0_2)) != 6 or changed(s87, bytes(s87_2)) != 5:
        raise SystemExit("FAIL: unexpected stage2 activation hook change count")

    stage2 = {
        0x00000: (bytes(s0), bytes(s0_2)),
        0x87000: (bytes(s87), bytes(s87_2)),
    }
    if 0x25000 in set(stage1) | set(stage2):
        raise SystemExit("FAIL: EDID sector 0x25000 must remain excluded")

    manifest = {
        "status": "PREVIEW_ONLY_NOT_FLASHABLE",
        "base_dump": str(BASE.relative_to(ROOT)),
        "base_dump_sha256": EXPECTED_BASE_SHA,
        "helper_sha256": sha(helper),
        "entry_wrappers_sha256": sha(entry_wrappers),
        "output_handler_sha256": sha(output),
        "current_v2_sector_sources": {
            "0x00000": sha(ref0_v1),
            "0x5F000": sha(ref5_v2),
            "0x5F000_source": "patchset_D_wqhd_input_crop_2560x1440_v2_orderfix/sector_5F000_new.bin",
            "fresh_hardware_readback_required": True
        },
        "input_helper_entry_hooks": {
            "0x04AA": "B3:FCEA input timing refresh -> bank8:79DC one-shot flag wrapper -> bank8:8000 helper",
            "0x0DFE": "B2:FEA4 -> B5:C1AB aspect selection -> B7:FEFB RET -> bank8:79F0 OSD wrapper -> bank8:8000 helper"
        },
        "edid_sector_0x25000": "excluded; must remain untouched",
        "stages": {}
    }
    for name, mapping in (("stage1", stage1), ("stage2", stage2)):
        manifest["stages"][name] = []
        for address, (expected, target) in mapping.items():
            save_preview(name, address, "expected_current", expected)
            save_preview(name, address, "target", target)
            manifest["stages"][name].append({
                "address": f"0x{address:05X}",
                "expected_current_sha256": sha(expected),
                "target_sha256": sha(target),
                "changed_bytes": changed(expected, target)
            })

    OUT.mkdir(parents=True, exist_ok=True)
    (OUT / "manifest.preview.json").write_text(json.dumps(manifest, indent=2) + "\n", encoding="utf-8")
    (OUT / "DO_NOT_FLASH.txt").write_text(
        "PREVIEW ONLY — NOT FLASHABLE. Fresh D-board readback and exact sector preflight are mandatory. "
        "The stage1 rollback returns to the flashed v1 state for sectors 0x00000/0x5F000. "
        "Stage2 rollback returns to stage1. EDID sector 0x25000 is excluded.\n",
        encoding="utf-8")
    print("PASS: D aspect v4 stage1/stage2 preview sectors generated; no flashable patchset files created.")
    for stage, entries in manifest["stages"].items():
        print(stage, [(e["address"], e["changed_bytes"]) for e in entries])

if __name__ == "__main__":
    main()
