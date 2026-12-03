"""Distribution of remaining distance, near + draft, game region (from work/fndb.tsv)."""
import csv,collections
rows=list(csv.DictReader(open('work/fndb.tsv',encoding='utf-8',errors='replace'),delimiter='\t'))
g=[r for r in rows if r['region']=='game' and r['kind']=='code']
def b(s):
    for lim in (2,4,6,8,10,15,20,30,50,100,200,500):
        if s<=lim:return lim
    return 9999
for st in ('near','draft','rough'):
    x=[r for r in g if r['status']==st]
    h=collections.Counter(); bytes_=collections.Counter()
    for r in x:
        try:s=int(r['score'])
        except:continue
        k=b(s);h[k]+=1;bytes_[k]+=int(r['size'] or 0)
    sz=sorted(int(r['size'] or 0) for r in x)
    print(st,len(x),'bytes',sum(sz),'median size',sz[len(sz)//2],'p90',sz[len(sz)*9//10])
    print(' score<=:',' '.join('%d:%d'%(k,h[k]) for k in sorted(h)))
    print(' bytes  :',' '.join('%d:%d'%(k,bytes_[k]) for k in sorted(h)))
    tr=collections.Counter(r['triage'] for r in x);print(' triage',tr.most_common(8))
    at=collections.Counter(min(len(r['attempts'].split()),6) for r in x);print(' attempts',sorted(at.items()))
