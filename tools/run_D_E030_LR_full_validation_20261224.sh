#!/usr/bin/env bash
set -u -o pipefail

# Full D L/R validation plus the complete current-D DDE0/DDE1 writer audit.
# Unlike the historical audit runner, this script does not fetch, checkout,
# detach, reset, or otherwise move HEAD. It only executes tests and writes a log.

EXPECTED_BRANCH="d-e030-lr-postmenu-output-v2-20261224"
ROOT="$(git rev-parse --show-toplevel 2>/dev/null)" || {
  echo "ERROR: run this script from inside the ipd3 Git worktree."
  exit 2
}
cd "$ROOT"
export PYTHONPATH="$ROOT${PYTHONPATH:+:$PYTHONPATH}"

ACTUAL_BRANCH="$(git branch --show-current)"
if [[ "$ACTUAL_BRANCH" != "$EXPECTED_BRANCH" ]]; then
  echo "ERROR: expected branch $EXPECTED_BRANCH, got ${ACTUAL_BRANCH:-DETACHED}."
  exit 2
fi

LOG="${D_LR_FULL_VALIDATION_LOG:-$HOME/D_E030_LR_full_validation_20261224.log}"
mkdir -p "$(dirname "$LOG")"
: > "$LOG"

TESTS=(
  tests/test_DDE0_DDE1_CDD9_writer_bounds_20261222.py
  tests/test_DDE0_DDE1_B202_runtime_descriptor_20261222.py
  tests/test_DDE0_DDE1_B1_584f_812e_runtime_20261223.py
  tests/test_D_E030_internal_marker_safety_20261220.py
  tests/test_DDF8_003B_misaligned_entry_20261220.py
  tests/test_DDF8_13B4_local_jump_table_20261220.py
  tests/test_DDF8_1420_1432_dynamic_pointer_bounds_20261219.py
  tests/test_DDF8_1420_runtime_pointer_descriptor_20261219.py
  tests/test_DDF8_14f1_1507_pointer_bounds_20261219.py
  tests/test_DDF8_159f_offset_bounds_20261219.py
  tests/test_DDF8_181d_dptr_provenance_20261219.py
  tests/test_DDF8_1829_inline_literal_writer_bounds_20261224.py
  tests/test_DDF8_1B0E_global_callsite_inventory_20261219.py
  tests/test_DDF8_1B0E_implicit_pointer_provenance_20261219.py
  tests/test_DDF8_1B0E_indirect_pointer_provenance_20261219.py
  tests/test_DDF8_22d6_fixed_destinations_20261219.py
  tests/test_DDF8_C2ED_crossbank_caller_20261220.py
  tests/test_DDF8_C2ED_entry_path_exclusivity_20261220.py
  tests/test_DDF8_b5_dc75_inherited_register_state_20261219.py
  tests/test_DDF8_b5_ddf1_code_address_not_xdata_20261219.py
  tests/test_DDF8_ddc7_fc0c_fixed_dptr_20261219.py
  tests/test_DDF8_no_direct_dptr_literal_20261219.py
  tests/test_DDF8_path_181D_reachability_20261219.py
  tests/test_DDF8_startup_init_table_DCCF_descriptor_20261220.py
  tests/test_DDF8_startup_xdata_clear_20261220.py
  tests/test_D_E030_13b4_dynamic_xdata_audit.py
  tests/test_emu8051_register_banks.py
  tests/test_D_E030_LR_postmenu_output_v2.py
  tests/test_D_E030_LR_geometry_only_builder_v2.py
)

passed=0
failed=0
missing=0
{
  echo "===== D E030 L/R FULL VALIDATION + DDE0/DDE1 WRITER AUDIT ====="
  date --iso-8601=seconds
  echo "ROOT=$ROOT"
  echo "BRANCH=$ACTUAL_BRANCH"
  echo "HEAD=$(git rev-parse HEAD)"
  echo "TEST_COUNT=${#TESTS[@]}"
  echo "WORKTREE_STATUS:"
  git status --short
  echo
} | tee -a "$LOG"

for test in "${TESTS[@]}"; do
  echo "===== RUN $test =====" | tee -a "$LOG"
  if [[ ! -f "$ROOT/$test" ]]; then
    echo "MISSING $test" | tee -a "$LOG"
    failed=$((failed + 1))
    missing=$((missing + 1))
    continue
  fi
  if python3 "$ROOT/$test" >>"$LOG" 2>&1; then
    echo "PASS $test" | tee -a "$LOG"
    passed=$((passed + 1))
  else
    rc=$?
    echo "FAIL $test (exit=$rc)" | tee -a "$LOG"
    failed=$((failed + 1))
  fi
done

{
  echo
  echo "===== SUMMARY ====="
  echo "BRANCH=$(git branch --show-current)"
  echo "HEAD=$(git rev-parse HEAD)"
  echo "PASSED=$passed"
  echo "FAILED=$failed"
  echo "MISSING=$missing"
  date --iso-8601=seconds
} | tee -a "$LOG"

if [[ -n "${GITHUB_ENV:-}" && "$failed" -eq 0 && "$passed" -eq "${#TESTS[@]}" && "$missing" -eq 0 ]]; then
  {
    printf 'D_E030_FULL_VALIDATION_PASSED=1\n'
    printf 'D_E030_FULL_VALIDATION_BRANCH=%s\n' "$ACTUAL_BRANCH"
    printf 'D_E030_FULL_VALIDATION_HEAD=%s\n' "$(git rev-parse HEAD)"
    printf 'D_E030_FULL_VALIDATION_LOG=%s\n' "$LOG"
    printf 'D_E030_FULL_VALIDATION_TEST_COUNT=%s\n' "${#TESTS[@]}"
  } >> "$GITHUB_ENV"
fi

[[ "$failed" -eq 0 ]]
