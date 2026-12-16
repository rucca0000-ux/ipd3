#!/usr/bin/env python3
"""Assemble and hash-check the D aspect v4.1 helper and entry wrappers; no flash patchset is produced."""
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
ENTRY_WRAPPERS_SRC = ROOT / "patchset_D_aspect_horizontal_v4" / "source" / "entry_wrappers_v4_1.asm"
ENTRY_WRAPPERS_BIN = ROOT / "patchset_D_aspect_horizontal_v4" / "build" / "entry_wrappers_v4_1.bin"
ENTRY_WRAPPERS_BASE = 0x79DC
ENTRY_WRAPPERS_EXPECTED = bytes.fromhex(
    "C0 E0 C0 D0 90 DD F8 74 01 F0 D0 D0 D0 E0 90 A8 E6 02 80 00 "
    "90 FE FB 02 80 00"
)
BASE = 0x8000
EXPECTED_LENGTH = 987
HELPER_SHA256 = "9544cdc09adbd6779871198e265c222c3a33d8587368df76ad87a8c02d26bb26"

def main() -> None:
    code, labels = assemble(SRC.read_text(encoding="utf-8"), BASE)
    digest = hashlib.sha256(code).hexdigest()
    if len(code) > 0x1000:
        raise SystemExit(f"FAIL: helper length {len(code)} exceeds the 4 KiB sector")
    if EXPECTED_LENGTH is not None and len(code) != EXPECTED_LENGTH:
        raise SystemExit(f"FAIL: helper length {len(code)}; expected {EXPECTED_LENGTH}")
    if HELPER_SHA256 is not None and digest != HELPER_SHA256:
        raise SystemExit(f"FAIL: helper SHA256={digest}; expected {HELPER_SHA256}")
    output, _ = assemble(OUTPUT_SRC.read_text(encoding="utf-8"), 0x7700)
    output_digest = hashlib.sha256(output).hexdigest()
    if len(output) != 178 or output_digest != OUTPUT_SHA256:
        raise SystemExit(f"FAIL: output handler {len(output)} bytes SHA256={output_digest}")
    entry_wrappers, _ = assemble(ENTRY_WRAPPERS_SRC.read_text(encoding="utf-8"), ENTRY_WRAPPERS_BASE)
    if entry_wrappers != ENTRY_WRAPPERS_EXPECTED:
        raise SystemExit(f"FAIL: entry wrapper bytes {entry_wrappers.hex(' ')}")
    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_bytes(code)
    OUTPUT_BIN.write_bytes(output)
    ENTRY_WRAPPERS_BIN.write_bytes(entry_wrappers)
    print(f"PASS: output handler {len(output)} bytes at bank8:7700 SHA256={output_digest}")
    print(f"PASS: entry wrappers {len(entry_wrappers)} bytes at bank8:{ENTRY_WRAPPERS_BASE:04X} (04AA=79DC, 0DFE=79F0)")
    print(f"PASS: {len(code)} bytes at bank8:{BASE:04X}")
    print(f"SHA256: {digest}")
    for name in ("GEOM_ENTRY", "CHECK_DIM", "APPLY_CROP", "SET_GEOMETRY", "CALL_DA52", "CALL_A8E6", "SAVE_TIMING", "ADD_OFFSET", "SAVE_ENTRY_CONTEXT", "RESTORE_ENTRY_CONTEXT", "RETURN_HELPER"):
        print(f"{name}: 0x{labels[name]:04X}")
    print("No flashable patchset files are created.")

if __name__ == "__main__":
    main()
