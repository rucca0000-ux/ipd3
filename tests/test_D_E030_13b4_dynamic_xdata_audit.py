#!/usr/bin/env python3
"""Execute the actual D E030 -> common 13B4 dispatch and audit its XDATA writes."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "patches"))
sys.path.insert(0, str(ROOT / "tests"))

from current_d_full_readback import load_full_dump, read_sector  # noqa: E402
from test_D_aspect_input_helper_v4 import CPUCarryPSW  # noqa: E402


def run_current_e030_13b4():
    dump = load_full_dump()
    code = bytearray(0x10000)
    code[:0x26E1] = dump[:0x26E1]

    # Exact B3:E030 register setup immediately before LCALL B0:13B4:
    # R0=10, R1=77, R2=DA, R3=01, R4=DA, R5=01, R6=00, R7=17.
    caller = bytes.fromhex(
        "78 10 7C DA 7D 01 7B 01 7A DA 79 77 7E 00 7F 17 "
        "12 13 B4 22"
    )
    bank3 = bytearray(0x10000)
    bank3[0x0100:0x0100 + len(caller)] = caller
    bank3[0xD000:0xE000] = read_sector(0x3D000)

    cpu = CPUCarryPSW(code, 0, {0xDDF8: 0xA5})
    cpu.set_code_banks({3: bank3}, fixed_ranges=((0x1000, 0x2000),))
    cpu.iram[0x4C] = 3
    cpu.wr(0xD0, 0)  # register bank 0, carry clear
    cpu.run(0x0100)
    return cpu


class TestE03013B4DynamicXdataAudit(unittest.TestCase):
    def test_actual_13b4_dispatch_does_not_write_during_marker_address(self):
        cpu = run_current_e030_13b4()
        writes_to_marker = [
            item for item in cpu.xdata_write_trace if item[1] == 0xDDF8
        ]
        self.assertEqual(
            writes_to_marker, [],
            f"actual B0:13B4 dispatch wrote DDF8: {writes_to_marker}",
        )
        self.assertEqual(cpu.x[0xDDF8], 0xA5)

        expected_source = load_full_dump()[0x3DA10:0x3DA27]
        expected_trace = [
            (0xDA10 + i, expected_source[i])
            for i in range(len(expected_source))
        ]
        actual_trace = [
            (address, value)
            for _pc, address, value in cpu.xdata_write_trace
        ]
        self.assertEqual(actual_trace, expected_trace)


if __name__ == "__main__":
    unittest.main()
