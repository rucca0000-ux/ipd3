#!/usr/bin/env bash
set -Eeuo pipefail

BRANCH="d-e030-lr-postmenu-output-v2-20261224"
ROOT="$(git rev-parse --show-toplevel 2>/dev/null)" || {
  echo "ERROR: run this script from inside the ipd3 Git worktree."
  exit 2
}
cd "$ROOT"

# Ensure repository-root packages (tools/, patches/, tests/) are importable
# when each test is launched by absolute path from the tests/ directory.
export PYTHONPATH="$ROOT${PYTHONPATH:+:$PYTHONPATH}"

LOG="${DDE0_AUDIT_LOG:-$HOME/DDE0_DDE1_LR_v2_audit_20261224.log}"

if [[ -n "$(git status --porcelain --untracked-files=all)" ]]; then
  echo "ERROR: worktree is not clean; refusing to change HEAD."
  git status --short
  exit 2
fi

git fetch personal "$BRANCH"
git checkout --detach FETCH_HEAD
HEAD_SHA="$(git rev-parse HEAD)"

mkdir -p "$(dirname "$LOG")"
: > "$LOG"
{
  echo "===== DDE0/DDE1 MARKER AUDIT TEST RUN ====="
  date --iso-8601=seconds
  echo "ROOT=$ROOT"
  echo "HEAD=$HEAD_SHA"
  echo
} >> "$LOG"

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

failed=0
passed=0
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
  echo "HEAD=$HEAD_SHA"
  echo "PASSED=$passed"
  echo "FAILED=$failed"
  date --iso-8601=seconds
} | tee -a "$LOG"

[[ "$failed" -eq 0 ]]
