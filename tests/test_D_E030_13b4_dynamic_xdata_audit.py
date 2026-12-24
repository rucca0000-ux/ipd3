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

    cpu = CPUCarryPSW(code, 0, {0xDDE0: 0xA5, 0xDDE1: 0x5A, 0xDDF8: 0xC3})
    cpu.set_code_banks({3: bank3}, fixed_ranges=((0x1000, 0x2000),))
    cpu.iram[0x4C] = 3
    cpu.wr(0xD0, 0)  # register bank 0, carry clear
    assert cpu.fetch_code(0xDA77) == dump[0x3DA77]
    cpu.run(0x0100)
    return cpu


class TestE03013B4DynamicXdataAudit(unittest.TestCase):
    def test_actual_13b4_dispatch_does_not_write_during_marker_address(self):
        cpu = run_current_e030_13b4()
        writes_to_marker = [
            item for item in cpu.xdata_write_trace
            if item[1] in (0xDDE0, 0xDDE1, 0xDDF8)
        ]
        self.assertEqual(
            writes_to_marker, [],
            f"actual B0:13B4 dispatch wrote marker candidates: {writes_to_marker}",
        )
        self.assertEqual(
            (cpu.x[0xDDE0], cpu.x[0xDDE1], cpu.x[0xDDF8]),
            (0xA5, 0x5A, 0xC3),
        )

        actual_addresses = [
            address for _pc, address, _value in cpu.xdata_write_trace
        ]
        self.assertEqual(actual_addresses, list(range(0xDA10, 0xDA27)))
        self.assertEqual([cpu.R(n) for n in range(8)], [0x27, 0x10, 0xDA, 0x01, 0xDA, 0x01, 0x00, 0x00])
        self.assertEqual(cpu.A, 0x01)
        self.assertEqual(cpu.rd(0xD0), 0x80)
        self.assertEqual(cpu.dptr, 0xDA8E)
        self.assertEqual(cpu.rd(0xF0), 0x10)
        self.assertEqual(cpu.code_read_trace, [])
        self.assertEqual(
            [pc for pc, _address, _value in cpu.xdata_write_trace],
            [0x1397] * 0x17,
        )
        self.assertEqual(
            [value for _pc, _address, value in cpu.xdata_write_trace],
            [0x00] * 0x17,
        )


    def test_other_apparent_dynamic_181d_calls_have_fixed_d8xx_provenance(self):
        dump = load_full_dump()

        # B3:DD4B loads DA01..DA04 and explicitly leaves DPTR= D87E.
        self.assertEqual(
            dump[0x3DD4B:0x3DD4B + 18],
            bytes.fromhex(
                "90 DA 01 E0 FC A3 E0 FD A3 E0 FE A3 E0 FF 90 D8 7E 22"
            ),
        )
        # B3:E5C6 calls DD4B immediately before the generic 181D writer.
        self.assertEqual(
            dump[0x3E5C6:0x3E5C6 + 6],
            bytes.fromhex("12 DD 4B 12 18 1D"),
        )

        # B1:584F sets DPTR=D8A3 before calling B1:60D0.
        self.assertEqual(
            dump[0x15AAE:0x15AAE + 6],
            bytes.fromhex("90 D8 A3 12 60 D0"),
        )
        # B1:60D0 forwards the four data bytes and tail-jumps to 181D;
        # it does not replace the caller's D8A3 DPTR.
        self.assertEqual(
            dump[0x160D0:0x160D0 + 11],
            bytes.fromhex("AF 36 AE 35 AD 34 AC 33 02 18 1D"),
        )


    def test_other_thunk_callers_supply_fixed_d8xx_destinations(self):
        dump = load_full_dump()

        # B4:B202 -> E297: DPTR is explicitly D8C3 at the callsite.
        self.assertEqual(
            dump[0x4B202:0x4B208],
            bytes.fromhex("90 D8 C3 12 E2 97"),
        )
        self.assertEqual(
            dump[0x4E297:0x4E29A],
            bytes.fromhex("12 18 1D"),
        )

        # B7:5CDF -> 9E94: DPTR is explicitly D94E at the callsite.
        self.assertEqual(
            dump[0x75CDC:0x75CE2],
            bytes.fromhex("90 D9 4E 12 9E 94"),
        )
        self.assertEqual(
            dump[0x79E94:0x79E97],
            bytes.fromhex("12 18 1D"),
        )


if __name__ == "__main__":
    unittest.main()
