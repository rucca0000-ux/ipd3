#!/usr/bin/env python3
"""Execute the current D F9F2 -> EAD6 HStart baseline calculation."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "tests"))

from current_d_full_readback import load_full_dump, read_sector  # noqa: E402
from test_D_aspect_input_helper_v4 import CPUCarryPSW  # noqa: E402


def run_real_f9f2_ead6(height: int, mode_bit: int = 0):
    """Run the actual bank-5 F9F2 and EAD6 routines with R4:R5=height."""
    bank5 = bytearray(0x10000)
    bank5[0xE000:0xF000] = read_sector(0x5E000)
    bank5[0xF000:0x10000] = read_sector(0x5F000)

    # EAD6's final F7B2 operation updates packed/live VGIP state. It is not
    # part of the D88A/B baseline calculation, so isolate it as a RET.
    bank5[0xF7B2] = 0x22

    # The actual A8E6 sequence copies R4:R5 into R6:R7, calls F9F2,
    # then calls EAD6. Execute that exact register setup and both real bodies.
    caller = bytes([
        0x7C, (height >> 8) & 0xFF,  # MOV R4,#height_hi
        0x7D, height & 0xFF,         # MOV R5,#height_lo
        0xEC, 0xFE,                  # MOV A,R4; MOV R6,A
        0xED, 0xFF,                  # MOV A,R5; MOV R7,A
        0x12, 0xF9, 0xF2,            # LCALL F9F2
        0x12, 0xEA, 0xD6,            # LCALL EAD6
        0x22,                        # RET to emulator sentinel
    ])
    bank5[0x0100:0x0100 + len(caller)] = caller

    cpu = CPUCarryPSW(bytearray(0x10000), 0, {0x0010: mode_bit})
    cpu.x[0x0010] = mode_bit
    cpu.set_code_banks({5: bank5}, fixed_ranges=((0x1000, 0x2000),))
    cpu.iram[0x4C] = 5
    cpu.wr(0xD0, 0)  # register bank 0, carry clear
    assert cpu.fetch_code(0xFCDB) == 0x90
    assert cpu.fetch_code(0xFCDE) == 0xE0
    assert [cpu.fetch_code(a) for a in (0xFCDF, 0xFCE1, 0xFCE3, 0xFCE8)] == [0x54, 0x64, 0x70, 0xC3]
    cpu.run(0x0100)
    return cpu


class TestA8E6HStartBaseline(unittest.TestCase):
    def test_a8e6_uses_r4_r5_as_vertical_height_then_f9f2_maps_it(self):
        dump = load_full_dump()
        # Current A8E6 copies direct RAM 04/05 (R4/R5) into R6/R7
        # before calling F9F2, then stores R6/R7 to DA17/DA18 and calls EAD6.
        sequence = bytes.fromhex(
            "AF 05 AE 04 12 F9 F2 90 DA 17 EE F0 A3 EF F0 12 EA D6"
        )
        self.assertIn(sequence, dump[0x5A8E6:0x5B000])

    def test_real_height_to_hstart_results(self):
        cases = {
            1440: (0x01, 0xD1),  # (0x05A0 - 0x03CD) - 2
            1080: (0x00, 0x69),  # (0x0438 - 0x03CD) - 2
            720: (0x00, 0x08),   # below 0x03D7: clamp to 10, then EAD6 subtracts 2
        }
        # A8E6's normal JNC path clears flag bit 1 through FCEA before
        # EAD6, so FCDB sees bit 1 clear and EAD6 applies the -2 adjustment.
        for height, expected in cases.items():
            with self.subTest(height=height):
                cpu = run_real_f9f2_ead6(height)
                print("FCDB XDATA reads:", [r for r in cpu.xdata_read_trace if r[1] == 0x0010], "CY:", cpu.cy, "X0010:", cpu.x.get(0x0010))
                print("FCDB executed:", [(hex(pc), hex(op)) for bank, pc, op in cpu.executed_pc_trace if 0xFCDB <= pc <= 0xFCE9])
                print("EAD6 executed:", [(hex(pc), hex(op)) for bank, pc, op in cpu.executed_pc_trace if 0xEAD6 <= pc <= 0xEB00])
                print("EAD6 XDATA reads:", cpu.xdata_read_trace)
                self.assertEqual(
                    (cpu.x.get(0xD88A, 0), cpu.x.get(0xD88B, 0)),
                    expected,
                )
                self.assertEqual(cpu.R(6), expected[0])
                self.assertEqual(cpu.R(7), expected[1])
                self.assertEqual(cpu.x.get(0x0010), 0)
                self.assertIn((0xFCDE, 0x0010, 0), cpu.xdata_read_trace)
                self.assertEqual(cpu.rd(0xD0) & 0x80, 0x80)

    def test_fcdb_mode_bit_one_suppresses_the_ead6_minus_two(self):
        cases = {
            1440: (0x01, 0xD3),
            1080: (0x00, 0x6B),
            720: (0x00, 0x0A),
        }
        for height, expected in cases.items():
            with self.subTest(height=height):
                cpu = run_real_f9f2_ead6(height, mode_bit=0x02)
                self.assertEqual(
                    (cpu.x.get(0xD88A, 0), cpu.x.get(0xD88B, 0)),
                    expected,
                )


if __name__ == "__main__":
    unittest.main()
