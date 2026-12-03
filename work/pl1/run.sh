#!/bin/sh
# dry run of the sync_place.sh placement into work/pl1/<out>
# usage: run.sh <out> <place.py> <exclude> <hints> [stl dir]
D=$(cd "$(dirname "$0")/../.." && pwd)
P=$D/venv/Scripts/python.exe
OUT=$1; PL=$2; X=$3; H=$4; STL=${5:-$D/work/stlport460}
"$P" "$PL" "$D/work/reference.exe" "$D/work/pl1/$OUT" libs "$D/work/lua" "$D/work/libcmt" "$STL" "$D/work/scion_o1" "$D/work/icl/O2/z" "$D/work/icl/O2/j6a" "$D/work/icl/pa_um" "$D/work/icl/ircmt" -x "$X" -P "$H" 2>&1 | grep -v "platform independent" | tail -3
