# bigdeal.sh <N> [count=4]: next large near fns from work/gx/big_pool2.tsv not yet in any nm_* list -> gmN list + HARD.md
cd "$(dirname "$0")/../.."; n=$1; c=${2:-4}
cat work/gx/nm_* 2>/dev/null | sort -u > work/gx/_nmused.txt
cut -f1 work/gx/big_pool2.tsv | grep -vxFf work/gx/_nmused.txt | head -$c > work/gx/nm_b$n
ALLOW_C=1 NOSKIP=1 CTX=1 STATUS=near REDEAL=1 ONLY_ORDER=1 ONLY=work/gx/nm_b$n TYPES=1 LEAN=1 timeout 900 venv/Scripts/python.exe work/gx/mkbig.py $n 6 65536 0 1.01 100000 60 2>&1 | tail -1
BATCH=1 timeout 900 venv/Scripts/python.exe work/gx/mkbrief.py $n 2>&1 | tail -1
sed -e "s/gm1633/gm$n/g; s/regrade 1633/regrade $n/; s/Each of your 5 functions (1-3 KB)/Each of your functions (1-8 KB)/" work/bt/gm1633_HARD.md > work/bt/gm${n}_HARD.md
grep -c "regrade $n" work/bt/gm${n}_HARD.md
