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

    def test_all_181d_writer_calls_have_non_marker_xdata_provenance(self):
        dump = load_full_dump()
        calls = []
        by_bank = {}
        for bank in range(9):
            image = dump[bank * 0x10000:(bank + 1) * 0x10000]
            offsets = [
                pc for pc in range(0x10000 - 2)
                if image[pc:pc + 3] == bytes.fromhex("12 18 1D")
            ]
            by_bank[bank] = offsets
            calls.extend((bank, pc) for pc in offsets)

        self.assertEqual(len(calls), 171)
        self.assertEqual(
            {bank: len(offsets) for bank, offsets in by_bank.items()},
            {0: 4, 1: 17, 2: 24, 3: 69, 4: 11, 5: 19, 6: 3, 7: 21, 8: 3},
        )

        # Four callsites inherit their DPTR from a caller/helper rather than
        # loading it locally. These are resolved explicitly below.
        inherited = {
            (4, 0xE297),
            (7, 0x9E36),
            (7, 0x9F27),
            (7, 0xAA0D),
        }
        resolved = {}
        for bank, pc in calls:
            image = dump[bank * 0x10000:(bank + 1) * 0x10000]
            candidates = [
                j for j in range(max(0, pc - 12), pc - 2)
                if image[j] == 0x90
            ]
            if not candidates:
                self.assertIn((bank, pc), inherited, f"unresolved 181D DPTR at B{bank}:{pc:04X}")
                continue

            dptr_pc = candidates[-1]
            immediate_base = (image[dptr_pc + 1] << 8) | image[dptr_pc + 2]
            intervening_lcalls = [
                j for j in range(dptr_pc + 3, pc - 2)
                if image[j] == 0x12
            ]
            if intervening_lcalls:
                self.assertIn(
                    (bank, pc), {(2, 0x6ED6), (3, 0xE5C9)},
                    f"unreviewed helper between DPTR load and B{bank}:{pc:04X}",
                )
                if (bank, pc) == (2, 0x6ED6):
                    self.assertEqual(
                        image[0x6ECC:0x6ED9],
                        bytes.fromhex("90 D8 A2 12 5C 8D 12 64 36 A3 12 18 1D"),
                    )
                    self.assertEqual(
                        image[0x5C8D:0x5C99],
                        bytes.fromhex("E0 F8 A3 E0 F9 A3 E0 FA A3 E0 FB 22"),
                    )
                    self.assertEqual(
                        image[0x6436:0x6444],
                        bytes.fromhex("C3 EF 9B FF EE 9A FE ED 99 FD EC 98 FC 22"),
                    )
                    resolved[(bank, pc)] = 0xD8A6
                    continue
                if (bank, pc) == (3, 0xE5C9):
                    self.assertEqual(
                        dump[0x3E5C6:0x3E5CC],
                        bytes.fromhex("12 DD 4B 12 18 1D"),
                    )
                    self.assertEqual(
                        dump[0x3DD4B:0x3DD4B + 18],
                        bytes.fromhex(
                            "90 DA 01 E0 FC A3 E0 FD A3 E0 FE A3 E0 FF 90 D8 7E 22"
                        ),
                    )
                    resolved[(bank, pc)] = 0xD87E
                    continue
            resolved[(bank, pc)] = immediate_base

        # B4:E297 is reached from B4:B202 with DPTR=D8C3.
        self.assertEqual(dump[0x4B202:0x4B208], bytes.fromhex("90 D8 C3 12 E2 97"))
        self.assertEqual(dump[0x4E297:0x4E29A], bytes.fromhex("12 18 1D"))
        resolved[(4, 0xE297)] = 0xD8C3

        # B7:9E36 is a four-byte writer whose callers supply D90A..D93A.
        bases_9e36 = tuple(range(0xD90A, 0xD93B, 4))
        callers_9e36 = [
            pc for pc in range(0x10000 - 5)
            if dump[7 * 0x10000 + pc:7 * 0x10000 + pc + 3] == bytes.fromhex("12 9E 36")
        ]
        self.assertEqual(len(callers_9e36), len(bases_9e36))
        for pc, base in zip(callers_9e36, bases_9e36):
            self.assertEqual(
                dump[7 * 0x10000 + pc - 3:7 * 0x10000 + pc + 3],
                bytes((0x90, 0xD9, base & 0xFF, 0x12, 0x9E, 0x36)),
            )
        resolved[(7, 0x9E36)] = bases_9e36[0]

        # B7:9F27's four direct callers supply D93E, D942, D946 and D94A.
        bases_9f27 = (0xD93E, 0xD942, 0xD946, 0xD94A)
        callers_9f27 = [
            pc for pc in range(0x10000 - 5)
            if dump[7 * 0x10000 + pc:7 * 0x10000 + pc + 3] == bytes.fromhex("12 9F 27")
        ]
        self.assertEqual(len(callers_9f27), len(bases_9f27))
        for pc, base in zip(callers_9f27, bases_9f27):
            self.assertEqual(
                dump[7 * 0x10000 + pc - 3:7 * 0x10000 + pc + 3],
                bytes((0x90, 0xD9, base & 0xFF, 0x12, 0x9F, 0x27)),
            )
        resolved[(7, 0x9F27)] = bases_9f27[0]
        for base in bases_9e36 + bases_9f27:
            self.assertFalse(circular_range_contains(base, 4, 0xDDE0))
            self.assertFalse(circular_range_contains(base, 4, 0xDDE1))

        # B7:9A3B leaves DPTR=D88A; the AA0D caller increments it once.
        self.assertEqual(
            dump[7 * 0x10000 + 0x9A3B:7 * 0x10000 + 0x9A3B + 15],
            bytes.fromhex("EF 4B FB EE 4A FA ED 49 F9 EC 48 F8 90 D8 8A"),
        )
        self.assertEqual(
            dump[7 * 0x10000 + 0xAA09:7 * 0x10000 + 0xAA10],
            bytes.fromhex("12 9A 3B A3 12 18 1D"),
        )
        resolved[(7, 0xAA0D)] = 0xD88B

        self.assertEqual(set(resolved), set(calls))
        for (bank, pc), base in resolved.items():
            with self.subTest(bank=bank, pc=f"{pc:04X}", base=f"{base:04X}"):
                self.assertFalse(
                    circular_range_contains(base, 4, 0xDDE0),
                    f"B{bank}:{pc:04X} 181D write overlaps DDE0 (base {base:04X})",
                )
                self.assertFalse(
                    circular_range_contains(base, 4, 0xDDE1),
                    f"B{bank}:{pc:04X} 181D write overlaps DDE1 (base {base:04X})",
                )

    def test_all_1432_writer_calls_are_fixed_bounded_or_unreachable(self):
        dump = load_full_dump()
        calls = []
        by_bank = {}
        for bank in range(9):
            image = dump[bank * 0x10000:(bank + 1) * 0x10000]
            offsets = [
                pc for pc in range(0x10000 - 2)
                if image[pc:pc + 3] == bytes.fromhex("12 14 32")
            ]
            by_bank[bank] = offsets
            calls.extend((bank, pc) for pc in offsets)

        self.assertEqual(len(calls), 19)
        self.assertEqual(
            {bank: len(offsets) for bank, offsets in by_bank.items()},
            {0: 0, 1: 0, 2: 0, 3: 0, 4: 3, 5: 7, 6: 0, 7: 7, 8: 2},
        )

        fixed_bases = {
            (4, 0xA13C): 0x0001,
            (4, 0xA146): 0x0002,
            (4, 0xA161): 0x0001,
            (5, 0xD51E): 0x0001,
            (5, 0xD528): 0x0002,
            (5, 0xD532): 0x0003,
            (5, 0xD53C): 0x0004,
            (5, 0xD546): 0x0005,
            (5, 0xD550): 0x0006,
            (5, 0xD55A): 0x0007,
            (7, 0x8967): 0x000F,
            (7, 0x8993): 0x000F,
            (7, 0x9ED1): 0xD942,
            (7, 0xEF40): 0x0001,
            (7, 0xF468): 0x0002,
        }
        dynamic_or_unreachable = {
            (7, 0xCE60),  # CDD9's bounded descriptor writer; covered by CDD9 tests.
            (7, 0xEC14),  # EF39/1420 runtime-pointer path; covered by 1420 tests.
            (8, 0x57B9),  # 5738 -> 5D8F has no callers in the Ghidra call graph.
            (8, 0x5BD5),  # 5B76 -> 54F3 has no callers in the Ghidra call graph.
        }
        self.assertEqual(set(calls), set(fixed_bases) | dynamic_or_unreachable)

        for (bank, pc), expected_base in fixed_bases.items():
            image = dump[bank * 0x10000:(bank + 1) * 0x10000]
            candidates = [
                j for j in range(max(0, pc - 8), pc - 2)
                if image[j] == 0x90
            ]
            self.assertTrue(candidates, f"missing DPTR immediate at B{bank}:{pc:04X}")
            dptr_pc = candidates[-1]
            actual_base = (image[dptr_pc + 1] << 8) | image[dptr_pc + 2]
            self.assertEqual(actual_base, expected_base, f"B{bank}:{pc:04X}")
            self.assertFalse(circular_range_contains(actual_base, 4, 0xDDE0))
            self.assertFalse(circular_range_contains(actual_base, 4, 0xDDE1))

        # CDD9's only 1432 call is the dynamic write loop at B7:CE60.
        self.assertEqual(
            dump[0x7CE54:0x7CE63],
            bytes.fromhex("90 D8 D3 E0 FC A3 E0 F5 82 8C 83 EF 12 14 32"),
        )
        cdd9_test = (ROOT / "tests/test_DDE0_DDE1_CDD9_writer_bounds_20261222.py").read_text()
        self.assertIn("COMMON_1432_TRACE_STUB", cdd9_test)
        self.assertIn("DDE0", cdd9_test)
        self.assertIn("DDE1", cdd9_test)

        # B7:EC14 follows EF39's runtime 1420 setup before its 1432 write.
        self.assertEqual(
            dump[0x7EC0F:0x7EC17],
            bytes.fromhex("12 EF 39 74 C8 12 14 32"),
        )
        pointer_test = (ROOT / "tests/test_DDF8_1420_runtime_pointer_descriptor_20261219.py").read_text()
        self.assertIn("1420", pointer_test)
        self.assertIn("DCCF", pointer_test)

        # The remaining two 1432 sites belong to wrappers with no static callers.
        dev_b8 = (ROOT / "docs/analysis/current_D_full_20261219/c/dev_b8.c").read_text()
        self.assertIn("// @@ dev_b8 5738 callers: 5d8f", dev_b8)
        self.assertIn("// @@ dev_b8 5d8f callers:", dev_b8)
        self.assertIn("// @@ dev_b8 5b76 callers: 54f3", dev_b8)
        self.assertIn("// @@ dev_b8 54f3 callers:", dev_b8)
        for opcode in (0x12, 0x02):
            for target in (0x5D8F, 0x54F3):
                pattern = bytes((opcode, target >> 8, target & 0xFF))
                for bank in range(9):
                    image = dump[bank * 0x10000:(bank + 1) * 0x10000]
                    self.assertNotIn(pattern, image, f"unexpected reference to {target:04X}")

        # The audited direct-call set is exhaustive for the pinned D dump.
        self.assertEqual(len(fixed_bases) + len(dynamic_or_unreachable), 19)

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
