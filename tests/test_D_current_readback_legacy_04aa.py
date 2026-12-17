#!/usr/bin/env python3
"""Characterize the current physical D readback's existing 04AA -> B5:FEF4 helper.

This is a baseline test only. It does not modify or propose writing the helper.
The A8E6 body is stubbed to provide deterministic HStart values and a distinctive
return context so the legacy helper's own save/restore behavior can be observed.
"""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "patches"))
sys.path.insert(0, str(ROOT / "tests"))

from emu8051 import CPU
from test_D_aspect_input_helper_v4 import CPUCarryPSW, get16


READBACK = ROOT / "readback_D_aspect_v4_20261216_095426"


def legacy_a8e6_stub() -> bytes:
    # Capture A8E6 entry DPH/DPL/PSW/ACC at F600..F603.
    # Then return a deterministic HStart baseline and distinctive context.
    return bytes.fromhex(
        "C0 E0 C0 D0 C0 82 C0 83 "
        "90 F6 00 "
        "D0 E0 F0 A3 D0 E0 F0 A3 D0 E0 F0 A3 D0 E0 F0 "
        "90 F6 04 E0 04 F0 "
        "90 D8 8A 74 02 F0 A3 74 34 F0 "
        "90 DC F5 74 72 F0 "
        "90 00 14 74 72 F0 "
        "90 00 15 74 34 F0 "
        "7E 66 7F 77 75 F0 99 75 D0 80 "
        "90 12 34 74 5A "
        "22"
    )


def run_legacy(width: int, height: int):
    sector = (READBACK / "sector_5F000.bin").read_bytes()
    sector0 = (READBACK / "sector_00000.bin").read_bytes()
    if len(sector) != 0x1000 or len(sector0) != 0x1000:
        raise AssertionError("unexpected current D sector readback size")
    if sector0[0x4AA:0x4B0] != bytes.fromhex("90 FE F4 02 02 28"):
        raise AssertionError("current D 04AA hook no longer targets B5:FEF4")

    code = bytearray(0x10000)
    code[:0x1000] = sector0
    code[0xF000:0x10000] = sector
    stub = legacy_a8e6_stub()
    code[0xA8E6:0xA8E6 + len(stub)] = stub

    x = {
        0xDA15: (width >> 8) & 0xFF,
        0xDA16: width & 0xFF,
        0xDA21: (height >> 8) & 0xFF,
        0xDA22: height & 0xFF,
        0xD88A: 0,
        0xD88B: 0,
        0xDCF5: 0,
        0x0014: 0,
        0x0015: 0,
    }
    cpu = CPUCarryPSW(code, 0, x)
    cpu.A = 0x1F
    cpu.dptr = 0xFFFF
    cpu.wr(0xD0, 0x00)
    cpu.setR(0, 0x1F)
    cpu.setR(6, 0x16)
    cpu.setR(7, 0x17)
    cpu.wr(0xF0, 0x33)
    cpu.run(0xFEF4)
    return cpu


class TestCurrentDLegacy04AAHelper(unittest.TestCase):
    def test_current_common_entry_selectors_match_historical_dump(self):
        sector0 = (READBACK / "sector_00000.bin").read_bytes()
        historical = (ROOT / "dumps" / "board_D" / "D_before_WQHD_1.bin").read_bytes()
        for address in (0x0204, 0x0228, 0x025E):
            with self.subTest(address=hex(address)):
                self.assertEqual(sector0[address:address + 24], historical[address:address + 24])

    def test_d_df8_marker_has_no_direct_absolute_xdata_xref(self):
        # The existing Ghidra xref exports cover the analyzed D_b0..D_b8
        # firmware banks. DDF8 is used as this patch's one-shot XDATA marker;
        # fail if any existing instruction already names it directly.
        for bank in range(9):
            path = ROOT / "docs" / "analysis" / "out" / f"D_b{bank}.tsv"
            self.assertTrue(path.is_file(), f"missing xref export: {path}")
            for line in path.read_text(encoding="utf-8").splitlines():
                fields = line.split("\\t")
                if len(fields) >= 5 and fields[3] in ("R", "W"):
                    self.assertNotEqual(
                        fields[4].upper(), "DDF8",
                        f"existing direct DDF8 XDATA reference in {path}: {line}",
                    )

    def test_all_available_current_d_sectors_have_no_direct_d_df8_literal(self):
        # Scan raw repository bytes, not a text-decoded connector preview.
        current_paths = (
            READBACK / "sector_00000.bin",
            READBACK / "sector_5F000.bin",
            READBACK / "sector_87000.bin",
            READBACK / "sector_88000.bin",
            ROOT / "readback_D_E030_preflight_20261217" / "sector_01000.bin",
            ROOT / "readback_D_E030_preflight_20261217" / "sector_20000.bin",
            ROOT / "readback_D_E030_preflight_20261217" / "sector_2F000.bin",
            ROOT / "readback_D_E030_preflight_20261217" / "sector_30000.bin",
            ROOT / "readback_D_E030_preflight_20261217" / "sector_31000.bin",
            ROOT / "readback_D_E030_preflight_20261217" / "sector_3A000.bin",
            ROOT / "readback_D_E030_preflight_20261217" / "sector_3E000.bin",
            ROOT / "readback_D_E030_preflight_20261217" / "sector_3F000.bin",
            ROOT / "readback_D_E030_preflight_20261217" / "sector_5A000.bin",
            ROOT / "readback_D_F15F_completion_20261217" / "sector_39000.bin",
            ROOT / "readback_D_F15F_completion_20261217" / "sector_3D000.bin",
            ROOT / "readback_D_F15F_completion_20261217" / "sector_4F000.bin",
            ROOT / "readback_D_F15F_completion_20261217" / "sector_70000.bin",
            ROOT / "readback_D_E030_preflight_20261217" / "sector_5C000.bin",
            ROOT / "readback_D_E030_preflight_20261217" / "sector_5D000.bin",
            ROOT / "readback_D_E030_preflight_20261217" / "sector_5E000.bin",
            ROOT / "readback_D_E030_preflight_20261217" / "sector_7F000.bin",
            ROOT / "readback_D_B3_FE9E_chain_20261217" / "sector_21000.bin",
            ROOT / "readback_D_B3_FE9E_chain_20261217" / "sector_50000.bin",
            ROOT / "readback_D_B3_FE9E_chain_20261217" / "sector_51000.bin",
        )
        literal = bytes.fromhex("90 DD F8")
        for path in current_paths:
            with self.subTest(path=str(path.relative_to(ROOT))):
                data = path.read_bytes()
                self.assertEqual(len(data), 0x1000)
                self.assertNotIn(
                    literal, data,
                    f"direct MOV DPTR,#DDF8 literal found in {path}",
                )

    def test_current_b8_743b_helper_matches_historical_d_xdata_layout(self):
        # B8:743B is the current routine whose Ghidra xrefs show the four-byte
        # DDF4..DDF7 object. Compare the complete current function body with
        # the analyzed historical image before applying those xrefs.
        sector = (READBACK / "sector_87000.bin").read_bytes()
        historical = (
            ROOT / "dumps" / "board_D" / "D_before_WQHD_1.bin"
        ).read_bytes()
        self.assertEqual(len(sector), 0x1000)
        self.assertEqual(
            sector[0x43B:0x43B + 171],
            historical[0x8743B:0x8743B + 171],
        )
        self.assertEqual(
            sector[0x4AE:0x4BC],
            bytes.fromhex("90 DD F4 EA F0 A3 EB F0 A3 EC F0 A3 ED F0"),
        )

    def test_current_b8_8000_sector_is_erased(self):
        sector8 = (READBACK / "sector_88000.bin").read_bytes()
        self.assertEqual(len(sector8), 0x1000)
        self.assertEqual(sector8, b"\xFF" * 0x1000)

    def test_current_123_byte_helper_matches_preserved_v1_reference(self):
        sector5 = (READBACK / "sector_5F000.bin").read_bytes()
        reference = (
            ROOT / "patchset_D_E030_native_crop_v1" / "reference"
            / "helper_b5_fef4_v1_reference.hex"
        ).read_text(encoding="ascii").strip()
        self.assertEqual(len(bytes.fromhex(reference)), 123)
        self.assertEqual(sector5[0xEF4:0xF6F], bytes.fromhex(reference))

    def test_current_sector_baseline_has_existing_04aa_and_fef4_code(self):
        sector0 = (READBACK / "sector_00000.bin").read_bytes()
        sector5 = (READBACK / "sector_5F000.bin").read_bytes()
        self.assertEqual(sector0[0x4A4:0x4AA], bytes.fromhex("90 FE 9E 02 01 F2"))
        self.assertEqual(sector0[0x4AA:0x4B0], bytes.fromhex("90 FE F4 02 02 28"))
        self.assertEqual(sector5[0xEF4:0xEF7], bytes.fromhex("12 A8 E6"))
        self.assertEqual(sector5[0xF6F:], b"\xFF" * (0x1000 - 0xF6F))

    def test_legacy_helper_matches_wqhd_and_crops_width_then_adds_320(self):
        cpu = run_legacy(2560, 1440)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1440)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0374)
        self.assertEqual(cpu.x[0xDCF5], 0x73)
        self.assertEqual(cpu.x[0x0014], 0x73)
        self.assertEqual(cpu.x[0x0015], 0x74)
        self.assertEqual(
            [cpu.x[0xF600 + i] for i in range(4)],
            [0xFF, 0xFF, 0x00, 0x1F],
        )
        self.assertEqual(cpu.x[0xF604], 1)
        self.assertEqual(cpu.A, 0x5A)
        self.assertEqual(cpu.R(6), 0x66)
        self.assertEqual(cpu.R(7), 0x77)
        self.assertEqual(cpu.rd(0xF0), 0x99)
        self.assertEqual(cpu.rd(0xD0), 0x80)
        self.assertEqual(cpu.sp, 0x60)

    def test_legacy_helper_nonmatch_calls_a8e6_without_width_or_hstart_change(self):
        cpu = run_legacy(1920, 1080)
        self.assertEqual(get16(cpu.x, 0xDA15), 1920)
        self.assertEqual(get16(cpu.x, 0xDA21), 1080)
        self.assertEqual(get16(cpu.x, 0xD88A), 0x0234)
        self.assertEqual(cpu.x[0xDCF5], 0x72)
        self.assertEqual(cpu.x[0x0014], 0x72)
        self.assertEqual(cpu.x[0x0015], 0x34)
        self.assertEqual(cpu.x[0xF604], 1)
        self.assertEqual(cpu.A, 0x5A)
        self.assertEqual(cpu.R(6), 0x66)
        self.assertEqual(cpu.R(7), 0x77)
        self.assertEqual(cpu.sp, 0x60)


if __name__ == "__main__":
    unittest.main()
