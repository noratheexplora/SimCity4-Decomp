set -x
venv/Scripts/python.exe work/prm/run.py work/prm/wres24_pool.tsv --rounds 120 --jobs 2 --state work/prm/state_wres24.tsv --prm work/prm/prm6.py --extra "--steer --beam 6" > work/prm/run_wres24.log 2>&1
venv/Scripts/python.exe work/prm/tofndb.py work/prm/state_wres24.tsv
for s in 18 19 20 21 22 23; do venv/Scripts/python.exe work/prm/tofndb.py work/prm/state_wres$s.tsv; done
cp work/gx/q_w9.txt work/gx/q_d101.txt
venv/Scripts/python.exe work/gx/destatic.py work/gx/q_d101.txt && venv/Scripts/python.exe work/gx/uniqify.py work/gx/q_d101.txt && sh work/gx/readyfilter.sh work/gx/q_d101.txt
timeout 3600 venv/Scripts/python.exe tools/intq2.py -b 20 -f work/gx/q_d101.txt > work/gx/int_d101.log 2>&1
grep -E "^(OK|FAIL)|FULLCHECK" work/gx/int_d101.log
cmp work/built.exe work/reference.exe && echo CMP-IDENTICAL
cp work/fndb.tsv work/fndb.tsv.bak_1120f
venv/Scripts/python.exe tools/fndb.py scan --new && venv/Scripts/python.exe tools/fndb.py build
venv/Scripts/python.exe work/prm/harvest.py work/gx/q_d102.txt
venv/Scripts/python.exe - <<'PY'
import csv,glob
done=set()
for t in glob.glob('work/gx/gqtri*.tsv'):
    for l in open(t):
        c=l.split('\t'); done.add((c[0],c[1].strip()))
dealt=set()
for f in glob.glob('work/gx/gm_gm1[34][0-9][0-9].tsv'): dealt|=set(l.split('\t')[0] for l in open(f))
rows=[]
for r in csv.DictReader(open('work/fndb.tsv',encoding='utf-8',errors='replace'),delimiter='\t'):
    if r['region']!='game' or r['status'] not in('draft','rough') or not r['best_file'] or r['kind']!='code': continue
    if (r['va'],r['best_file']) in done or r['va'] in dealt: continue
    s=int(r['size']); rel=float(r['rel'] or 1)
    if 400<=s<=4000 and rel<=0.22: rows.append((rel,'%s\t%s\t%s\t%s\n'%(r['va'],r['best_file'],s,rel)))
rows.sort(); open('work/gx/gqpool12.tsv','w',newline='\n').writelines(x for _,x in rows)
print('pool12',len(rows))
PY
sh work/gx/gqrun.sh work/gx/gqpool12.tsv work/gx/gqtri12.tsv
echo CHAIN_E_DONE
