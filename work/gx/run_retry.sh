cd "$(dirname "$0")/../.."
for t in work/gx/retry_game.tsv work/gx/retry_lib.tsv; do
  export GX_TARGETS=$t GX_PREFIX=gxr
  n=$(wc -l < $t); s=0
  while [ $s -lt $n ]; do
    venv/Scripts/python.exe work/gx/gx.py batch $s 20 >> work/gx/run_retry.log 2>&1
    s=$((s+20))
  done
done
echo DONE >> work/gx/run_retry.log
