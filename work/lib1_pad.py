import re,pickle,sys,collections
sys.path.insert(0,'tools')
from gen_scaffold import load_pe
secs=load_pe('work/reference.exe'); tva,tsz,t=secs['.text']
rows=pickle.load(open('work/lib1_rows.pkl','rb'))
def padstyle(a):
    o=a-tva
    if o<8 or o>=len(t): return 'oob'
    p=t[o-8:o]
    if p[-1]==0xCC: return 'int3'
    if b'\x8d\xb6\x00\x00\x00\x00' in p or b'\x8d\x74\x26\x00' in p or b'\x8d\xbc\x27' in p or b'\x8d\xb4\x26' in p or b'\x8d\x76\x00' in p: return 'gcc-lea'
    if p[-1]==0x90: return 'nop'
    return 'other'
c=collections.defaultdict(collections.Counter)
cb=collections.defaultdict(collections.Counter)
for a,s,tg,cv in rows:
    r='%X'%(a>>16<<16)
    ps=padstyle(a)
    c[r][ps]+=1; cb[r][ps]+=s
for r in sorted(c): print(r,dict(c[r]),dict(cb[r]))
if len(sys.argv)>1:
    lo,hi=int(sys.argv[1],16),int(sys.argv[2],16)
    run=None
    for a,s,tg,cv in rows:
        if lo<=a<hi:
            ps=padstyle(a)
            if run and run[0]==ps: run[2]=a+s;run[3]+=1;run[4]+=s
            else:
                if run: print(*['%X'%x if i in(1,2) else x for i,x in enumerate(run)])
                run=[ps,a,a+s,1,s]
    print(*['%X'%x if i in(1,2) else x for i,x in enumerate(run)])
