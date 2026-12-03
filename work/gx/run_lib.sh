cd "$(dirname "$0")/../.."
export GX_TARGETS=work/gx/targets_lib.tsv
n=$(wc -l < $GX_TARGETS)
s=0
while [ $s -lt $n ]; do
  venv/Scripts/python.exe work/gx/gx.py batch $s 40 >> work/gx/run_lib.log 2>&1
  s=$((s+40))
done
echo DONE >> work/gx/run_lib.log
