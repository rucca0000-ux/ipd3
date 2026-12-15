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
BASE = 0x8000
EXPECTED_LENGTH = 824
HELPER_SHA256 = "4da6d89248897c2689acee226bd2cd5e41b410647ae64df7accb460d2d1cab7b"

def main() -> None:
    code, labels = assemble(SRC.read_text(encoding="utf-8"), BASE)
    digest = hashlib.sha256(code).hexdigest()
    if len(code) != EXPECTED_LENGTH or digest != HELPER_SHA256:
        raise SystemExit(f"FAIL: helper length {len(code)} SHA256={digest}; expected {EXPECTED_LENGTH} bytes / {HELPER_SHA256}")
    output, _ = assemble(OUTPUT_SRC.read_text(encoding="utf-8"), 0x7700)
    output_digest = hashlib.sha256(output).hexdigest()
    if len(output) != 178 or output_digest != OUTPUT_SHA256:
        raise SystemExit(f"FAIL: output handler {len(output)} bytes SHA256={output_digest}")
    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_bytes(code)
    OUTPUT_BIN.write_bytes(output)
    print(f"PASS: output handler {len(output)} bytes at bank8:7700 SHA256={output_digest}")
    print(f"PASS: {len(code)} bytes at bank8:{BASE:04X}")
    print(f"SHA256: {digest}")
    for name in ("GEOM_ENTRY", "CHECK_DIM", "APPLY_CROP", "SAVE_TIMING", "ADD_OFFSET", "RETURN_HELPER"):
        print(f"{name}: 0x{labels[name]:04X}")
    print("No flashable patchset files are created.")

if __name__ == "__main__":
    main()
