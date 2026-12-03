import csv,collections
c=collections.Counter();n=collections.Counter()
for r in csv.DictReader(open('work/fndb.tsv',encoding='utf-8',errors='replace'),delimiter='\t'):
    if r['region']!='game':continue
    sz=int(r['size'] or 0);c[r['status']]+=sz;n[r['status']]+=1
t=sum(c.values())
for k,v in c.most_common():print(k,n[k],v,'%.2f%%'%(100*v/t))
i=c['covered']+c['match'];ok=i+c['near']
print('integrated',i,'%.2f%%'%(100*i/t),'need for 50%%: %d'%(0.5*t-i))
print('near-or-better',ok,'%.2f%%'%(100*ok/t))
