#!/bin/sh
# readyfilter.sh <queue>: list queue entries keep.py never printed READY for (work/ready.txt, first field).
# destatic _mk outputs and hand-verified files can legitimately appear here; review before dropping.
cd "$(dirname "$0")/../.."
awk -F: 'NR==FNR{split($0,a," "); r[a[1]]=1; next} !($1 in r)' work/ready.txt $1
