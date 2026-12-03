# Serial integration of match queues (21 Nov): waiters cannot see each other through `ps | grep -v grep`
# (their own command lines contain "grep"), so two could start intq2 at once. This takes a mkdir lock.
# sh work/gx/intser.sh work/gx/q_dNNN.txt [...]   (each queue: destatic, uniqify, readyfilter, intq2, cmp)
cd "$(dirname "$0")/../.."
L=work/gx/.intq.lock
for q in "$@"; do
  n=0
  until mkdir $L 2>/dev/null; do n=$((n+1)); [ $n -gt 1440 ] && { echo "LOCK TIMEOUT $q"; exit 1; }; sleep 30; done
  # also wait for an intq2 started outside this script (max 2 h)
  for i in $(seq 1 240); do ps -ef | grep -v grep | grep -q "tools/intq2.py" || break; sleep 30; done
  b=$(basename $q .txt); b=${b#q_}
  venv/Scripts/python.exe work/gx/destatic.py $q && venv/Scripts/python.exe work/gx/uniqify.py $q && sh work/gx/readyfilter.sh $q
  timeout 14400 venv/Scripts/python.exe tools/intq2.py -b 40 -f $q > work/gx/int_$b.log 2>&1
  echo "== $q"; grep -E "^(OK|FAIL)|FULLCHECK" work/gx/int_$b.log
  cmp work/built.exe work/reference.exe && echo CMP-IDENTICAL || echo CMP-DIFFERENT
  rmdir $L
done
