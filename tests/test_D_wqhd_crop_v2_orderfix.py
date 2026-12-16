import runpy
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SCRIPT = ROOT / "patchset_D_wqhd_input_crop_2560x1440_v2_orderfix" / "test_helper.py"

class TestDWQHDCropV2OrderFix(unittest.TestCase):
    def test_orderfix_emulator(self):
        runpy.run_path(str(SCRIPT), run_name="__main__")

