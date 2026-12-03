set -x
cp work/fndb.tsv work/fndb.tsv.bak_1120d
venv/Scripts/python.exe tools/fndb.py scan --new && venv/Scripts/python.exe tools/fndb.py build
venv/Scripts/python.exe work/prm/harvest.py work/gx/q_d95.txt
venv/Scripts/python.exe - <<'PY'
import csv,glob,re
done=set()
for t in glob.glob('work/gx/gqtri*.tsv'):
    for l in open(t):
        c=l.split('\t'); done.add((c[0],c[1].strip()))
rows=[]
for r in csv.DictReader(open('work/fndb.tsv',encoding='utf-8',errors='replace'),delimiter='\t'):
    if r['region']!='game' or r['status'] not in('draft','rough') or not r['best_file'] or r['kind']!='code': continue
    if (r['va'],r['best_file']) in done: continue
    s=int(r['size']); rel=float(r['rel'] or 1)
    if 150<=s<=3000 and rel<=0.25: rows.append((rel,'%s\t%s\t%s\t%s\n'%(r['va'],r['best_file'],s,rel)))
rows.sort(); open('work/gx/gqpool9.tsv','w',newline='\n').writelines(x for _,x in rows)
print('pool9',len(rows))
PY
sh work/gx/gqrun.sh work/gx/gqpool9.tsv work/gx/gqtri9.tsv
echo CHAIN_C_DONE
