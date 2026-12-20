#!/usr/bin/env python3
"""Regression tests for the D E030 + WQHD-both-input EDID candidate."""
from __future__ import annotations

import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

from build_D_E030_WQHD_both_EDID_candidate import (  # noqa: E402
    HDMI_REL,
    TYPEC_REL,
    EDID_SIZE,
    SECTOR_SIZE,
    SECTOR,
    build_candidate,
    find_hdmi_vsdb_max_tmds_offset,
    find_range_max_clock_offset,
    parse_dtd,
    validate_edid,
)


class TestDE030WQHDBothEDIDBuilder(unittest.TestCase):
    def build(self, root: Path):
        out = root / "candidate"
        manifest = build_candidate(out)
        return out, manifest

    def test_both_edids_advertise_wqhd_with_valid_checksums(self):
        with tempfile.TemporaryDirectory() as tmp:
            out, manifest = self.build(Path(tmp))
            typec = (out / "edid_typec_new.bin").read_bytes()
            hdmi = (out / "edid_hdmi_new.bin").read_bytes()

            validate_edid(typec, "test Type-C")
            validate_edid(hdmi, "test HDMI")
            for label, edid in (("Type-C", typec), ("HDMI", hdmi)):
                timing = parse_dtd(edid)
                self.assertEqual(timing["hactive"], 2560, label)
                self.assertEqual(timing["vactive"], 1440, label)
                self.assertEqual(timing["pixel_clock_hz"], 241_500_000, label)
                self.assertEqual(edid[find_range_max_clock_offset(edid)], 0x19)
                self.assertEqual(edid[find_hdmi_vsdb_max_tmds_offset(edid)], 0x32)

            self.assertEqual(typec[0x36:0x48], hdmi[0x36:0x48])
            self.assertTrue(manifest["edid"]["shared_preferred_timing_and_clock_limits"])
            self.assertFalse(manifest["edid"]["edid_blocks_byte_identical"])
            self.assertEqual(manifest["edid"]["hdmi"]["range_max_pixel_clock_mhz"], 250)
            self.assertEqual(manifest["edid"]["hdmi"]["hdmi_vsdb_max_tmds_mhz"], 250)
            self.assertEqual(manifest["edid"]["typec"]["hdmi_vsdb_max_tmds_mhz"], 250)
            self.assertEqual(manifest["supported_input_modes"], [
                {"input": "2560x1440", "active": "1920x1440", "crop_each_side": 320, "marker": 1},
                {"input": "1920x1080", "active": "1440x1080", "crop_each_side": 240, "marker": 2},
                {"input": "1920x1200", "active": "1600x1200", "crop_each_side": 160, "marker": 3},
            ])
            convergence = manifest["input_path_convergence"]
            self.assertEqual(convergence["status"], "STATIC_COMMON_PATH_CONFIRMED")
            self.assertEqual(convergence["physical_connector_mapping"], "NOT_PROVEN_BY_STATIC_LABELS")
            self.assertEqual(
                [item["r6"] for item in convergence["source_transition_cases"]],
                [2, 3],
            )
            marker = manifest["marker_storage_evidence"]
            self.assertEqual(marker["status"], "INTERNAL_RAM_BELOW_RESET_STACK")
            self.assertEqual(marker["space"], "internal RAM")
            self.assertEqual(marker["marker_address"], "0x45")
            self.assertEqual(marker["reset_iram_clear_range"], "0x00-0xFF inclusive")
            self.assertEqual(marker["reset_stack_pointer"], "0x53")
            self.assertTrue(marker["below_stack"])
            self.assertFalse(marker["decompiler_symbol_reference"])
            self.assertFalse(marker["r0_r1_immediate_pointer_setup_in_full_readback"])
            self.assertIn("CDD9", marker["rejected_xdata_markers"]["0xDDF8"])
            self.assertIn("181D", marker["rejected_xdata_markers"]["0xD866"])
            self.assertEqual(
                manifest["one_shot_marker"],
                {
                    "space": "internal RAM",
                    "address": "0x45",
                    "reset_cleared": True,
                    "reset_stack_pointer": "0x53",
                },
            )

    def test_hdmi_cta_fallback_data_is_preserved(self):
        with tempfile.TemporaryDirectory() as tmp:
            out, _manifest = self.build(Path(tmp))
            orig = (out / "edid_hdmi_orig.bin").read_bytes()
            new = (out / "edid_hdmi_new.bin").read_bytes()
            vsdb = find_hdmi_vsdb_max_tmds_offset(orig)
            for offset in range(128, 255):
                if offset == vsdb:
                    self.assertEqual(new[offset], 0x32)
                else:
                    self.assertEqual(new[offset], orig[offset], f"CTA byte {offset:02X}")
            self.assertEqual(sum(new[128:256]) & 0xFF, 0)

    def test_only_edid_blocks_change_inside_sector_25000(self):
        with tempfile.TemporaryDirectory() as tmp:
            out, manifest = self.build(Path(tmp))
            orig = (out / "sector_25000_orig.bin").read_bytes()
            new = (out / "sector_25000_new.bin").read_bytes()
            self.assertEqual(len(orig), SECTOR_SIZE)
            self.assertEqual(len(new), SECTOR_SIZE)
            allowed = (
                set(range(TYPEC_REL, TYPEC_REL + EDID_SIZE))
                | set(range(HDMI_REL, HDMI_REL + EDID_SIZE))
            )
            changed = {i for i, (a, b) in enumerate(zip(orig, new)) if a != b}
            self.assertTrue(changed)
            self.assertTrue(changed.issubset(allowed))
            self.assertEqual(len(changed), manifest["changed_byte_count_sector_0x25000"])
            self.assertEqual(SECTOR, 0x25000)

    def test_six_sector_pairs_and_no_combined_flash_image(self):
        with tempfile.TemporaryDirectory() as tmp:
            out, manifest = self.build(Path(tmp))
            expected = {"0x25000", "0x30000", "0x3E000", "0x3F000", "0x5F000", "0x88000"}
            self.assertEqual(set(manifest["sector_pairs"]), expected)
            for address in expected:
                stem = f"sector_{int(address, 16):05X}"
                self.assertTrue((out / f"{stem}_orig.bin").is_file())
                self.assertTrue((out / f"{stem}_new.bin").is_file())
            self.assertFalse((out / "flash_candidate_NOT_FLASHED.bin").exists())
            self.assertFalse(manifest["combined_flash_image_created"])
            self.assertFalse(manifest["flash_performed"])
            self.assertFalse(manifest["flash_authorized"])
            self.assertEqual(
                manifest["status"], "PREPARED_NOT_FLASHED_NOT_AUTHORIZED"
            )
            preflight = (out / "PREFLIGHT.txt").read_text(encoding="utf-8")
            self.assertIn("R6=2 and R6=3", preflight)
            self.assertIn("One-shot marker: internal RAM 0x45", preflight)
            self.assertIn("DDF8 (CDD9 range crosses it) and D866", preflight)
            self.assertIn("NOT FLASHED. NO AUTHORIZATION.", preflight)
            self.assertIn("1920x1200@75", manifest["hardware_caveat"])

    def test_existing_output_directory_is_never_overwritten(self):
        with tempfile.TemporaryDirectory() as tmp:
            out = Path(tmp) / "already-exists"
            out.mkdir()
            with self.assertRaises(SystemExit):
                build_candidate(out)


if __name__ == "__main__":
    unittest.main()
