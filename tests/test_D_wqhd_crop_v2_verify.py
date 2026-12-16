import runpy
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SCRIPT = ROOT / "patchset_D_wqhd_input_crop_2560x1440_v2_orderfix" / "verify_patchset.py"

class TestDWQHDCropV2PatchsetIntegrity(unittest.TestCase):
    def test_patchset_integrity(self):
        runpy.run_path(str(SCRIPT), run_name="__main__")

