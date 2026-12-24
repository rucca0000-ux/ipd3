#!/usr/bin/env python3
"""Builder regression for D E030 L/R geometry-only v2."""
import json
import os
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

import sys
sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from tools.build_D_E030_LR_geometry_only_v2 import (
    AUDIT_BRANCH,
    AUDIT_REQUIRED_MODULES,
    build,
    load_validation_audit_evidence,
)

ROOT = Path(__file__).resolve().parents[1]
BUILDER = ROOT / "tools" / "build_D_E030_LR_geometry_only_v2.py"


class TestD_E030_LRGeometryOnlyBuilderV2(unittest.TestCase):
    def test_verified_full_validation_evidence_closes_audit_but_not_flash(self):
        with tempfile.TemporaryDirectory(prefix="d_e030_lr_v2_audit_evidence_") as td:
            root = Path(td)
            head = "a" * 40
            log_path = root / "full_validation.log"
            lines = [
                f"BRANCH={AUDIT_BRANCH}",
                f"HEAD={head}",
                f"TEST_COUNT={len(AUDIT_REQUIRED_MODULES)}",
                *[f"PASS {module}" for module in AUDIT_REQUIRED_MODULES],
                "===== SUMMARY =====",
                f"BRANCH={AUDIT_BRANCH}",
                f"HEAD={head}",
                f"PASSED={len(AUDIT_REQUIRED_MODULES)}",
                "FAILED=0",
                "MISSING=0",
            ]
            log_path.write_text("\n".join(lines) + "\n", encoding="utf-8")
            env = {
                "D_E030_FULL_VALIDATION_PASSED": "1",
                "D_E030_FULL_VALIDATION_BRANCH": AUDIT_BRANCH,
                "D_E030_FULL_VALIDATION_HEAD": head,
                "D_E030_FULL_VALIDATION_LOG": str(log_path),
                "D_E030_FULL_VALIDATION_TEST_COUNT": str(len(AUDIT_REQUIRED_MODULES)),
            }
            evidence = load_validation_audit_evidence(
                env=env,
                git_state=(AUDIT_BRANCH, head),
            )
            self.assertIsNotNone(evidence)
            self.assertEqual(evidence["passed"], 29)
            self.assertEqual(evidence["failed"], 0)
            self.assertEqual(evidence["missing"], 0)

            out = root / "candidate"
            manifest = build(out, audit_evidence=evidence)
            self.assertEqual(
                manifest["marker_safety"]["DDE0_DDE1_global_writer_audit"],
                "CLOSED",
            )
            self.assertEqual(
                manifest["marker_safety"]["audit_evidence"]["validation_head"],
                head,
            )
            self.assertFalse(manifest["marker_safety"]["flash_authorized"])
            self.assertTrue(
                manifest["marker_safety"]["must_not_flash_until_audit_and_user_authorization"]
            )
            self.assertFalse(manifest["flash_authorized"])
            self.assertFalse(manifest["flash_performed"])
            self.assertIn(
                "DDE0/DDE1 global writer audit CLOSED by 29/29",
                (out / "PREPARED_NOT_FLASHED.txt").read_text(encoding="utf-8"),
            )

    def test_builder_emits_four_strict_sector_pairs_without_flash_authorization(self):
        with tempfile.TemporaryDirectory(prefix="d_e030_lr_v2_builder_test_") as td:
            out = Path(td) / "candidate"
            result = subprocess.run(
                [sys.executable, str(BUILDER), "--output-dir", str(out)],
                cwd=ROOT,
                text=True,
                capture_output=True,
                check=True,
            )
            self.assertIn("PREPARED_NOT_FLASHED_NOT_AUTHORIZED", result.stdout)

            manifest = json.loads(
                (out / "flashable" / "manifest.json").read_text(encoding="utf-8")
            )
            self.assertEqual(
                manifest["write_sectors"],
                ["0x20000", "0x5F000", "0x87000", "0x88000"],
            )
            self.assertFalse(manifest["flash_authorized"])
            self.assertFalse(manifest["flash_performed"])
            self.assertFalse(manifest["scope"]["vertical_geometry_modified"])
            self.assertEqual(
                manifest["scope"]["USB-C"],
                ["2560x1440 Auto/C only", "1920x1080 Auto/C only"],
            )
            self.assertEqual(
                manifest["scope"]["HDMI"],
                ["2560x1440 Auto/C/L/R", "1920x1080 Auto/C/L/R"],
            )
            self.assertTrue(manifest["scope"]["post_menu_reapply_hook_modified"])
            self.assertEqual(
                manifest["baseline_cave_preflight"]["B8_8000"]["reserved_length"],
                0x200,
            )
            self.assertTrue(
                manifest["baseline_cave_preflight"]["B8_8000"]["erased_extension_verified"]
            )
            self.assertEqual(
                manifest["baseline_cave_preflight"]["B5_FEF4"]["reserved_length"],
                0xF8,
            )
            self.assertTrue(
                manifest["baseline_cave_preflight"]["B5_FEF4"]["erased_extension_verified"]
            )
            self.assertEqual(
                manifest["scope"]["post_menu_reapply_hook_site"],
                "B2:0DFE -> B8:8200",
            )
            self.assertEqual(manifest["scope"]["B8_741A_clear_carry_continuation"], "B8:741E")
            self.assertTrue(manifest["scope"]["output_window_applied_after_DBF3"])
            self.assertEqual(manifest["scope"]["native_aspect_vertical_path_bypassed_for_modes"], [2, 3])
            self.assertEqual(
                manifest["scope"]["mode_mapping"],
                {
                    "0": "Full (native)",
                    "1": "Auto (existing center clipping)",
                    "2": "16:9 L",
                    "3": "16:9 R",
                    "4": "native/out of scope",
                },
            )
            self.assertEqual(
                manifest["marker_safety"]["DDE0_DDE1_global_writer_audit"],
                "OPEN",
            )
            self.assertEqual(
                manifest["hstart_model"]["WQHD_markers_1_to_4"],
                [320, 0, -320, 320],
            )
            self.assertEqual(
                manifest["hstart_model"]["1080p_markers_5_to_8"],
                [240, 0, -240, 240],
            )
            changed = [
                r["logical_address"]
                for s in manifest["sectors"] for r in s["changed_ranges"]
            ]
            self.assertNotIn("B8:8300", changed)
            self.assertNotIn("hstart_offset_lookup_B8_8300", manifest["assembled_lengths"])

            pairs = {
                item["sector"]: item for item in manifest["sectors"]
            }
            self.assertEqual(
                set(pairs),
                {"0x20000", "0x5F000", "0x87000", "0x88000"},
            )
            for sector_name, item in pairs.items():
                address = int(sector_name, 16)
                stem = f"sector_{address:05X}"
                old = (out / "flashable" / f"{stem}_orig.bin").read_bytes()
                new = (out / "flashable" / f"{stem}_new.bin").read_bytes()
                self.assertEqual(len(old), 0x1000)
                self.assertEqual(len(new), 0x1000)
                self.assertEqual(__import__("hashlib").sha256(old).hexdigest(), item["orig_sha256"])
                self.assertEqual(__import__("hashlib").sha256(new).hexdigest(), item["new_sha256"])

                # Independently verify that every changed byte is covered by
                # the manifest's exact per-sector allowlist, and that no
                # declared range extends outside the 4 KiB sector.
                declared = set()
                for changed_range in item["changed_ranges"]:
                    offset = int(changed_range["sector_offset"], 16)
                    length = changed_range["length"]
                    self.assertGreater(length, 0)
                    self.assertGreaterEqual(offset, 0)
                    self.assertLessEqual(offset + length, 0x1000)
                    declared.update(range(offset, offset + length))
                actual = {
                    i for i, (before, after) in enumerate(zip(old, new))
                    if before != after
                }
                self.assertTrue(actual, f"{sector_name} unexpectedly has no changes")
                self.assertTrue(
                    actual.issubset(declared),
                    f"{sector_name} changed bytes outside manifest allowlist: "
                    f"{sorted(actual - declared)[:16]}",
                )

            old_b2 = (out / "flashable" / "sector_20000_orig.bin").read_bytes()
            new_b2 = (out / "flashable" / "sector_20000_new.bin").read_bytes()
            self.assertEqual(old_b2[0xDFE:0xE04], bytes.fromhex("90 FE FB 02 02 4C"))
            self.assertEqual(new_b2[0xDFE:0xE04], bytes.fromhex("90 82 00 02 02 5E"))

            old_b8 = (out / "flashable" / "sector_87000_orig.bin").read_bytes()
            new_b8 = (out / "flashable" / "sector_87000_new.bin").read_bytes()
            self.assertEqual(old_b8[0x41A:0x41E], bytes.fromhex("40 1A D0 F0"))
            self.assertEqual(new_b8[0x41A:0x41D], bytes.fromhex("02 77 00"))
            self.assertEqual(new_b8[0x41D], 0xF0)  # original POP B operand remains in place
            self.assertEqual(old_b8[0x5C3:0x5C6], bytes.fromhex("02 71 2C"))
            self.assertEqual(new_b8[0x5C3:0x5C6], bytes.fromhex("02 77 0D"))

            old_b8_sector = (out / "flashable" / "sector_88000_orig.bin").read_bytes()
            new_b8_sector = (out / "flashable" / "sector_88000_new.bin").read_bytes()
            self.assertEqual(old_b8_sector[0x300:0x400], b"\xFF" * 0x100)
            self.assertEqual(new_b8_sector[0x300:0x400], b"\xFF" * 0x100)

            self.assertFalse((out / "full_flash.bin").exists())
            self.assertTrue((out / "PREPARED_NOT_FLASHED.txt").exists())


if __name__ == "__main__":
    unittest.main(verbosity=2)
