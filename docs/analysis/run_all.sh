#!/bin/bash
# Re-import all banks with aggressive instruction finder, dump XDATA table + full decompilation.
set -u
W=$(cd "$(dirname "$0")" && pwd)

# Prefer an explicitly supplied JDK; otherwise derive JAVA_HOME from java on PATH.
# Older versions assumed ~/tools/jdk-25* and emitted a noisy error when absent.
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
mkdir -p $W/c
for f in ${BANKS:-$W/banks/*.bin}; do
  n=$(basename $f .bin); case $n in ours_*) ce=0x26A5;; lbi_*) ce=0x2000;; dev_*) ce=0x26E1;; *) ce=${CE:-0x2000};; esac
  $G/support/analyzeHeadless $W/proj rtd -import $f -loader BinaryLoader -loader-baseAddr 0 -processor 8051:BE:16:default \
    -scriptPath $W/ghidra -preScript Seed.java $W/banks -postScript ExtWrites.java $W/out -postScript BitOps.java $W/out \
    -postScript DecompAll.java $W/c $ce -overwrite 2>&1 | grep -E 'decompiled|ERROR|Exception'
done
echo ALLDONE
