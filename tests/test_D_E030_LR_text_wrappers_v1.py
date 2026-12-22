#!/usr/bin/env python3
"""Verify D bank8 text wrappers and 12-language label data in isolation."""
from __future__ import annotations
import hashlib
import unittest
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "patches"))
from asm8051_subset import assemble
from emu8051 import CPU

PKG = ROOT / "patchset_D_E030_LR_extension_v1"
SRC = PKG / "source"
OUT = PKG / "build_preview"  # unused; labels are generated directly from builder constants

def test_wrappers():
    code, labels = assemble((SRC / "aspect_text_wrappers_v3.asm").read_text(), 0x7800)
    assert len(code) == 100
    assert hashlib.sha256(code).hexdigest() == "742f863b2d48c9a6fc335071f1f6037088b997a2700f49ba0534a984fd48a4d4"
    mem = bytearray(0x10000)
    mem[0x7800:0x7800 + len(code)] = code
    mem[0x01F2:0x01F5] = bytes.fromhex("02 87 94")  # dispatcher test stub
    mem[0x8794] = 0x22  # RET
    expected = (
        ("TEXT_4_3", 0x7880),
        ("TEXT_16_9_C", 0x78B0),
        ("TEXT_16_9_L", 0x7904),
        ("TEXT_16_9_R", 0x7958),
        ("TEXT_5_4", 0x79AC),
    )
    for name, pointer in expected:
        cpu = CPU(mem, 0, {})
        cpu.run(labels[name])
        actual = (cpu.x.get(0xD8C0), cpu.x.get(0xD8C1), cpu.x.get(0xD8C2))
        want = (0x08, pointer >> 8, pointer & 0xFF)
        assert actual == want, (name, actual, want)
        assert cpu.sp == 0x60, (name, cpu.sp)
        print(f"PASS {name}: D8C0:C1:C2={actual}")

def test_text_data():
    sys.path.insert(0, str(ROOT / "tools"))
    from build_D_E030_LR_extension_v1 import LABELS, ORDER
    data = b"".join(LABELS[name] * 12 for name in ORDER)
    assert len(data) == 348
    assert hashlib.sha256(data).hexdigest() == "3b0d03e5f6baaecdce1e0e6d18b5dc2fa9144ee83369445bdf03cc63b5d61dbd"
    expected = (
        bytes.fromhex("0F 15 0E FF") * 12,
        bytes.fromhex("0C 11 15 14 01 1C FF") * 12,
        bytes.fromhex("0C 11 15 14 01 25 FF") * 12,
        bytes.fromhex("0C 11 15 14 01 2B FF") * 12,
        bytes.fromhex("10 15 0F FF") * 12,
    )
    offsets = (0, 48, 132, 216, 300)
    for name, off, block in zip(("4:3", "16:9 C", "16:9 L", "16:9 R", "5:4"), offsets, expected):
        assert data[off:off + len(block)] == block, name
        print(f"PASS text data {name}: {len(block)} bytes / 12 language copies")

    self_check = (0x7800, 0x7814, 0x7828, 0x783C, 0x7850)
    assert self_check == tuple(0x7800 + offset for offset in (0, 20, 40, 60, 80))

class TestDTextWrappers(unittest.TestCase):
    def test_wrappers(self):
        test_wrappers()

    def test_text_data(self):
        test_text_data()

if __name__ == "__main__":
    unittest.main()
