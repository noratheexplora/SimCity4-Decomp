set -x
cp work/fndb.tsv work/fndb.tsv.bak_1120c
venv/Scripts/python.exe tools/fndb.py scan --new && venv/Scripts/python.exe tools/fndb.py build
venv/Scripts/python.exe work/prm/harvest.py work/gx/q_d93.txt
venv/Scripts/python.exe - <<'PY'
import csv
rows=[]
for r in csv.DictReader(open('work/fndb.tsv',encoding='utf-8',errors='replace'),delimiter='\t'):
    if r['region']!='game' or r['status'] not in('draft','rough') or not r['best_file'] or r['kind']!='code': continue
    if 'prmb_' not in r['best_file'] and 'asb' not in r['best_file']: continue
    s=int(r['size']); rel=float(r['rel'] or 1)
    if 150<=s<=3000 and rel<0.45:
        rows.append((rel,'%s\t%s\t%s\t%s\n'%(r['va'],r['best_file'],s,rel)))
rows.sort(); open('work/gx/gqpool6.tsv','w',newline='\n').writelines(x for _,x in rows[:500])
print('pool6',len(rows))
PY
sh work/gx/gqrun.sh work/gx/gqpool6.tsv work/gx/gqtri6.tsv
wc -l work/gx/gqtri6.tsv
