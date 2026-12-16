#!/usr/bin/env python3
"""Assemble and hash-check the D aspect v4 input helper; no flash patchset is produced."""
from __future__ import annotations
import hashlib
from pathlib import Path
from asm8051_subset import assemble

ROOT = Path(__file__).resolve().parents[1]
SRC = ROOT / "patchset_D_aspect_horizontal_v4" / "source" / "geometry_input_helper_v4.asm"
OUT = ROOT / "patchset_D_aspect_horizontal_v4" / "build" / "geometry_input_helper_v4.bin"
OUTPUT_SRC = ROOT / "patchset_D_aspect_horizontal_v3" / "source" / "aspect_output_hooks_v3.asm"
OUTPUT_BIN = ROOT / "patchset_D_aspect_horizontal_v4" / "build" / "aspect_output_hooks_v3.bin"
OUTPUT_SHA256 = "9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837"
INPUT_REFRESH_SRC = ROOT / "patchset_D_aspect_horizontal_v4" / "source" / "input_refresh_entry_v4.asm"
INPUT_REFRESH_BIN = ROOT / "patchset_D_aspect_horizontal_v4" / "build" / "input_refresh_entry_v4.bin"
INPUT_REFRESH_BASE = 0x79DC
INPUT_REFRESH_EXPECTED = bytes.fromhex("90 DD F8 74 01 F0 02 80 00")
BASE = 0x8000
EXPECTED_LENGTH = 864
HELPER_SHA256 = ""  # populated after the candidate assembler run

def main() -> None:
    code, labels = assemble(SRC.read_text(encoding="utf-8"), BASE)
    digest = hashlib.sha256(code).hexdigest()
    if len(code) != EXPECTED_LENGTH or (HELPER_SHA256 and digest != HELPER_SHA256):
        raise SystemExit(f"FAIL: helper length {len(code)} SHA256={digest}; expected {EXPECTED_LENGTH} bytes / {HELPER_SHA256}")
    output, _ = assemble(OUTPUT_SRC.read_text(encoding="utf-8"), 0x7700)
    output_digest = hashlib.sha256(output).hexdigest()
    if len(output) != 178 or output_digest != OUTPUT_SHA256:
        raise SystemExit(f"FAIL: output handler {len(output)} bytes SHA256={output_digest}")
    input_refresh, _ = assemble(INPUT_REFRESH_SRC.read_text(encoding="utf-8"), INPUT_REFRESH_BASE)
    if input_refresh != INPUT_REFRESH_EXPECTED:
        raise SystemExit(f"FAIL: input-refresh wrapper bytes {input_refresh.hex(' ')}")
    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_bytes(code)
    OUTPUT_BIN.write_bytes(output)
    INPUT_REFRESH_BIN.write_bytes(input_refresh)
    print(f"PASS: output handler {len(output)} bytes at bank8:7700 SHA256={output_digest}")
    print(f"PASS: input-refresh wrapper {len(input_refresh)} bytes at bank8:{INPUT_REFRESH_BASE:04X}")
    print(f"PASS: {len(code)} bytes at bank8:{BASE:04X}")
    print(f"SHA256: {digest}")
    for name in ("GEOM_ENTRY", "CHECK_DIM", "APPLY_CROP", "SAVE_TIMING", "ADD_OFFSET", "RETURN_HELPER"):
        print(f"{name}: 0x{labels[name]:04X}")
    print("No flashable patchset files are created.")

if __name__ == "__main__":
    main()
