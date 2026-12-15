#!/usr/bin/env python3
"""Build and hash-check D aspect v3 routine binaries; does not make flash patchsets."""
from __future__ import annotations
import hashlib
import json
from pathlib import Path
from asm8051_subset import assemble

ROOT = Path(__file__).resolve().parents[1]
SRC = ROOT / "patchset_D_aspect_horizontal_v3" / "source"
OUT = ROOT / "patchset_D_aspect_horizontal_v3" / "build_preview"

EXPECTED = {
    "aspect_output_hooks_v3.asm": (0x7700, 178, "9963e4ba418520ae7a575d5eb77a4476ac8a9cfebe72b18465dc390eaea95837"),
    "aspect_text_wrappers_v3.asm": (0x7800, 100, "742f863b2d48c9a6fc335071f1f6037088b997a2700f49ba0534a984fd48a4d4"),
    "geometry_input_helper_v3.asm": (0x8000, 746, "883a6dca4eee3efe19d62ffee19fccd2d9ca9507880d3dbbee97754be954b359"),
}

LABELS = {
    "4:3": bytes.fromhex("0F 15 0E FF"),
    "16:9 C": bytes.fromhex("0C 11 15 14 01 1C FF"),
    "16:9 L": bytes.fromhex("0C 11 15 14 01 25 FF"),
    "16:9 R": bytes.fromhex("0C 11 15 14 01 2B FF"),
    "5:4": bytes.fromhex("10 15 0F FF"),
}
ORDER = ("4:3", "16:9 C", "16:9 L", "16:9 R", "5:4")
LOOKUP_HOOKS = [
    {"text_id": "0x5B", "function": "0x8710", "wrapper": "0x7800", "bytes": "90 78 00 02 02 5E"},
    {"text_id": "0x5C", "function": "0x871D", "wrapper": "0x7814", "bytes": "90 78 14 02 02 5E"},
    {"text_id": "0x5D", "function": "0x872A", "wrapper": "0x7828", "bytes": "90 78 28 02 02 5E"},
    {"text_id": "0x5E", "function": "0x8736", "wrapper": "0x783C", "bytes": "90 78 3C 02 02 5E"},
    {"text_id": "0x5F", "function": "0x8742", "wrapper": "0x7850", "bytes": "90 78 50 02 02 5E"},
]

def main() -> None:
    OUT.mkdir(parents=True, exist_ok=True)
    for name, (base, expected_len, expected_sha) in EXPECTED.items():
        code, labels = assemble((SRC / name).read_text(encoding="utf-8"), base)
        digest = hashlib.sha256(code).hexdigest()
        if len(code) != expected_len or digest != expected_sha:
            raise SystemExit(f"FAIL {name}: {len(code)} bytes, SHA256 {digest}")
        target = OUT / name.replace(".asm", ".bin")
        target.write_bytes(code)
        print(f"PASS {name}: {len(code)} bytes SHA256={digest}")
        for label, address in labels.items():
            print(f"  {label}=0x{address:04X}")

    text_data = b"".join(LABELS[name] * 12 for name in ORDER)
    text_sha = hashlib.sha256(text_data).hexdigest()
    if len(text_data) != 348 or text_sha != "3b0d03e5f6baaecdce1e0e6d18b5dc2fa9144ee83369445bdf03cc63b5d61dbd":
        raise SystemExit(f"FAIL text labels: {len(text_data)} bytes SHA256={text_sha}")
    (OUT / "aspect_text_labels_v3.bin").write_bytes(text_data)
    (OUT / "text_lookup_hooks_v3.json").write_text(json.dumps(LOOKUP_HOOKS, indent=2) + "\n", encoding="utf-8")
    print(f"PASS text labels: {len(text_data)} bytes SHA256={text_sha}")
    print("No flashable sector patchsets are created by this builder.")

if __name__ == "__main__":
    main()
