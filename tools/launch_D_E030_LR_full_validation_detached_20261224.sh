#!/usr/bin/env bash
set -Eeuo pipefail

# Start the complete D L/R validation suite independently of the terminal.
# This script does not fetch, switch branches, reset, clean, or modify source.

EXPECTED_BRANCH="d-e030-lr-postmenu-output-v2-20261224"
ROOT="$(git rev-parse --show-toplevel 2>/dev/null)" || {
  echo "ERROR: run inside the ipd3 Git worktree."
  exit 2
}
cd "$ROOT"

ACTUAL_BRANCH="$(git branch --show-current)"
if [[ "$ACTUAL_BRANCH" != "$EXPECTED_BRANCH" ]]; then
  echo "ERROR: expected branch $EXPECTED_BRANCH, got ${ACTUAL_BRANCH:-DETACHED}."
  exit 2
fi
if [[ -n "$(git status --porcelain --untracked-files=all)" ]]; then
  echo "ERROR: worktree is not clean; no tests started."
  git status --short
  exit 2
fi

RUNNER="$ROOT/tools/run_D_E030_LR_full_validation_20261224.sh"
if [[ ! -f "$RUNNER" ]]; then
  echo "ERROR: validation runner is missing."
  exit 2
fi

RUN_LOG="$HOME/D_E030_LR_full_validation_20261224.log"
LAUNCH_LOG="$HOME/D_E030_LR_full_validation_20261224_launcher.log"
PID_FILE="$HOME/D_E030_LR_full_validation_20261224.pid"

if [[ -f "$PID_FILE" ]]; then
  OLD_PID="$(cat "$PID_FILE" 2>/dev/null || true)"
  if [[ "$OLD_PID" =~ ^[0-9]+$ ]] && kill -0 "$OLD_PID" 2>/dev/null; then
    echo "ERROR: validation process already running (PID $OLD_PID)."
    echo "Log: $RUN_LOG"
    exit 3
  fi
fi

nohup env D_LR_FULL_VALIDATION_LOG="$RUN_LOG" /bin/bash "$RUNNER" \
  >"$LAUNCH_LOG" 2>&1 </dev/null &
PID=$!
printf '%s\n' "$PID" > "$PID_FILE"

sleep 1
if ! kill -0 "$PID" 2>/dev/null; then
  echo "ERROR: launcher process exited immediately; inspect $LAUNCH_LOG"
  exit 4
fi

echo "STARTED: PID=$PID"
echo "RUN_LOG=$RUN_LOG"
echo "LAUNCH_LOG=$LAUNCH_LOG"
echo "PID_FILE=$PID_FILE"
echo "The validation continues independently of this terminal."
