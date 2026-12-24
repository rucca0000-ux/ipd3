#!/usr/bin/env bash
set -Eeuo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"

echo "===== D E030 L/R post-menu/output v2 tests ====="
python3 tests/test_D_E030_LR_postmenu_output_v2.py
python3 tests/test_D_E030_LR_geometry_only_builder_v2.py

echo
echo "PASS: D E030 L/R post-menu/output v2 test suite"
echo "NOTE: DDE0/DDE1 global writer audit remains OPEN."
echo "NOTE: generated candidate status remains PREPARED_NOT_FLASHED_NOT_AUTHORIZED."
