#!/usr/bin/env python3
"""Generate non-flashable D aspect v3 sector previews.

The output filenames deliberately end in .preview.bin, never _orig.bin/_new.bin.
A fresh D-board readback is mandatory before a real patchset is made.
"""
from __future__ import annotations
import base64
import hashlib
import json
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PKG = ROOT / "patchset_D_aspect_horizontal_v3"
REF = PKG / "reference"
OUT = PKG / "build_preview"
BASE_PATH = ROOT / "dumps" / "board_D" / "D_before_WQHD_1.bin"

def sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()

def load_b64(path: Path) -> bytes:
    return base64.b64decode("".join(path.read_text(encoding="ascii").split()))

def sector(buf: bytes, address: int) -> bytes:
    return buf[address:address + 0x1000]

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
    base = BASE_PATH.read_bytes()
    if len(base) != 0x100000:
        raise SystemExit(f"FAIL: base dump length {len(base):#x}, expected 0x100000")
    base_sha = sha(base)
    expected_base_sha = "200dcd602fdbc99a744faf42b4c2010d42e5816285db7a08d1f3283292203b5c"
    if base_sha != expected_base_sha:
        raise SystemExit(f"FAIL: unexpected D base dump SHA256 {base_sha}")

    ref0_orig = load_b64(REF / "sector_00000_orig.b64")
    ref0_new = load_b64(REF / "sector_00000_new.b64")
    ref5_orig = load_b64(REF / "sector_5f000_orig.b64")
    ref5_new = load_b64(REF / "sector_5f000_new.b64")
    for name, data in (("0x00000 pre-v1", ref0_orig), ("0x00000 post-v1", ref0_new),
                       ("0x5F000 pre-v1", ref5_orig), ("0x5F000 post-v1", ref5_new)):
        if len(data) != 0x1000:
            raise SystemExit(f"FAIL: {name} length {len(data):#x}")
    if ref0_orig != sector(base, 0x00000) or ref5_orig != sector(base, 0x5F000):
        raise SystemExit("FAIL: v1 pre-patch reference sectors do not match D_before_WQHD_1.bin")
    if ref0_new[0x4AA:0x4B0] != bytes.fromhex("90 FE F4 02 02 28"):
        raise SystemExit("FAIL: expected post-v1 04AA hook not found")
    if ref5_new[0xEF4:0xEF7] != bytes.fromhex("12 A8 E6"):
        raise SystemExit("FAIL: expected post-v1 helper at 5F000+0xEF4 not found")

    code_dir = OUT
    output = (code_dir / "aspect_output_hooks_v3.bin").read_bytes()
    wrappers = (code_dir / "aspect_text_wrappers_v3.bin").read_bytes()
    labels = (code_dir / "aspect_text_labels_v3.bin").read_bytes()
    helper = (code_dir / "geometry_input_helper_v3.bin").read_bytes()
    if len(output) != 178 or len(wrappers) != 100 or len(labels) != 348 or len(helper) != 746:
        raise SystemExit("FAIL: unexpected code/data length")

    # Stage 1: install code/data and text redirects, while restoring the failed v1 hook.
    s0_1 = bytearray(sector(base, 0x00000))
    s5_1 = bytearray(sector(base, 0x5F000))
    s87_1 = bytearray(sector(base, 0x87000))
    s88_1 = bytearray(sector(base, 0x88000))
    s28_1 = bytearray(sector(base, 0x28000))

    put(s87_1, 0x700, output)       # bank8:7700
    put(s87_1, 0x800, wrappers)     # bank8:7800
    put(s87_1, 0x880, labels)       # bank8:7880
    put(s88_1, 0x000, helper)       # bank8:8000

    lookup = [
        (0x710, bytes.fromhex("90 78 00 02 02 5E")),
        (0x71D, bytes.fromhex("90 78 14 02 02 5E")),
        (0x72A, bytes.fromhex("90 78 28 02 02 5E")),
        (0x736, bytes.fromhex("90 78 3C 02 02 5E")),
        (0x742, bytes.fromhex("90 78 50 02 02 5E")),
    ]
    for off, patch in lookup:
        put(s28_1, off, patch)

    # Stage 1 deliberately leaves both activation hooks untouched.
    if s87_1[0x41A:0x41D] != bytes.fromhex("40 1A D0"):
        raise SystemExit("FAIL: stage1 changed bank8:741A hook prematurely")
    if s87_1[0x5C3:0x5C6] != bytes.fromhex("02 71 2C"):
        raise SystemExit("FAIL: stage1 changed bank8:75C3 hook prematurely")
    if s87_1[:0x700] != sector(base, 0x87000)[:0x700]:
        raise SystemExit("FAIL: stage1 changed original bank8:7000..76FF code or dispatch")
    if s0_1[0x4AA:0x4B0] != bytes.fromhex("90 A8 E6 02 02 28"):
        raise SystemExit("FAIL: stage1 did not restore the original 04AA -> A8E6 stub")
    if changed(ref0_new, bytes(s0_1)) != 2 or changed(ref5_new, bytes(s5_1)) != 120:
        raise SystemExit("FAIL: expected v1 rollback byte counts changed")

    # Stage 2: activate the input helper and both output-window hooks.
    s0_2 = bytearray(s0_1)
    s87_2 = bytearray(s87_1)
    put(s0_2, 0xDFE, bytes.fromhex("90 80 00 02 02 5E"))
    put(s87_2, 0x41A, bytes.fromhex("02 77 00"))
    put(s87_2, 0x5C3, bytes.fromhex("02 77 0D"))

    # Fail-closed checks for expected original call sites and untouched EDID.
    if sector(base, 0x00000)[0xDFE:0xE04] != bytes.fromhex("90 FE FB 02 02 4C"):
        raise SystemExit("FAIL: unexpected original 0DFE stub")
    if sector(base, 0x87000)[0x41A:0x41D] != bytes.fromhex("40 1A D0"):
        raise SystemExit("FAIL: unexpected original 741A bytes")
    if sector(base, 0x87000)[0x5C3:0x5C6] != bytes.fromhex("02 71 2C"):
        raise SystemExit("FAIL: unexpected original 75C3 bytes")
    lookup_original = [
        (0x710, "12 9A E9 74 4D F0"),
        (0x71D, "12 9A E9 74 4E F0"),
        (0x72A, "12 9A E9 74 26 F0"),
        (0x736, "12 9A E9 74 4E F0"),
        (0x742, "12 9A E9 74 4E F0"),
    ]
    for off, expected in lookup_original:
        if sector(base, 0x28000)[off:off + 6] != bytes.fromhex(expected):
            raise SystemExit(f"FAIL: unexpected original text lookup bytes at bank2:{0x8000 + off:04X}")
    if not all(x == 0xFF for x in sector(base, 0x87000)[0x700:0x9DC]):
        raise SystemExit("FAIL: bank8 code/data cave is not all FF")
    if not all(x == 0xFF for x in sector(base, 0x88000)[:746]):
        raise SystemExit("FAIL: bank8 input helper cave is not all FF")

    if changed(bytes(s0_1), bytes(s0_2)) != 3 or changed(bytes(s87_1), bytes(s87_2)) != 5:
        raise SystemExit("FAIL: unexpected stage2 hook-byte change count")
    preview_addresses = {0x00000, 0x5F000, 0x87000, 0x88000, 0x28000}
    if 0x25000 in preview_addresses:
        raise SystemExit("FAIL: EDID sector 0x25000 must not be included")
    if s0_2[0xDFE:0xE04] != bytes.fromhex("90 80 00 02 02 5E"):
        raise SystemExit("FAIL: stage2 0DFE hook bytes mismatch")
    if s87_2[0x41A:0x41D] != bytes.fromhex("02 77 00") or s87_2[0x5C3:0x5C6] != bytes.fromhex("02 77 0D"):
        raise SystemExit("FAIL: stage2 output hook bytes mismatch")

    # Save expected-current and target previews. Never use patchset _orig/_new names.
    stage1 = {
        0x00000: (ref0_new, bytes(s0_1)),
        0x5F000: (ref5_new, bytes(s5_1)),
        0x87000: (sector(base, 0x87000), bytes(s87_1)),
        0x88000: (sector(base, 0x88000), bytes(s88_1)),
        0x28000: (sector(base, 0x28000), bytes(s28_1)),
    }
    stage2 = {
        0x00000: (bytes(s0_1), bytes(s0_2)),
        0x87000: (bytes(s87_1), bytes(s87_2)),
    }
    manifest = {
        "status": "PREVIEW_ONLY_NOT_FLASHABLE",
        "base_dump": str(BASE_PATH.relative_to(ROOT)),
        "base_dump_sha256": base_sha,
        "current_00000_5f000_source": "reference sectors from the flashed WQHD crop v1 package; fresh readback required",
        "edid_sector_0x25000": "excluded and must remain untouched",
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
                "changed_bytes": changed(expected, target),
            })
    (OUT / "manifest.preview.json").write_text(json.dumps(manifest, indent=2) + "\n", encoding="utf-8")
    (OUT / "DO_NOT_FLASH.txt").write_text(
        "PREVIEW ONLY. Files end in .preview.bin and are not ISP patchset pairs. "
        "Fresh D-board readback and preflight are mandatory. Sector 0x25000 is excluded.\n",
        encoding="utf-8")
    print("PASS: stage1 and stage2 preview sectors generated; no flashable patchset files created.")
    for stage in manifest["stages"]:
        print(stage, manifest["stages"][stage])

if __name__ == "__main__":
    main()
