cd "$(dirname "$0")/../.."
for t in work/gx/retry2.tsv; do
  export GX_TARGETS=$t GX_PREFIX=gxr2 GX_PARTIAL=1
  n=$(wc -l < $t); s=0
  while [ $s -lt $n ]; do
    venv/Scripts/python.exe work/gx/gx.py batch $s 20 >> work/gx/run_retry2.log 2>&1
    s=$((s+20))
  done
done
echo DONE >> work/gx/run_retry2.log
