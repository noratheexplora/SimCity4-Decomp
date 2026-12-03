set -x
cp work/gx/q_w7.txt work/gx/q_d98.txt
venv/Scripts/python.exe work/gx/destatic.py work/gx/q_d98.txt && venv/Scripts/python.exe work/gx/uniqify.py work/gx/q_d98.txt && sh work/gx/readyfilter.sh work/gx/q_d98.txt
timeout 3600 venv/Scripts/python.exe tools/intq2.py -b 20 -f work/gx/q_d98.txt > work/gx/int_d98.log 2>&1
grep -E "^(OK|FAIL)|FULLCHECK" work/gx/int_d98.log
cmp work/built.exe work/reference.exe && echo CMP-IDENTICAL
cp work/fndb.tsv work/fndb.tsv.bak_1120e
venv/Scripts/python.exe tools/fndb.py scan --new && venv/Scripts/python.exe tools/fndb.py build
venv/Scripts/python.exe work/prm/harvest.py work/gx/q_d99.txt
venv/Scripts/python.exe - <<'PY'
import csv,glob
done=set()
for t in glob.glob('work/gx/gqtri*.tsv'):
    for l in open(t):
        c=l.split('\t'); done.add((c[0],c[1].strip()))
dealt=set()
for f in glob.glob('work/gx/gm_gm14[0-9][0-9].tsv'): dealt|=set(l.split('\t')[0] for l in open(f))
rows=[]
for r in csv.DictReader(open('work/fndb.tsv',encoding='utf-8',errors='replace'),delimiter='\t'):
    if r['region']!='game' or r['status'] not in('draft','rough') or not r['best_file'] or r['kind']!='code': continue
    if (r['va'],r['best_file']) in done or r['va'] in dealt: continue
    s=int(r['size']); rel=float(r['rel'] or 1)
    if 250<=s<=3000 and rel<=0.20: rows.append((rel,'%s\t%s\t%s\t%s\n'%(r['va'],r['best_file'],s,rel)))
rows.sort(); open('work/gx/gqpool10.tsv','w',newline='\n').writelines(x for _,x in rows)
print('pool10',len(rows))
PY
sh work/gx/gqrun.sh work/gx/gqpool10.tsv work/gx/gqtri10.tsv
echo CHAIN_D_DONE
