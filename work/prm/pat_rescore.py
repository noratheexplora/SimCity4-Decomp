"""Score only the pairs lost to the outage (one job). Updates pat_pairs.json."""
import json,os,sys,collections
sys.path.insert(0,'work/prm')
import prm
P=json.load(open('work/prm/pat_pairs.json'))
todo=[]
for x in P:
    if x['set'] not in 'RP':continue
    for side,fk,k in (('pre','bf','d0'),('post','af','d1')):
        if x.get(k) is None and x.get(side):
            t=x[side];fl=prm.flags_of(t.split('\n',1)[0].strip())
            sp=prm.split_source(t,x['va'])
            if fl is None or not sp:continue
            base=t if t.count('#pragma code_seg')<=2 else sp[0]+sp[1]+sp[2]+'{'+sp[3]+'}\n#pragma code_seg()\n'
            todo.append((os.path.splitext(x[fk])[1],fl,x,k,base))
print('todo',len(todo),flush=True)
g=collections.defaultdict(list)
for e,fl,x,k,b in todo:g[(e,fl)].append((x,k,b))
for (e,fl),it in g.items():
    C=prm.Compiler(e,fl)
    for i in range(0,len(it),24):
        ch=it[i:i+24];o=C.compile([c[2] for c in ch])
        for (x,k,_),q in zip(ch,o):
            if q:
                try:x[k]=prm.Scorer(x['va']).score(q)
                except Exception:pass
    C.close()
json.dump(P,open('work/prm/pat_pairs.json','w'))
for st in 'RP':
    a=[x for x in P if x['set']==st and x.get('d0') is not None and x.get('d1') is not None]
    print(st,'scored',len(a),'of',sum(x['set']==st for x in P),'improved',sum(x['d1']<x['d0'] for x in a),'zero',sum(x['d1']==0 for x in a))
