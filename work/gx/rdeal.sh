# rdeal.sh <N> <count>: real-diff lane. Next near fns from work/gx/rd_pool.tsv (strict<=12, not in any nm_ list),
# gmN list + briefs with the real dec.sh byte diff appended + HARD.md (from gm1632's).
cd "$(dirname "$0")/../.."; n=$1; c=${2:-10}
cat work/gx/nm_r* work/gx/nm_47 2>/dev/null | sort -u > work/gx/_nmused.txt
cut -f1 ${POOL:-work/gx/rd_pool2.tsv} | grep -vxFf work/gx/_nmused.txt | head -$c > work/gx/nm_r$n
ALLOW_C=1 NOSKIP=1 CTX=1 STATUS=near REDEAL=1 ONLY_ORDER=1 ONLY=work/gx/nm_r$n TYPES=1 LEAN=1 timeout 900 venv/Scripts/python.exe work/gx/mkbig.py $n 6 32768 0 1.01 100000 60 2>&1 | tail -1
BATCH=1 timeout 900 venv/Scripts/python.exe work/gx/mkbrief.py $n 2>&1 | tail -1
for v in $(cat work/gx/nm_r$n); do b=work/bt/gm${n}_brief_$v.txt; [ -f $b ] || continue
  printf '\n=== REAL BYTE DIFF (tools/dec.sh; - original, + ours; trailing int3 = padding, ignore):\n' >> $b
  timeout 300 sh tools/dec.sh dec/gm${n}_$v.cpp 2>&1 | sed -n '/@@/,$p' | head -60 >> $b; done
sed -e "s/gm1632/gm$n/g; s/regrade 1632/regrade $n/" work/bt/gm1632_HARD.md | sed 's/Every function on your list already has/Every function on your list is a near miss; most already have/' > work/bt/gm${n}_HARD.md
grep -c "regrade $n" work/bt/gm${n}_HARD.md
