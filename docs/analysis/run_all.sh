#!/bin/bash
# Re-import all supplied code banks with aggressive instruction finder,
# dump XDATA tables and decompile functions.
set -u
W=$(cd "$(dirname "$0")" && pwd)
O=${OUT:-$W}
P=${PROJ_DIR:-$W/proj}

# Prefer an explicitly supplied JDK; otherwise derive JAVA_HOME from java on PATH.
if [ -z "${JAVA_HOME:-}" ] && command -v java >/dev/null 2>&1; then
  JAVA_BIN=$(readlink -f "$(command -v java)")
  JAVA_HOME=$(dirname "$(dirname "$JAVA_BIN")")
fi
if [ -n "${JAVA_HOME:-}" ]; then
  export JAVA_HOME
  export PATH="$JAVA_HOME/bin:$PATH"
fi

G=${GHIDRA:-}
if [ -z "$G" ]; then
  for candidate in "$HOME"/tools/ghidra_12*; do
    if [ -d "$candidate" ]; then G=$candidate; break; fi
  done
fi
if [ -z "$G" ] || [ ! -x "$G/support/analyzeHeadless" ]; then
  echo "ERROR: set GHIDRA to the Ghidra installation directory" >&2
  exit 1
fi

if [ -z "${BANKS:-}" ]; then
  echo "WARNING: using historical default banks under $W/banks." >&2
  echo "         For current D full-readback analysis, set BANKS to the extracted current-D bank glob." >&2
fi

mkdir -p "$O/c" "$O/out"
found=0
for f in ${BANKS:-$W/banks/*.bin}; do
  [ -f "$f" ] || continue
  found=1
  n=$(basename "$f" .bin)
  bankdir=$(dirname "$f")
  case $n in
    ours_*) ce=0x26A5;;
    lbi_*) ce=0x2000;;
    dev_*) ce=0x26E1;;
    *) ce=${CE:-0x2000};;
  esac
  echo "===== $n (seeds: $bankdir, commonEnd: $ce) ====="
  "$G/support/analyzeHeadless" "$P" rtd -import "$f" \
    -loader BinaryLoader -loader-baseAddr 0 -processor 8051:BE:16:default \
    -scriptPath "$W/ghidra" -preScript Seed.java "$bankdir" \
    -postScript ExtWrites.java "$O/out" \
    -postScript BitOps.java "$O/out" \
    -postScript DecompAll.java "$O/c" "$ce" -overwrite 2>&1 \
    | grep -E 'decompiled|seeded|no seed|ERROR|Exception'
done
if [ "$found" -eq 0 ]; then
  echo "ERROR: no bank .bin files found; check BANKS glob" >&2
  exit 1
fi
echo ALLDONE
