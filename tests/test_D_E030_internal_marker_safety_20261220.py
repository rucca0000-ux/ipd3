#!/usr/bin/env python3
"""Regression gate for the E030 one-shot marker storage decision."""
from __future__ import annotations

import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
from tools.current_d_full_readback import load_full_dump  # noqa: E402


def circular_range_contains(base: int, length: int, address: int) -> bool:
    return ((address - base) & 0xFFFF) < length


class TestDE030InternalRamMarker(unittest.TestCase):
    def test_dDF8_is_overwritten_by_reachable_cdd9_initialization_path(self):
        dump = load_full_dump()
        # B2:A6FB sets D8CF=1 and D8D0=D8; B2:E886 stores A=7C at D8D1.
        self.assertEqual(
            dump[0x2A6FB:0x2A70A],
            bytes.fromhex("90 D8 CF 74 01 F0 A3 74 D8 F0 74"),
        )
        self.assertEqual(dump[0x2E886:0x2E888], bytes.fromhex("A3 F0"))
        # B3:D976 sets R3:R2=01:D8 (CDD9 count D801), then calls CDD9.
        self.assertEqual(
            dump[0x3D97B:0x3D99E],
            bytes.fromhex(
                "7E 00 7F 02 7D 00 7B 01 7A D8 79 C8 12 1B 0E "
                "12 6D 1C 74 D8 F0 A3 74 C8 F0 D2 0B 7D C0 "
                "12 6C 24 12 07 DA"
            ),
        )
        self.assertTrue(circular_range_contains(0xD87C, 0xD801, 0xDDF8))

    def test_d866_is_also_not_a_safe_marker(self):
        dump = load_full_dump()
        # B7:D45D calls the four-byte 181D writer with DPTR=D863.
        self.assertEqual(dump[0x7D45D:0x7D463], bytes.fromhex("90 D8 63 12 18 1D"))
        self.assertEqual(
            dump[0x0181D:0x01829],
            bytes.fromhex("EC F0 A3 ED F0 A3 EE F0 A3 EF F0 22"),
        )
        self.assertTrue(circular_range_contains(0xD863, 4, 0xD866))

    def test_internal_ram_45_is_reset_cleared_and_below_stack(self):
        dump = load_full_dump()
        # Reset sweeps internal RAM from R0=FF down through 00, then sets SP=53.
        self.assertEqual(dump[0x233A:0x2340], bytes.fromhex("78 FF E4 F6 D8 FD"))
        self.assertEqual(dump[0x234E:0x2351], bytes.fromhex("75 81 53"))
        self.assertLess(0x45, 0x53)

    def test_no_static_direct_byte_reference_to_internal_ram_45(self):
        dump = load_full_dump()
        for bank in range(9):
            source = (
                ROOT / "docs" / "analysis" / "current_D_full_20261219" /
                "c" / f"dev_b{bank}.c"
            ).read_text(encoding="utf-8").upper()
            self.assertNotIn("DAT_INTMEM_45", source)

        # No direct MOV A,45 / MOV 45,A / MOV 45,#imm, nor R0/R1 immediate
        # pointer setup to 45 appears in the pinned full readback.
        for pattern in (
            "E5 45", "F5 45", "75 45", "78 45", "79 45",
            "C0 45", "D0 45", "C5 45", "B5 45", "D5 45",
            "86 45", "87 45", "A6 45", "A7 45",
        ):
            self.assertNotIn(bytes.fromhex(pattern), dump, pattern)

    def test_e030_sources_use_internal_ram_marker_only(self):
        pre = (
            ROOT / "patchset_D_E030_native_crop_v1" /
            "source" / "pre_a8ca_width_helper.asm"
        ).read_text(encoding="utf-8")
        post = (
            ROOT / "patchset_D_E030_native_crop_v1" /
            "source" / "post_a8e6_hstart_wrapper.asm"
        ).read_text(encoding="utf-8")
        self.assertIn("MOV 0x45,#0x00", pre)
        self.assertIn("MOV 0x45,#0x01", pre)
        self.assertIn("MOV A,0x45", post)
        self.assertIn("MOV 0x45,#0x00", post)
        self.assertNotIn("DDF8", pre.upper())
        self.assertNotIn("DDF8", post.upper())


if __name__ == "__main__":
    unittest.main()
