#!/bin/sh
# One decompilation round for a batch file: compile + check, keep the matching
# functions, integrate them into the project (src/<name>), build and compare.
# usage: round.sh <dec/batch.cpp> <src name>
D=$(cd "$(dirname "$0")/.." && pwd)
src=$1; name=$2
stem=$(basename "$src"); stem=${stem%.*}
"$D/tools/dec.sh" "$src" | grep -E "^(MATCH|DIFF|SHORT|==)" | grep -v "^MATCH"
"$D/venv/Scripts/python.exe" "$D/tools/split_batch.py" "$src" "$D/work/$stem.obj" "$D/dec/final_$stem.cpp" "$D/dec/near_miss.cpp" 2>/dev/null
"$D/tools/integrate.sh" "$D/dec/final_$stem.cpp" "$name"
