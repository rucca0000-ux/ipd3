#!/usr/bin/env bash
set -Eeuo pipefail

ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"
export PYTHONPATH="$ROOT${PYTHONPATH:+:$PYTHONPATH}"

LOG="${D_LR_TEST_LOG:-$HOME/D_E030_LR_postmenu_output_v2_tests.log}"
mkdir -p "$(dirname "$LOG")"
: > "$LOG"

TESTS=(
  tests/test_D_E030_LR_postmenu_output_v2.py
  tests/test_D_E030_LR_geometry_only_builder_v2.py
  tests/test_DDE0_DDE1_B202_runtime_descriptor_20261222.py
  tests/test_DDE0_DDE1_B1_584f_812e_runtime_20261223.py
  tests/test_DDE0_DDE1_CDD9_writer_bounds_20261222.py
  tests/test_D_E030_internal_marker_safety_20261220.py
)

passed=0
failed=0
{
  echo "===== D E030 L/R + focused DDE0/DDE1 validation ====="
  date --iso-8601=seconds
  echo "ROOT=$ROOT"
  echo "HEAD=$(git rev-parse HEAD)"
  echo "SCOPE=USB-C C-only; HDMI C/L/R"
  echo
} | tee -a "$LOG"

for test in "${TESTS[@]}"; do
  echo "===== RUN $test =====" | tee -a "$LOG"
  if [[ ! -f "$ROOT/$test" ]]; then
    echo "MISSING $test" | tee -a "$LOG"
    failed=$((failed + 1))
    continue
  fi
  if python3 "$ROOT/$test" >>"$LOG" 2>&1; then
    echo "PASS $test" | tee -a "$LOG"
    passed=$((passed + 1))
  else
    echo "FAIL $test" | tee -a "$LOG"
    failed=$((failed + 1))
  fi
done

{
  echo
  echo "===== SUMMARY ====="
  echo "HEAD=$(git rev-parse HEAD)"
  echo "PASSED=$passed"
  echo "FAILED=$failed"
  date --iso-8601=seconds
} | tee -a "$LOG"

[[ "$failed" -eq 0 ]]
