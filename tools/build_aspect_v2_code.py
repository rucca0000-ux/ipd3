#!/usr/bin/env python3
"""Assemble and verify the two D aspect v2 8051 routines."""
import hashlib
from pathlib import Path
from asm8051_subset import assemble

ROOT = Path(__file__).resolve().parents[1]
SRC = ROOT / "patchset_D_aspect_horizontal_v2" / "source"
OUT = ROOT / "patchset_D_aspect_horizontal_v2" / "build_preview"

EXPECTED = {
    "geometry_input_helper.asm": (0x8000, 746, "883a6dca4eee3efe19d62ffee19fccd2d9ca9507880d3dbbee97754be954b359"),
    "aspect_output_handler.asm": (0x7700, 163, "c2e404a68db18f7d77912286cdd1caa38f2210306acc59c8a3316d4edbecfa98"),
}

def main():
    OUT.mkdir(parents=True, exist_ok=True)
    for name, (base, expected_len, expected_sha) in EXPECTED.items():
        code, labels = assemble((SRC / name).read_text(encoding="utf-8"), base)
        digest = hashlib.sha256(code).hexdigest()
        if len(code) != expected_len or digest != expected_sha:
            raise SystemExit(f"FAIL {name}: {len(code)} bytes, SHA256 {digest}")
        target = OUT / (name.replace(".asm", ".bin"))
        target.write_bytes(code)
        print(f"PASS {name}: {len(code)} bytes, SHA256 {digest}")
    print("These are routine binaries only; this script does not create flashable patchsets.")

if __name__ == "__main__":
    main()
