#!/usr/bin/env python3
"""Assemble and hash-check the D aspect v4 input helper; no flash patchset is produced."""
from __future__ import annotations
import hashlib
from pathlib import Path
from asm8051_subset import assemble

ROOT = Path(__file__).resolve().parents[1]
SRC = ROOT / "patchset_D_aspect_horizontal_v4" / "source" / "geometry_input_helper_v4.asm"
OUT = ROOT / "patchset_D_aspect_horizontal_v4" / "build" / "geometry_input_helper_v4.bin"
BASE = 0x8000
EXPECTED_LENGTH = 820

def main() -> None:
    code, labels = assemble(SRC.read_text(encoding="utf-8"), BASE)
    digest = hashlib.sha256(code).hexdigest()
    if len(code) != EXPECTED_LENGTH:
        raise SystemExit(f"FAIL: helper length {len(code)}, expected {EXPECTED_LENGTH}")
    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_bytes(code)
    print(f"PASS: {len(code)} bytes at bank8:{BASE:04X}")
    print(f"SHA256: {digest}")
    for name in ("GEOM_ENTRY", "CHECK_DIM", "APPLY_CROP", "SAVE_TIMING", "ADD_OFFSET", "RETURN_HELPER"):
        print(f"{name}: 0x{labels[name]:04X}")
    print("No flashable patchset files are created.")

if __name__ == "__main__":
    main()
