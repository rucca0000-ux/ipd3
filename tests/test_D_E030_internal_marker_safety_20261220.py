#!/usr/bin/env python3
"""Regression gate for the E030 one-shot marker storage decision."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from tools.current_d_full_readback import load_full_dump  # noqa: E402


def circular_range_contains(base: int, length: int, address: int) -> bool:
    return ((address - base) & 0xFFFF) < length


class TestDE030InternalRamMarker(unittest.TestCase):
    def test_d976_cdd9_bases_are_d8c8_and_d8c9_with_one_byte_bounds(self):
        dump = load_full_dump()
        # A6FB's D87C setup is conditional on bit 06 being set asynchronously
        # between CLR bit 06 and JB bit 06; it is not assumed to be live here.
        self.assertEqual(
            dump[0x2A6FB:0x2A70A],
            bytes.fromhex("90 D8 CF 74 01 F0 A3 74 D8 F0 74 7C 12 E8 86"),
        )
        self.assertEqual(dump[0x2E886:0x2E888], bytes.fromhex("A3 F0"))

        # D976's first CDD9 call has R2:R3=0001, not 0xD801.
        self.assertEqual(
            dump[0x3D97B:0x3D99E],
            bytes.fromhex(
                "7E 00 7F 02 7D 00 7B 01 7A D8 79 C8 12 1B 0E "
                "12 6D 1C 74 D8 F0 A3 74 C8 F0 D2 0B 7D C0 "
                "12 6C 24 12 07 DA"
            ),
        )
        # The second CDD9 call independently reloads the one-byte bound.
        self.assertEqual(
            dump[0x3D9A4:0x3D9BD],
            bytes.fromhex(
                "12 6D 1C 74 D8 F0 A3 74 C9 F0 D2 0B "
                "7B 01 7A 00 7D C0 7F C3 7E 02 12 07 DA"
            ),
        )

        # 6D1C sets mode=1 and leaves DPTR=D8D0. The two immediate stores
        # above therefore establish D8D0:D8D1=D8:C8, then D8:C9.
        self.assertEqual(
            dump[0x36D1C:0x36D24],
            bytes.fromhex("90 D8 CF 74 01 F0 A3 22"),
        )
        for base in (0xD8C8, 0xD8C9):
            for marker in (0xDDE0, 0xDDE1, 0xDDF8):
                self.assertFalse(circular_range_contains(base, 1, marker))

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

    def test_no_decompiler_symbol_or_r0_r1_immediate_pointer_to_internal_ram_45(self):
        dump = load_full_dump()
        for bank in range(9):
            source = (
                ROOT / "docs" / "analysis" / "current_D_full_20261219" /
                "c" / f"dev_b{bank}.c"
            ).read_text(encoding="utf-8").upper()
            self.assertNotIn("DAT_INTMEM_45", source)

        # No immediate MOV R0,#45 or MOV R1,#45 setup appears in the pinned readback.
        # The Ghidra C exports also contain no DAT_INTMEM_45 symbol.
        for pattern in ("78 45", "79 45"):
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

        # The active L/R v2 Stage-A/Stage-B helpers reuse the same reset-cleared
        # IRAM[0x45] scratch marker; persistent post-menu state is separately
        # recorded in DDE0/DDE1 and remains subject to the runtime writer gate.
        lr_pre = (
            ROOT / "patchset_D_E030_LR_geometry_only_v2" /
            "source" / "pre_a8ca_lr_helper_v2.asm"
        ).read_text(encoding="utf-8").upper()
        lr_post = (
            ROOT / "patchset_D_E030_LR_geometry_only_v2" /
            "source" / "post_a8e6_lr_helper_v2.asm"
        ).read_text(encoding="utf-8").upper()
        self.assertIn("MOV 0X45,#0X00", lr_pre)
        self.assertIn("MOV A,0X45", lr_post)
        self.assertIn("MOV 0X45,#0X00", lr_post)
        self.assertNotIn("DDF8", lr_pre)
        self.assertNotIn("DDF8", lr_post)


if __name__ == "__main__":
    unittest.main()
