#!/bin/sh
# Integration runner: processes queue names listed in work/burn/pending.txt (one per line, e.g. gm1727),
# one intq2 at a time, cmp after each; records finished names in work/burn/done.txt.
# Starts only after work/gx/intq2_gm1723.log is complete. Exits after 4 h with nothing pending.
cd "$(dirname "$0")/../.."
until [ -s work/gx/intq2_gm1723.log ] && grep -q "FULLCHECK" work/gx/intq2_gm1723.log && [ ! -e work/.intq2.lock ]; do sleep 30; done
sleep 60; idle=0
touch work/burn/done.txt
while [ $idle -lt 480 ]; do
  q=$(grep -vxF -f work/burn/done.txt work/burn/pending.txt 2>/dev/null | head -1)
  if [ -z "$q" ]; then idle=$((idle+1)); sleep 30; continue; fi
  idle=0
  while [ -e work/.intq2.lock ]; do sleep 30; done
  venv/Scripts/python.exe tools/intq2.py -f work/gx/q_$q.txt > work/gx/intq2_$q.log 2>&1
  echo "$q" >> work/burn/done.txt
  r="== $q: $(grep -c '^OK' work/gx/intq2_$q.log) OK, $(grep -c '^FAIL' work/gx/intq2_$q.log) FAIL"
  cmp -s work/built.exe work/reference.exe && echo "$r CMP-IDENTICAL" || echo "$r CMP-DIFFERS"
done
