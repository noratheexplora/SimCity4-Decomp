#!/bin/sh
# propdeal.sh <N> <STATUS> <pool.txt> [per]: deal a propagation list, excluding every VA in any gm_gm1228+ list
cd "$(dirname "$0")/../.."
ls work/gx/gm_gm12[2-9][0-9].tsv work/gx/gm_gm1[3-9][0-9][0-9].tsv 2>/dev/null | xargs cat | cut -f1 | sort -u > work/gx/_propdone.txt
awk -F'\t' 'NR==FNR{d[$1]=1;next} !($1 in d)' work/gx/_propdone.txt $3 > $3.tmp && mv $3.tmp $3
ALLOW_C=1 NOSKIP=1 CTX=1 STATUS=$2 REDEAL=1 ONLY_ORDER=1 ONLY=$3 venv/Scripts/python.exe work/gx/mkbig.py $1 6 32768 0 1.01 100000 ${4:-12} 2>&1 | grep 'cand\|^gm'
sh work/gx/proppkt.sh gm$1 $3
