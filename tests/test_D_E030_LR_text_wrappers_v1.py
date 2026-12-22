#!/usr/bin/env python3
"""Verify D bank2 text dispatch, descriptor setup, and bank8 label reads."""
from __future__ import annotations
import hashlib
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "patches"))
sys.path.insert(0, str(ROOT / "tests"))

from asm8051_subset import assemble
from emu8051 import CPU
from build_D_E030_LR_extension_v1 import LABELS, ORDER

PKG = ROOT / "patchset_D_E030_LR_extension_v1"
SRC = PKG / "source"
WRAPPER = SRC / "bank2_text_dispatch_wrapper.asm"

LABEL_POINTERS = {
    "4:3": 0x7880,
    "16:9 C": 0x78B0,
    "16:9 L": 0x7904,
    "16:9 R": 0x7958,
    "5:4": 0x79AC,
}
HOOKS = (
    (0x710, 0x7880, "4:3"),
    (0x71D, 0x78B0, "16:9 C"),
    (0x72A, 0x7904, "16:9 L"),
    (0x736, 0x7958, "16:9 R"),
    (0x742, 0x79AC, "5:4"),
)


def assembled_dispatch():
    code, _ = assemble(WRAPPER.read_text(encoding="utf-8"), 0xFFA0)
    assert len(code) == 24, (len(code), code.hex())
    return code


def test_dispatch_wrapper():
    code = assembled_dispatch()
    mem = bytearray(0x10000)
    mem[0xFFA0:0xFFA0 + len(code)] = code
    mem[0x8794] = 0x22  # Native renderer RET stub.
    for name, pointer in LABEL_POINTERS.items():
        cpu = CPU(mem, 0, {})
        cpu.dptr = pointer
        cpu.run(0xFFA0)
        actual = (cpu.x.get(0xD8C0), cpu.x.get(0xD8C1), cpu.x.get(0xD8C2))
        expected = (0x08, pointer >> 8, pointer & 0xFF)
        assert actual == expected, (name, actual, expected)
        assert cpu.sp == 0x60, (name, cpu.sp)
        print(f"PASS dispatch {name}: D8C0:C1:C2={actual}")


def test_text_data():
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
    for name, off, block in zip(ORDER, offsets, expected):
        assert data[off:off + len(block)] == block, name
        print(f"PASS text data {name}: {len(block)} bytes / 12 language copies")


class TestDTextDispatch(unittest.TestCase):
    def test_dispatch_wrapper(self):
        test_dispatch_wrapper()

    def test_text_data(self):
        test_text_data()

    def test_real_bank2_hook_to_dispatch_to_bank8_reader(self):
        from test_D_osd_bank8_reader_isolated import build_banked_images, make_cpu

        dump, banks = build_banked_images()
        label_data = b"".join(LABELS[name] * 12 for name in ORDER)
        banks[8][0x7880:0x7880 + len(label_data)] = label_data
        wrapper = assembled_dispatch()
        self.assertEqual(banks[2][0xFFA0:0xFFA0 + len(wrapper)], bytes((0xFF,)) * len(wrapper))
        banks[2][0xFFA0:0xFFA0 + len(wrapper)] = wrapper
        banks[2][0x8794] = 0x22  # Isolate descriptor dispatch from full renderer.

        for offset, pointer, name in HOOKS:
            # MOV DPTR,#bank8-label; LJMP B2:FFA0 (same-bank tail transfer).
            patch = bytes((0x90, pointer >> 8, pointer & 0xFF, 0x02, 0xFF, 0xA0))
            address = 0x8000 + offset
            banks[2][address:address + 6] = patch

        for offset, pointer, name in HOOKS:
            with self.subTest(label=name):
                cpu = make_cpu(dump, banks, dpl=0, r1=0, r2=0, r3=0)
                cpu.run(0x8000 + offset)
                self.assertEqual(
                    (cpu.x.get(0xD8C0), cpu.x.get(0xD8C1), cpu.x.get(0xD8C2)),
                    (0x08, pointer >> 8, pointer & 0xFF),
                )
                self.assertEqual(cpu.iram[0x4C], 2)
                self.assertEqual(cpu.sp, 0x60)

                # The actual B2:9B37 wrapper dispatches selector 08 to B8:7A00.
                reader_cpu = make_cpu(
                    dump, banks, dpl=0,
                    r1=pointer & 0xFF, r2=pointer >> 8, r3=0x08,
                )
                reader_cpu.run(0x9B37)
                self.assertEqual(reader_cpu.A, LABELS[name][0])
                self.assertEqual(reader_cpu.iram[0x4C], 2)
                self.assertEqual(reader_cpu.sp, 0x60)
                self.assertIn((0x7A10, pointer, LABELS[name][0], 8), reader_cpu.code_read_trace)


if __name__ == "__main__":
    unittest.main()
