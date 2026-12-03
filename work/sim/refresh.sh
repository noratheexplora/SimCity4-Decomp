#!/bin/sh
# Relatives and fragments from the current fndb and integrated tree (about a minute, no compiling).
cd "$(dirname "$0")/../.." || exit 1
P=venv/Scripts/python.exe
$P work/sim/simlib.py build && $P work/sim/rel.py && $P work/sim/fragout.py
