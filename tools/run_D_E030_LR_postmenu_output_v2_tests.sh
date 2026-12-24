#!/usr/bin/env bash
set -Eeuo pipefail

ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
export PYTHONPATH="$ROOT${PYTHONPATH:+:$PYTHONPATH}"

LOG="${D_LR_TEST_LOG:-$HOME/D_E030_LR_postmenu_output_v2_tests.log}"
mkdir -p "$(dirname "$LOG")"

{
  echo "===== D E030 L/R post-menu/output v2 targeted tests ====="
  date --iso-8601=seconds
  echo "ROOT=$ROOT"
  git rev-parse HEAD
  echo
  python3 tests/test_D_E030_LR_postmenu_output_v2.py
  python3 tests/test_D_E030_LR_geometry_only_builder_v2.py
  echo
  echo "PASS: D E030 L/R post-menu/output v2 targeted tests"
} 2>&1 | tee "$LOG"
