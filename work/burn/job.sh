#!/bin/sh
# Detached integration job: sh work/burn/job.sh <queue name>  (work/gx/q_<name>.txt)
# Result line appended to work/burn/jobs.log; a crashed intq2 is reported as CRASHED
# (its dirty marker makes the next run restore the snapshot first).
cd "$(dirname "$0")/../.."
q=$1
venv/Scripts/python.exe tools/intq2.py -f work/gx/q_$q.txt > work/gx/intq2_$q.log 2>&1
rc=$?
r="== $q: $(grep -c '^OK' work/gx/intq2_$q.log) OK, $(grep -c '^FAIL' work/gx/intq2_$q.log) FAIL, $(grep -c '^SKIP' work/gx/intq2_$q.log) SKIP"
if [ $rc -ne 0 ] || grep -q '^Traceback' work/gx/intq2_$q.log; then
  echo "$r CRASHED (intq2 exit $rc; see work/gx/intq2_$q.log) $(date +%H:%M)" >> work/burn/jobs.log
  exit 1
fi
cmp -s work/built.exe work/reference.exe && echo "$r CMP-IDENTICAL $(date +%H:%M)" >> work/burn/jobs.log || echo "$r CMP-DIFFERS $(date +%H:%M)" >> work/burn/jobs.log
