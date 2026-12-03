set -x
cp work/fndb.tsv work/fndb.tsv.bak_1120b
venv/Scripts/python.exe tools/fndb.py scan --new && venv/Scripts/python.exe tools/fndb.py build
venv/Scripts/python.exe work/gx/destatic.py work/gx/q_d91.txt
venv/Scripts/python.exe work/gx/uniqify.py work/gx/q_d91.txt
sh work/gx/readyfilter.sh work/gx/q_d91.txt
timeout 14400 venv/Scripts/python.exe tools/intq2.py -b 20 -f work/gx/q_d91.txt > work/gx/int_d91.log 2>&1
tail -2 work/gx/int_d91.log
cmp work/built.exe work/reference.exe && echo CMP-IDENTICAL
venv/Scripts/python.exe - <<'PY'
import csv,glob
done=set(l.split('\t')[0] for l in open('work/gx/gqtri.tsv'))
for f in glob.glob('work/gm14[34][0-9]_log.tsv'):
    for l in open(f): done.add(l.split('\t')[0])
n=0;w=open('work/gx/gqpool2.tsv','w',newline='\n')
for r in csv.DictReader(open('work/fndb.tsv',encoding='utf-8',errors='replace'),delimiter='\t'):
    if r['region']!='game' or r['status'] not in('draft','rough') or r['va'] in done or not r['best_file'] or r['kind']!='code': continue
    s=int(r['size']); rel=float(r['rel'] or 1)
    if 300<=s<=2500 and rel<0.45:
        w.write('%s\t%s\t%s\t%s\n'%(r['va'],r['best_file'],s,rel)); n+=1
print('pool2',n)
PY
sh work/gx/gqrun.sh work/gx/gqpool2.tsv work/gx/gqtri2.tsv
wc -l work/gx/gqtri2.tsv
