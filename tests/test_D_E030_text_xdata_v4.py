#!/usr/bin/env python3
"""Regression tests for D E030 bank-safe XDATA text lookup wrappers."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "patches"))
sys.path.insert(0, str(ROOT / "tests"))

from d_e030_text_xdata import (
    CODE_BASE,
    CODE_LIMIT,
    XDATA_BASE,
    XDATA_SIZE,
    LABELS,
    ORDER,
    build_wrapper_blob,
    lookup_stub,
)
from emu8051 import CPU
import test_D_E030_native_crop_v1 as native


def run_wrapper(common: bytes, blob: bytes, wrapper_address: int):
    code = bytearray(common)
    code[CODE_BASE:CODE_BASE + len(blob)] = blob
    # Stop after the wrapper's tail transfer to the native B2:8794 entry.
    code[0x01F2:0x01F5] = bytes.fromhex("02 7F F0")
    code[0x7FF0] = 0x22
    cpu = CPU(bytes(code), 0, {})
    cpu.run(wrapper_address)
    return cpu


def read_native_13f3(common: bytes, dump: bytes, offset: int, xdata: dict[int, int]) -> int:
    code = bytearray(common)
    code[0x13F3:0x13F3 + 45] = dump[0x13F3:0x13F3 + 45]
    cpu = CPU(bytes(code), 0, xdata)
    # B2:8794 reads D8C0..D8C2 through B2:9C56, leaving DPL=0xC2.
    # Descriptor 01:E0:3E therefore resolves to XDATA E100 after 13F3 adds
    # R1/R2 to DPTR.  Offset simulates the caller advancing the low address.
    cpu.dptr = 0x00C2 + offset
    cpu.setR(3, 0x01)  # XDATA mode
    cpu.setR(2, 0xE0)
    cpu.setR(1, 0x3E)
    cpu.run(0x13F3)
    return cpu.A


class TestDTextXdataWrappers(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.common, cls.dump = native.common_d_code()
        cls.blob, cls.hooks = build_wrapper_blob()

    def test_wrapper_blob_layout_and_addresses(self):
        blob, hooks = self.blob, self.hooks
        self.assertEqual(len(blob), 1502)
        self.assertLessEqual(CODE_BASE + len(blob), CODE_LIMIT)
        self.assertEqual(
            [h["wrapper"] for h in hooks],
            [0x7A00, 0x7AD6, 0x7C3C, 0x7DA2, 0x7F08],
        )
        self.assertEqual([h["function"] for h in hooks], [0x8710, 0x871D, 0x872A, 0x8736, 0x8742])
        for hook in hooks:
            self.assertEqual(
                lookup_stub(int(hook["wrapper"])),
                bytes((0x90, (int(hook["wrapper"]) >> 8) & 0xFF,
                       int(hook["wrapper"]) & 0xFF, 0x02, 0x02, 0x5E)),
            )

    def test_each_wrapper_stages_all_12_language_slots(self):
        blob, hooks = self.blob, self.hooks
        for name, hook in zip(ORDER, hooks):
            with self.subTest(name=name):
                cpu = run_wrapper(self.common, self.blob, int(hook["wrapper"]))
                expected = LABELS[name] * 12
                self.assertEqual(cpu.x[0xD8C0], 0x01)
                self.assertEqual(cpu.x[0xD8C1], 0xE0)
                self.assertEqual(cpu.x[0xD8C2], 0x3E)
                actual = bytes(cpu.x.get(XDATA_BASE + i, 0) for i in range(len(expected)))
                self.assertEqual(actual, expected)
                writes = [address for _pc, address, _value in cpu.xdata_write_trace]
                self.assertEqual(
                    set(writes),
                    set(range(XDATA_BASE, XDATA_BASE + len(expected))) | {0xD8C0, 0xD8C1, 0xD8C2},
                )

    def test_native_13f3_xdata_reader_reads_every_language_slot(self):
        dump = self.dump
        for name, hook in zip(ORDER, self.hooks):
            cpu = run_wrapper(self.common, self.blob, int(hook["wrapper"]))
            expected = LABELS[name] * 12
            staged = bytes(cpu.x.get(XDATA_BASE + i, 0) for i in range(len(expected)))
            for offset, value in enumerate(expected):
                with self.subTest(name=name, offset=offset):
                    self.assertEqual(read_native_13f3(self.common, dump, offset, cpu.x), value)
            self.assertEqual(staged, expected)

    def test_xdata_buffer_is_reset_cleared_and_has_no_direct_movx_users(self):
        dump = self.dump
        self.assertEqual(len(dump), 0x100000)
        self.assertEqual(dump[0:3], bytes.fromhex("02 23 3A"))
        # Reset entry B0:233A clears 0x2600 bytes starting at D700:
        # 38 pages * 256 bytes => D700..FCFF inclusive.
        self.assertEqual(
            dump[0x2340:0x234E],
            bytes.fromhex("90 D7 00 7F 00 7E 26 E4 F0 A3 DF FC DE FA"),
        )
        self.assertGreaterEqual(XDATA_BASE, 0xD700)
        self.assertLessEqual(XDATA_BASE + XDATA_SIZE - 1, 0xFCFF)

        # No direct MOVX access to E100..E153 exists in the original full dump.
        # Code-space function pointers such as E148 are separate from XDATA.
        for i in range(len(dump) - 5):
            if dump[i] == 0x90 and dump[i + 1] == 0xE1 and dump[i + 2] <= 0x53:
                direct = dump[i + 3] in (0xE0, 0xF0)
                incremented = dump[i + 3] == 0xA3 and dump[i + 4] in (0xE0, 0xF0)
                self.assertFalse(
                    direct or incremented,
                    f"unexpected direct MOVX reference at flash 0x{i:X}",
                )

        # Reset's compressed initialization table has no E1xx target in this
        # buffer range; E1B6/E1B7 are the known unrelated live XDATA bytes.
        init_table = dump[0x1DC9:0x1DC9 + 0x300]
        self.assertFalse(
            any(init_table[i] == 0xE1 and init_table[i + 1] <= 0x53
                for i in range(len(init_table) - 1))
        )


if __name__ == "__main__":
    unittest.main()
