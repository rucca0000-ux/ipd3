#!/usr/bin/env python3
"""Audit the 2026-12-19 full D dump against every sector pinned by the E030 candidate.

This is read-only. It does not build a candidate or write flash.
"""
from __future__ import annotations

import hashlib
import re
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from current_d_full_readback import (  # noqa: E402
    EXPECTED_SECTOR_SHA256,
    FULL_DUMP_PATH,
    FULL_DUMP_SHA256,
    load_full_dump,
)

DUMP_PATH = FULL_DUMP_PATH
EXPECTED_FULL_SHA256 = FULL_DUMP_SHA256


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


class TestCurrentDFullReadback(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.dump = load_full_dump()

    def test_full_image_size_and_hash(self):
        self.assertEqual(len(self.dump), 0x100000)
        self.assertEqual(sha256(self.dump), EXPECTED_FULL_SHA256)

    def test_all_twenty_four_candidate_pinned_sectors_match_full_readback(self):
        mismatches = []
        for address, expected in sorted(EXPECTED_SECTOR_SHA256.items()):
            sector = self.dump[address:address + 0x1000]
            actual = sha256(sector)
            if len(sector) != 0x1000 or actual != expected:
                mismatches.append(
                    f"0x{address:05X}: {actual} != {expected}"
                )
        self.assertEqual(mismatches, [], "\n".join(mismatches))

    def test_current_a8e6_fee9_jnc_reaches_aa45_e94e_normal_branch(self):
        bank5a = self.dump[0x5A000:0x5B000]
        bank5f = self.dump[0x5F000:0x60000]

        # A8E6: LCALL FEE9; JNC A94C; SETB 07; LCALL AA45.
        self.assertEqual(
            bank5a[0x8F2:0x8F9],
            bytes.fromhex("12 FE E9 50 55 D2 07"),
        )
        # FEE9 is CLR C; RET, so JNC selects A94C. The branch clears
        # D87C/D87D, then clears bit 07 and calls AA45 at A953.
        self.assertEqual(bank5f[0xEE9:0xEEB], bytes.fromhex("C3 22"))
        self.assertEqual(
            bank5a[0x94C:0x958],
            bytes.fromhex("E4 90 D8 7C F0 A3 F0 C2 07 12 AA 45"),
        )
        # AA45 calls FCEA, loads DA15/16 into R6/R7, and calls E94E.
        self.assertEqual(
            bank5a[0xA45:0xA53],
            bytes.fromhex("12 FC EA 90 DA 15 E0 FE A3 E0 FF 12 E9 4E"),
        )


    def test_dDF8_has_no_direct_absolute_reference_in_full_image_or_xref_exports(self):
        self.assertNotIn(bytes.fromhex("90 DD F8"), self.dump)
        resolved = set()
        for bank in range(9):
            path = (
                ROOT / "docs" / "analysis" / "current_D_full_20261219" /
                "out" / f"dev_b{bank}.tsv"
            )
            for row in path.read_text(encoding="utf-8", errors="replace").splitlines():
                cols = row.split("\t")
                if len(cols) >= 5 and cols[4] != "?":
                    resolved.add(cols[4].upper())
        self.assertNotIn("DDF8", resolved)
        self.assertTrue({"DDF4", "DDF5", "DDF6", "DDF7"}.issubset(resolved))

    def test_B8_dynamic_1432_helpers_are_bounded_or_disabled(self):
        c_path = (
            ROOT / "docs" / "analysis" / "current_D_full_20261219" /
            "c" / "dev_b8.c"
        )
        lines = c_path.read_text(encoding="utf-8", errors="replace").splitlines()

        def body(address):
            i = next(
                (n for n, line in enumerate(lines)
                 if re.search(rf"@@ dev_b8 {address}\b", line, re.I)),
                -1,
            )
            self.assertGreaterEqual(i, 0, f"missing B8 function {address}")
            j = i + 1
            while j < len(lines) and not re.match(r"^// @@ dev_b8 ", lines[j]):
                j += 1
            return "\n".join(lines[i:j])

        caller_54f3 = body("54f3")
        helper_5b76 = body("5b76")
        self.assertIn("FUN_CODE_5b76(0,1,", caller_54f3)
        self.assertIn("DAT_EXTMEM_d8db = param_1;", helper_5b76)
        self.assertIn("DAT_EXTMEM_d8dc = param_2;", helper_5b76)
        self.assertIn("CONCAT11(cVar1,cVar2)", helper_5b76)

        caller_5d8f = body("5d8f")
        helper_5738 = body("5738")
        helper_58c1 = body("58c1")
        helper_58c3 = body("58c3")
        self.assertIn("FUN_CODE_58c1", caller_5d8f)
        self.assertIn("FUN_CODE_58c3", caller_5d8f)
        self.assertIn("FUN_CODE_5738", caller_5d8f)
        self.assertIn("_1_2 = 0;", helper_58c1)
        self.assertIn("_1_2 = 0;", helper_58c3)
        self.assertIn("if (_1_2 !=", helper_5738)
        self.assertLess(
            helper_5738.index("if (_1_2 !="),
            helper_5738.index("FUN_CODE_1432"),
        )

    def test_interrupt_vectors_do_not_reach_candidate_marker_writer_helpers(self):
        # 8051 interrupt vectors relevant to the current firmware image.
        self.assertEqual(self.dump[0x0003:0x0006], bytes.fromhex("02 24 5A"))
        self.assertEqual(self.dump[0x000B:0x000E], bytes.fromhex("02 00 4E"))
        self.assertEqual(self.dump[0x0013:0x0016], bytes.fromhex("02 25 82"))
        self.assertEqual(self.dump[0x0023:0x0026], bytes.fromhex("02 25 BD"))
        self.assertEqual(self.dump[0x002B:0x002E], bytes.fromhex("02 00 E1"))

        c_path = (
            ROOT / "docs" / "analysis" / "current_D_full_20261219" /
            "c" / "dev_b0.c"
        )
        lines = c_path.read_text(encoding="utf-8", errors="replace").splitlines()

        def body(address):
            i = next(
                (n for n, line in enumerate(lines)
                 if re.search(rf"@@ dev_b0 {address}\b", line, re.I)),
                -1,
            )
            self.assertGreaterEqual(i, 0, f"missing interrupt/helper function {address}")
            j = i + 1
            while j < len(lines) and not re.match(r"^// @@ dev_b0 ", lines[j]):
                j += 1
            return "\n".join(lines[i:j])

        forbidden = re.compile(
            r"FUN_CODE_(?:1420|1432|1b0e|181d)\s*\(", re.I
        )
        for address in ("004e", "00e1", "245a", "2582", "25bd", "001b", "0026", "00c7"):
            text = body(address)
            self.assertIsNone(forbidden.search(text), address)
            self.assertNotRegex(text, r"(?i)DDF8")

        # Timer1's helper path reaches 00C7 with a fixed FF4B pointer.
        self.assertEqual(self.dump[0x0026:0x002B], bytes.fromhex("90 FF 4B 01 C7"))

    def test_current_D_bank_extractor_uses_pinned_full_dump(self):
        from extract_current_D_full_banks import extract_banks

        with tempfile.TemporaryDirectory() as temp_dir:
            output = Path(temp_dir)
            results = extract_banks(DUMP_PATH, output)
            self.assertEqual(len(results), 9)
            for bank, _digest in results:
                path = output / f"dev_b{bank}.bin"
                self.assertEqual(path.stat().st_size, 0x10000)
                self.assertEqual(
                    path.read_bytes(),
                    self.dump[bank * 0x10000:(bank + 1) * 0x10000],
                )
            self.assertEqual(list(output.glob("*.entries")), [])

    def test_current_D_bank7_decomp_matches_full_dump_not_legacy_bank_file(self):
        # Provenance pin: current D bank7:87F4 is taken from the 2026-12-19
        # full readback (flash offset 0x70000 + code address 0x87F4).
        expected = bytes.fromhex(
            "90 D8 B1 EF F0 A3 EB 12 9A 11 12 99 36 E0 90 D8"
        )
        self.assertEqual(self.dump[0x787F4:0x78804], expected)

        c_path = (
            ROOT / "docs" / "analysis" / "current_D_full_20261219" /
            "c" / "dev_b7.c"
        )
        c_text = c_path.read_text(encoding="utf-8", errors="replace")
        self.assertIn("DAT_EXTMEM_d8b1 = param_5;", c_text)
        self.assertIn("FUN_CODE_9a11(param_3);", c_text)
        self.assertIn("FUN_CODE_9936();", c_text)

        # docs/analysis/banks/dev_b7.bin is a historical bank image, not the
        # current D baseline. Prevent accidentally substituting it.
        legacy = (
            ROOT / "docs" / "analysis" / "banks" / "dev_b7.bin"
        ).read_bytes()
        self.assertNotEqual(legacy[0x87F4:0x8804], expected)

    def test_all_indirect_movx_r0_r1_sites_are_classified(self):
        # The ExtWrites.java scan covers MOVX @DPTR but not MOVX @R0/@R1.
        # Decode every Ghidra function range so these indirect forms cannot
        # silently escape the DDF8 audit.
        sys.path.insert(0, str(ROOT / "docs" / "analysis"))
        from i8051 import L

        # dev code banks use bank 0 for the shared 0x0000..0x26E0 region;
        # nonzero-bank bytes below 0x26E1 are shadow/unused slices.
        common_end = 0x26E1
        seen_functions = set()
        found = set()
        for bank in range(9):
            path = (
                ROOT / "docs" / "analysis" / "current_D_full_20261219" /
                "out" / f"dev_b{bank}_funcs.tsv"
            )
            for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
                cols = line.split("\t")
                if len(cols) < 3:
                    continue
                match = __import__("re").search(r"CODE:([0-9a-f]+)", cols[1], __import__("re").I)
                if not match:
                    continue
                start = int(match.group(1), 16)
                try:
                    size = int(cols[2], 10)
                except ValueError:
                    continue
                if size <= 0 or size > 0x10000:
                    continue
                if bank != 0 and start < common_end:
                    continue
                code_bank = bank
                key = (code_bank, start)
                if key in seen_functions:
                    continue
                seen_functions.add(key)
                base = code_bank * 0x10000
                pc = start
                end = min(0x10000, start + size)
                while pc < end:
                    op = self.dump[base + pc]
                    if op in (0xE2, 0xE3, 0xF2, 0xF3):
                        found.add((code_bank, pc, op))
                    pc += L[op]

        expected = {
            (0, 0x13EA, 0xE3), (0, 0x1411, 0xE2),
            (0, 0x1430, 0xF3), (0, 0x1452, 0xF2),
            (0, 0x1B33, 0xF3), (0, 0x2363, 0xF2),
            (3, 0x4924, 0xE2), (3, 0x4927, 0xE3),
        }
        self.assertEqual(found, expected)

        # 1420's XDATA destination is CONCAT11(param_3,param_2); caller
        # 6384 supplies param_2=1, so it cannot address DDF8.
        b0_c = (
            ROOT / "docs" / "analysis" / "current_D_full_20261219" /
            "c" / "dev_b0.c"
        ).read_text(encoding="utf-8", errors="replace")
        self.assertIn("uVar1 = 1;", b0_c)
        self.assertIn("FUN_CODE_1420(param_1,uVar1,uVar2);", b0_c)

        # 1432 is reached via 63E3 from 68B7. The latter uses internal
        # R0=0x52; 63E3 sets DPH=0 before tail-jumping to 1432.
        self.assertEqual(self.dump[0x68B7:0x68BB], bytes.fromhex("C0 D0 75 D0"))
        self.assertIn(bytes.fromhex("78 52 F6 90 FF 24 12 63 BD 12 63 E3"),
                      self.dump[0x68B7:0x6900])
        self.assertEqual(
            self.dump[0x63E3:0x63EE],
            bytes.fromhex("E6 06 F5 82 75 83 00 EF 02 14 32"),
        )

        # The remaining R1 writer is 1B0E: its only XDATA-mode caller
        # supplies D88E and a six-byte count. The reset-table writer uses
        # ZEXT12(pbVar5), i.e. a zero-extended 8-bit destination.
        self.assertIn("FUN_CODE_1b0e(0x8e,0xd8,1,0xff,0,6)", b0_c)
        self.assertIn("*(byte *)ZEXT12(pbVar5) = bVar3;", b0_c)

    def test_adjacent_ddf_register_write_ranges_are_exact_and_exclude_ddf8(self):
        def writes(bank):
            path = (
                ROOT / "docs" / "analysis" / "current_D_full_20261219" /
                "out" / f"dev_b{bank}.tsv"
            )
            rows = []
            for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
                cols = line.split("\t")
                if len(cols) >= 6 and cols[3] == "W" and cols[4].upper().startswith("DDF"):
                    instruction = int(cols[2].split(":")[1], 16)
                    if bank != 0 and instruction < 0x26E1:
                        continue
                    rows.append((cols[1].upper(), cols[2].upper(), cols[4].upper(), cols[5].upper()))
            return rows

        b8 = writes(8)
        self.assertEqual(
            [row[2] for row in b8 if row[0] == "CODE:743B"],
            ["DDF4", "DDF5", "DDF6", "DDF7"],
        )
        self.assertEqual(
            [row[2] for row in b8 if row[0] == "CODE:75C7"],
            ["DDF6", "DDF7", "DDF6", "DDF7"],
        )

        # Active banked writes in the adjacent DDF region are DDFD/DDFE.
        # The raw B1:25E9 and B1:263D rows are below commonEnd=0x26E1
        # and belong to the nonzero bank's shadow slice, not runtime code.
        adjacent = writes(1) + writes(7)
        self.assertIn(("CODE:FFD9", "CODE:FFDE", "DDFE", "A5"), adjacent)
        self.assertIn(("CODE:FFE2", "CODE:FFED", "DDFE", "00"), adjacent)
        self.assertIn(("CODE:FF00", "CODE:FF04", "DDFD", "?"), adjacent)

        all_adjacent = b8 + adjacent
        self.assertNotIn("DDF8", [row[2] for row in all_adjacent])

    def test_current_e030_a8ca_and_dispatch_sites_match_candidate_preconditions(self):
        bank3a = self.dump[0x3A000:0x3B000]
        bank3e = self.dump[0x3E000:0x3F000]
        bank3f = self.dump[0x3F000:0x40000]
        bank3b = self.dump[0x30000:0x31000]

        self.assertEqual(bank3e[0x43:0x46], bytes.fromhex("12 A8 CA"))
        self.assertEqual(bank3a[0x8CA:0x8D0], bytes.fromhex("90 D8 7C 12 18 29"))
        self.assertEqual(bank3b[0x4A4:0x4AA], bytes.fromhex("90 FE 9E 02 01 F2"))
        self.assertEqual(bank3b[0x4AA:0x4B0], bytes.fromhex("90 A8 E6 02 02 28"))
        self.assertEqual(bank3f[0xCEA:0xCF0], bytes.fromhex("12 04 A4 02 04 AA"))

    def test_current_fef4_helper_length_and_e94e_entry(self):
        bank5e = self.dump[0x5E000:0x5F000]
        bank5f = self.dump[0x5F000:0x60000]
        self.assertEqual(len(bank5f[0xEF4:0xF7D]), 137)
        self.assertEqual(bank5f[0xF7D:], bytes([0xFF]) * (0x1000 - 0xF7D))
        self.assertEqual(
            bank5e[0x94E:0x956],
            bytes.fromhex("AD 07 AC 06 90 00 14 E0"),
        )

    def test_current_r7_input_state_chain_6e58_b71e_96f7(self):
        # The periodic main loop executes B71E immediately before 96F7.
        self.assertEqual(
            self.dump[0x6F90:0x6FB0],
            bytes.fromhex(
                "12 6E 58 12 FE 96 50 F8 12 03 E4 12 03 EA 12 03 F0 "
                "12 03 F6 12 03 FC 12 04 02 12 04 08 12 04 0E"
            ),
        )
        # Banked stubs: B71E in bank 5, then 96F7 in bank 3.
        self.assertEqual(self.dump[0x03EA:0x03F0], bytes.fromhex("90 B7 1E 02 02 28"))
        self.assertEqual(self.dump[0x03F0:0x03F6], bytes.fromhex("90 96 F7 02 02 04"))

        # 6E58 clears DD0E's high nibble, seeds R7=0, calls query 0,
        # and compares the returned R7 (BF), not A, with 1.
        self.assertEqual(
            self.dump[0x6E70:0x6E8F],
            bytes.fromhex(
                "90 DD 0E E0 54 0F F0 E4 FF 12 04 5C 90 DD 0E E0 "
                "BF 01 07 54 F0 44 02 F0 80 05 54 F0 44 01 F0"
            ),
        )

        # B71E reads DD0E into R7 and branches on its low nibble.
        self.assertEqual(
            self.dump[0x5B71E:0x5B726],
            bytes.fromhex("90 DD 0E E0 FF 54 0F 14"),
        )
        # With high nibble zero, the low-nibble-2 path explicitly selects R7=2.
        self.assertEqual(self.dump[0x5B757:0x5B759], bytes.fromhex("7F 02"))
        # The low-nibble-1 path selects command 3 before the B805/A2C6 helper.
        self.assertEqual(self.dump[0x5B7B4:0x5B7B6], bytes.fromhex("7F 03"))
        self.assertEqual(
            self.dump[0x5B805:0x5B80F],
            bytes.fromhex("12 A2 C6 90 DD 0E E0 54 0F 22"),
        )

        # A2C6 saves the selected command in D87C and dispatches command 2/3
        # to the corresponding handlers, which reload the saved R7 value.
        self.assertEqual(
            self.dump[0x5A2C6:0x5A2D6],
            bytes.fromhex("90 D8 7C EF F0 B4 0E 00 40 03 02 A3 FE 90 A2 DA"),
        )
        self.assertEqual(
            self.dump[0x5A2E0:0x5A2E6],
            bytes.fromhex("02 A3 6B 02 A3 2E"),
        )
        self.assertEqual(
            self.dump[0x5A36B:0x5A378],
            bytes.fromhex("7F 02 12 FE ED 90 D8 7C E0 FF 12 E4 F8"),
        )
        self.assertEqual(
            self.dump[0x5A43C:0x5A44D],
            bytes.fromhex("12 F7 8A 7F 01 12 BB B2 90 D8 7C E0 FF 12 E4 F8 22"),
        )
        # The bank setters update only the bank marker; R6/R7 pass through.
        self.assertEqual(
            self.dump[0x1F30:0x1F3B],
            bytes.fromhex("F8 74 03 90 FF FF F5 4C F0 E8 22"),
        )
        self.assertEqual(
            self.dump[0x1F50:0x1F5B],
            bytes.fromhex("F8 74 05 90 FF FF F5 4C F0 E8 22"),
        )

        # BD35 copies DD03's high nibble into R6/R7, clears that nibble
        # in XDATA, then branches on the saved marker. R6 is scratch here.
        self.assertEqual(
            self.dump[0x3BD35:0x3BD45],
            bytes.fromhex("90 DD 03 E0 FF C4 54 0F FE EF 54 0F F0 AF 06 EF"),
        )
        # Event 0x11 routes through the 05FA bank trampoline; event 0x12
        # directly sets DD04 bit 1.
        self.assertEqual(self.dump[0x5CF19:0x5CF1C], bytes.fromhex("02 05 FA"))
        self.assertEqual(
            self.dump[0x5CF1C:0x5CF24],
            bytes.fromhex("90 DD 04 E0 44 02 F0 22"),
        )
        # Other indirect state handlers set DD03 markers 0x40 and 0x50,
        # while the adjacent helper sets DD0E's low nibble to 1.
        self.assertEqual(
            self.dump[0x5CF24:0x5CF2E],
            bytes.fromhex("90 DD 03 E0 54 0F 44 40 F0 22"),
        )
        self.assertEqual(
            self.dump[0x5CF2E:0x5CF38],
            bytes.fromhex("90 DD 03 E0 54 0F 44 50 F0 22"),
        )
        self.assertEqual(
            self.dump[0x5CF38:0x5CF42],
            bytes.fromhex("90 DD 0E E0 54 F0 44 01 F0 22"),
        )

        # 96F7 consumes R7 directly after its first state helper.
        self.assertEqual(
            self.dump[0x396F7:0x39704],
            bytes.fromhex("90 DD 02 E0 54 7F F0 12 03 42 EF 24 FE"),
        )

    def test_stage_a_insertion_sector_is_still_erased(self):
        self.assertEqual(
            self.dump[0x88000:0x89000],
            bytes([0xFF]) * 0x1000,
        )


    def test_five_older_sector_captures_are_one_256_byte_readout_slip(self):
        # Each legacy capture has a single filler chunk at the boundary below.
        # From the following chunk onward, old[i] == current[i - 0x100].
        cases = {
            0x3D000: (
                "readback_D_F15F_completion_20261217/sector_3D000.bin",
                0xC00, 0xFF,
            ),
            0x4F000: (
                "readback_D_F15F_completion_20261217/sector_4F000.bin",
                0x400, 0x01,
            ),
            0x50000: (
                "readback_D_B3_FE9E_chain_20261217/sector_50000.bin",
                0xE00, 0xFF,
            ),
            0x51000: (
                "readback_D_B3_FE9E_chain_20261217/sector_51000.bin",
                0x300, 0x01,
            ),
            0x5D000: (
                "readback_D_E030_preflight_20261217/sector_5D000.bin",
                0xD00, 0xFF,
            ),
        }
        for address, (relative_path, boundary, fill) in cases.items():
            with self.subTest(sector=f"0x{address:05X}"):
                old = (ROOT / relative_path).read_bytes()
                current = self.dump[address:address + 0x1000]
                self.assertEqual(len(old), 0x1000)
                self.assertEqual(old[:boundary], current[:boundary])
                self.assertEqual(
                    old[boundary:boundary + 0x100],
                    bytes([fill]) * 0x100,
                )
                self.assertEqual(
                    old[boundary + 0x100:],
                    current[boundary:-0x100],
                )

    def test_5f000_older_capture_difference_is_the_known_v2_helper_patch(self):
        old = (
            ROOT / "readback_D_aspect_v4_20261216_095426" /
            "sector_5F000.bin"
        ).read_bytes()
        post_v2 = (
            ROOT / "readback_D_v4_preflight_20261216" /
            "sector_5F000.bin"
        ).read_bytes()
        current = self.dump[0x5F000:0x60000]

        self.assertEqual(len(old), 0x1000)
        self.assertEqual(len(post_v2), 0x1000)
        self.assertEqual(post_v2, current)

        changed = [i for i in range(0x1000) if old[i] != post_v2[i]]
        self.assertEqual(len(changed), 126)
        self.assertTrue(changed)
        self.assertTrue(all(0xEF4 <= i < 0xF7D for i in changed))


if __name__ == "__main__":
    unittest.main()
