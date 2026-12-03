#!/bin/sh
# One shape-objective permuter batch, then grade it: shapebatch.sh <tag> <min_shape> <max_shape> <count> [seconds] [jobs]
cd "$(dirname "$0")/../.." || exit 1
P=venv/Scripts/python.exe
T=$1; L=work/prm/rough_$T.tsv; S=work/prm/state_rough_$T.tsv
$P work/prm/mkroughlist.py $L $2 $3 $4
PRM_SHAPE=1 $P work/prm/run.py $L --rounds ${5:-60} --jobs ${6:-8} --state $S 2>&1 | tail -2 | cut -c1-160
$P work/prm/toshape.py $S
$P tools/fndb.py scan --new --jobs 4 2>&1 | tail -1 | cut -c1-100
$P tools/fndb.py build 2>&1 | tail -1 | cut -c1-200
$P work/gx/roughshare.py $L
tail -1 work/leak_status.tsv
