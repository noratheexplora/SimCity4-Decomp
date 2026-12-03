# zero-token pass (24 Nov): regrade, keep new matches, propagate+sibxfer with new templates
cd "$(dirname "$0")/../.."
timeout 7200 venv/Scripts/python.exe tools/fndb.py scan --new --jobs 3 2>&1 | tail -1
venv/Scripts/python.exe tools/fndb.py build 2>&1 | tail -1
venv/Scripts/python.exe work/gx/gstat.py
venv/Scripts/python.exe - <<'PY'
import csv,re
integ=set(m.group(1).upper() for m in (re.match(r'([0-9A-Fa-f]{8})',l) for l in open('reconstruction/decompiled.txt',errors='replace')) if m)
done=set(l.split('\t')[0] for l in open('work/gx/mbacklog.log'))
rows=[(r['va'],r['size'],r['best_file']) for r in csv.DictReader(open('work/fndb.tsv',encoding='utf-8',errors='replace'),delimiter='\t') if r['status']=='match' and r['region']=='game' and r['va'] not in integ and r['va'] not in done]
open('work/gx/match_backlog3.tsv','w',newline='\n').write(''.join('\t'.join(x)+'\n' for x in rows)); print('new match rows',len(rows))
PY
timeout 7000 venv/Scripts/python.exe work/gx/mbacklog.py work/gx/match_backlog3.tsv work/gx/q_mb3_1124.txt 2>&1 | tail -1
FUZZY=0.80 timeout 7000 venv/Scripts/python.exe work/gx/propagate.py work/gx/q_*.txt 2>&1 | tail -1
cp work/gx/prop.tsv work/gx/prop_v14.tsv
timeout 14000 venv/Scripts/python.exe work/gx/sibxfer.py pairs work/gx/prop_v14.tsv > work/gx/sx_v14.log 2>&1
tail -2 work/gx/sx_v14.log
echo ZPASS_DONE
