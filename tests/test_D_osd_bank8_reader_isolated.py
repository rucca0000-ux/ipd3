#!/usr/bin/env python3
"""Real bank-dispatch regression tests for the isolated D OSD text reader."""
from __future__ import annotations

import unittest
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "patches"))

from asm8051_subset import assemble
from build_aspect_v3_code import LABELS, ORDER
from emu8051 import CPU


class CPUCarryPSW(CPU):
    def rd(self, address):
        if address == 0xD0:
            return (self.iram[0xD0] & 0x7F) | (self.cy << 7)
        return super().rd(address)

    def wr(self, address, value):
        if address == 0xD0:
            super().wr(address, value)
            self.cy = (value >> 7) & 1
        else:
            super().wr(address, value)


PKG = ROOT / "patchset_D_osd_bank8_reader_isolated" / "source"
WRAPPER_SRC = PKG / "osd_text_read_wrapper.asm"
HELPER_SRC = PKG / "bank8_text_byte_reader.asm"
DUMP = ROOT / "readback_D_full_20261219" / "current_D_full_20261219.bin"


def build_banked_images():
    dump = DUMP.read_bytes()
    assert len(dump) == 0x100000, len(dump)
    banks = {
        bank: bytearray(dump[bank * 0x10000:(bank + 1) * 0x10000])
        for bank in range(9)
    }

    # The original B2:9B37 wrapper is six bytes; its only job was to set
    # DPH=0 and tail-jump to the common B0:13F3 reader.
    assert banks[2][0x9B37:0x9B3D] == bytes.fromhex("75 83 00 02 13 F3")
    # These two code caves are erased in the D full readback.
    assert banks[2][0xFFCE:0x10000] == b"\xFF" * 50
    assert banks[8][0x7A00:0x7B40] == b"\xFF" * 0x140

    wrapper, _ = assemble(WRAPPER_SRC.read_text(encoding="utf-8"), 0xFFCE)
    helper, _ = assemble(HELPER_SRC.read_text(encoding="utf-8"), 0x7A00)
    assert len(wrapper) == 48, (len(wrapper), wrapper.hex())
    assert len(helper) == 18, (len(helper), helper.hex())

    text_data = b"".join(LABELS[name] * 12 for name in ORDER)
    assert len(text_data) == 348
    banks[8][0x7880:0x7880 + len(text_data)] = text_data
    banks[2][0x9B37:0x9B3A] = bytes.fromhex("02 FF CE")  # LJMP B2:FFCE
    banks[2][0xFFCE:0xFFCE + len(wrapper)] = wrapper
    banks[8][0x7A00:0x7A00 + len(helper)] = helper
    return dump, banks


def make_cpu(dump, banks, *, dpl=0x07, dph=0xA5, r1=0x80, r2=0x78,
             r3=0x08, xdata=None):
    cpu = CPUCarryPSW(bytearray(dump[:0x10000]), 0, xdata or {})
    cpu.set_code_banks(
        {bank: bytearray(image) for bank, image in banks.items()},
        fixed_ranges=((0x1000, 0x2000),),
    )
    cpu.iram[0x4C] = 2
    cpu.x[0xFFFF] = 2
    cpu.iram[0xD0] = 0
    cpu.cy = 0
    cpu.dptr = (dph << 8) | dpl
    cpu.setR(0, 0x55)
    cpu.setR(1, r1)
    cpu.setR(2, r2)
    cpu.setR(3, r3)
    cpu.setR(6, 0x66)
    cpu.setR(7, 0x77)
    cpu.wr(0xF0, 0x99)
    return cpu


class TestDOsdBank8Reader(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.dump, cls.banks = build_banked_images()

    def test_only_osd_renderer_calls_b2_9b37(self):
        refs = []
        for physical in range(len(self.dump) - 2):
            if self.dump[physical] in (0x02, 0x12) and self.dump[physical + 1:physical + 3] == bytes.fromhex("9B 37"):
                refs.append((physical // 0x10000, physical % 0x10000, self.dump[physical]))
        self.assertEqual(len(refs), 10, refs)
        self.assertTrue(
            all(op == 0x12 and bank == 2 and 0x879C <= address < 0x8E00
                for bank, address, op in refs),
            refs,
        )

    def test_bank8_read_uses_real_dispatcher_and_restores_context(self):
        banks = {bank: bytearray(image) for bank, image in self.banks.items()}
        banks[2][0x7887] = 0xA5
        banks[8][0x7887] = 0x5A
        cpu = make_cpu(self.dump, banks)
        cpu.run(0x9B37)

        self.assertEqual(cpu.A, 0x5A)
        self.assertEqual(cpu.dptr, 0x7887)
        self.assertEqual(cpu.iram[0x4C], 2)
        self.assertEqual(cpu.x[0xFFFF], 2)
        self.assertEqual(cpu.sp, 0x60)
        self.assertEqual(cpu.R(0), 0x55)
        self.assertEqual(cpu.R(1), 0x80)
        self.assertEqual(cpu.R(2), 0x78)
        self.assertEqual(cpu.R(3), 0x08)
        self.assertEqual(cpu.R(6), 0x66)
        self.assertEqual(cpu.R(7), 0x77)
        self.assertEqual(cpu.rd(0xF0), 0x99)
        self.assertIn((0x7A10, 0x7887, 0x5A, 8), cpu.code_read_trace)
        self.assertTrue(all(address == 0xFFFF for _, address, _ in cpu.xdata_write_trace))

    def test_bank8_read_propagates_low_byte_carry(self):
        banks = {bank: bytearray(image) for bank, image in self.banks.items()}
        banks[2][0x7910] = 0xD4
        banks[8][0x7910] = 0xC3
        cpu = make_cpu(self.dump, banks, dpl=0x90, dph=0xA5)
        cpu.run(0x9B37)

        self.assertEqual(cpu.A, 0xC3)
        self.assertEqual(cpu.dptr, 0x7910)
        self.assertEqual(cpu.iram[0x4C], 2)
        self.assertEqual(cpu.sp, 0x60)
        self.assertIn((0x7A10, 0x7910, 0xC3, 8), cpu.code_read_trace)

    def test_all_five_text_tables_and_twelve_language_offsets(self):
        bases = (0x7880, 0x78B0, 0x7904, 0x7958, 0x79AC)
        for name, base in zip(ORDER, bases):
            label = LABELS[name]
            for language in range(12):
                for character in range(len(label)):
                    offset = language * len(label) + character
                    address = base + offset
                    expected = self.banks[8][address]
                    banks = {bank: bytearray(image) for bank, image in self.banks.items()}
                    banks[2][address] = expected ^ 0xFF
                    cpu = make_cpu(
                        self.dump,
                        banks,
                        dpl=offset,
                        dph=0xA5,
                        r1=base & 0xFF,
                        r2=base >> 8,
                        r3=0x08,
                    )
                    cpu.run(0x9B37)
                    self.assertEqual(cpu.A, expected, (name, language, character))
                    self.assertEqual(cpu.dptr, address, (name, language, character))
                    self.assertEqual(cpu.iram[0x4C], 2)
                    self.assertEqual(cpu.sp, 0x60)
                    self.assertEqual(cpu.R(0), 0x55)
                    self.assertEqual(cpu.R(6), 0x66)
                    self.assertEqual(cpu.R(7), 0x77)

    def test_non_bank8_selectors_keep_native_reader(self):
        # Selector 01: XDATA path.
        cpu = make_cpu(self.dump, self.banks, dpl=0x10, r1=0x20, r2=0x03,
                       r3=0x01, xdata={0x0330: 0xC7})
        cpu.run(0x9B37)
        self.assertEqual(cpu.A, 0xC7)
        self.assertEqual(cpu.dptr, 0x0330)
        self.assertEqual(cpu.iram[0x4C], 2)
        self.assertEqual(cpu.sp, 0x60)

        # Selector 00: native indirect/IDATA path.
        cpu = make_cpu(self.dump, self.banks, dpl=0x07, r1=0x80, r2=0x78,
                       r3=0x00)
        cpu.iram[0x87] = 0xD2
        cpu.run(0x9B37)
        self.assertEqual(cpu.A, 0xD2)
        self.assertEqual(cpu.R(0), 0x87)
        self.assertEqual(cpu.iram[0x4C], 2)
        self.assertEqual(cpu.sp, 0x60)

        # Selector FE: native indirect XDATA path.
        cpu = make_cpu(self.dump, self.banks, dpl=0x07, r1=0x80, r2=0x78,
                       r3=0xFE, xdata={0x87: 0xE3})
        cpu.run(0x9B37)
        self.assertEqual(cpu.A, 0xE3)
        self.assertEqual(cpu.R(0), 0x87)
        self.assertEqual(cpu.iram[0x4C], 2)
        self.assertEqual(cpu.sp, 0x60)

        # Other code-space selectors continue reading the caller's current bank.
        banks = {bank: bytearray(image) for bank, image in self.banks.items()}
        banks[2][0x7887] = 0xA5
        banks[8][0x7887] = 0x5A
        cpu = make_cpu(self.dump, banks, r3=0x02)
        cpu.run(0x9B37)
        self.assertEqual(cpu.A, 0xA5)
        self.assertIn((0x141E, 0x7887, 0xA5, 2), cpu.code_read_trace)
        self.assertEqual(cpu.iram[0x4C], 2)
        self.assertEqual(cpu.sp, 0x60)


if __name__ == "__main__":
    unittest.main()
