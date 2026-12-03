cd "$(dirname "$0")/../.."
n=$(wc -l < work/gx/targets.tsv)
s=${1:-240}
while [ $s -lt $n ]; do
  venv/Scripts/python.exe work/gx/gx.py batch $s 40 >> work/gx/run.log 2>&1
  s=$((s+40))
done
echo DONE >> work/gx/run.log
