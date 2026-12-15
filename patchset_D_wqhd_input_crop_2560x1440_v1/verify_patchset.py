#!/usr/bin/env python3
"""Read-only integrity checks for the D WQHD crop patch-set."""
from pathlib import Path
import hashlib
import json

HERE = Path(__file__).resolve().parent
read = lambda name: (HERE / name).read_bytes()
manifest = json.loads(read("manifest.json"))
ff = bytes([0xFF])

s0o, s0n = read("sector_00000_orig.bin"), read("sector_00000_new.bin")
s5o, s5n = read("sector_5f000_orig.bin"), read("sector_5f000_new.bin")
helper = read("helper_b5_fef4.bin")

assert manifest["status"] == "STATIC_CANDIDATE_NOT_FLASHED"
assert len(s0o) == len(s0n) == len(s5o) == len(s5n) == 0x1000
assert len(helper) == 123
assert s0o[0x4AA:0x4B0] == bytes.fromhex("90 A8 E6 02 02 28")
assert s0n[0x4AA:0x4B0] == bytes.fromhex("90 FE F4 02 02 28")
assert [i for i, (a, b) in enumerate(zip(s0o, s0n)) if a != b] == [0x4AB, 0x4AC]

assert s5o[0xEF4:] == ff * (0x1000 - 0xEF4)
assert helper[:3] == bytes.fromhex("12 A8 E6")
assert helper[0x3F] == 0x70
assert s5n[0xEF4:0xEF4 + len(helper)] == helper
assert s5n[0xEF4 + len(helper):] == ff * (0x1000 - 0xEF4 - len(helper))
assert all(old == 0xFF for old, new in zip(s5o, s5n) if old != new)
assert sum(old != new for old, new in zip(s5o, s5n)) == 120
assert not (HERE / "sector_25000_new.bin").exists()

for name, blob in (
    ("sector_00000_orig.bin", s0o), ("sector_00000_new.bin", s0n),
    ("sector_5f000_orig.bin", s5o), ("sector_5f000_new.bin", s5n),
    ("helper_b5_fef4.bin", helper),
):
    print(f"{name}: {len(blob)} bytes sha256={hashlib.sha256(blob).hexdigest()}")

print("PASS: patch-set structure, hook target, erased code cave, sector ordering assumptions, and no EDID overwrite.")
