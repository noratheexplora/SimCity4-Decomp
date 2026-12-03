import sys;sys.path.insert(0,'work')
from sem_lib import *
import bisect,random
W='ext/win/artifacts/code/SimCity4-deep/';M='ext/mac/artifacts/code/Mac-RevA-x86-named/'
def body(root,va):
    try:return open(root+'functions/%08x.c'%va,encoding='utf-8',errors='replace').read()
    except:return ''
# accessor offset pairs per class: single-offset small functions
pc=collections.defaultdict(list)
for v,r in wm.items():
    if int(fp[v]['size'] or 0)>24 or '::' not in r['mac_name'] or r['method'].startswith(('calls',)):continue
    mb=body(M,int(r['mac_va'],16));wb=body(W,v)
    mo=set(re.findall(r'\(this \+ (0x[0-9a-f]+)\)',mb));wo=set(re.findall(r'\(param_1 \+ (0x[0-9a-f]+)\)',wb))
    if len(mo)==1 and len(wo)==1:
        pc[cls(r['mac_name'])].append((int(wo.pop(),16),int(mo.pop(),16)))
tot=eq=0;mono=mt=0;ppairs=0;delta=C()
for c,l in pc.items():
    l=sorted(set(l))
    ppairs+=len(l);eq+=sum(a==b for a,b in l)
    for a,b in l:delta[a-b]+=1
    if len(l)>=3:
        mt+=1;mono+=all(y[1]>=x[1] for x,y in zip(l,l[1:]))
print('small-fn offset pairs',ppairs,'same offset',eq,'classes>=3',mt,'monotonic',mono,'top deltas',delta.most_common(8))
print('advice',sorted(set(pc.get('cSC4Advice',[])))[:12])
# data pairing
ms={}
for r in tsv('ext/mac/artifacts/symbols/mac/x86/symbols.tsv'):
    if r['type'] in('26','20','0e','0f') and r['section'] not in('1','0'):
        d=r['demangled'] or r['name']
        if r['name'].startswith(('__ZT','___','_OBJC','GCC_except','LC','L_')):continue
        ms.setdefault(int(r['address'],16),d)
print('mac data syms (filtered)',len(ms),'classy',sum('::' in d for d in ms.values()))
mfs=sorted(int(r['address'],16) for r in tsv(M+'functions.tsv'))
mp={int(r['mac_va'],16):v for v,r in wm.items()}
md=collections.defaultdict(set);n=0;tt=0
for l in open(M+'references.tsv',encoding='utf-8',errors='replace'):
    p=l.split('\t')
    if len(p)<2 or len(p[1])!=8:continue
    try:to=int(p[1],16);f=int(p[0],16)
    except:continue
    if to in ms:
        tt+=1
        i=bisect.bisect_right(mfs,f)-1
        if i>=0 and mfs[i] in mp:md[mfs[i]].add(to)
print('mac refs to named data',tt,'mapped fns with refs',len(md),'distinct',len({a for x in md.values() for a in x}))
wfs=sorted(fp);ww=collections.defaultdict(set)
for l in open(W+'references.tsv',encoding='utf-8',errors='replace'):
    p=l.split('\t')
    if len(p)<2 or len(p[1])!=8:continue
    try:to=int(p[1],16);f=int(p[0],16)
    except:continue
    if 0xA80000<=to<0xBD0000 and f<0xA80000:
        i=bisect.bisect_right(wfs,f)-1
        if i>=0:ww[wfs[i]].add(to)
print('win fns w data refs',len(ww),'distinct data targets',len({a for x in ww.values() for a in x}),'.data/.bss part',len({a for x in ww.values() for a in x if a>=0xB07000}))
vote=collections.defaultdict(C)
for mf,to in md.items():
    wt=ww.get(mp[mf],set())
    if len(to)==1 and len(wt)==1:vote[next(iter(wt))][next(iter(to))]+=1
print('single-ref pairs',len(vote),'unanimous',sum(len(v)==1 for v in vote.values()),'>=2votes',sum(v.most_common(1)[0][1]>=2 for v in vote.values()))
print([(hex(k),ms[v.most_common(1)[0][0]][:44],v.most_common(1)[0][1]) for k,v in list(vote.items())[:10]])
# 20 sample unnamed, stratified by size
U=[v for v in fp if v not in name and fp[v]['kind']=='code' and fp[v]['region'] in('game','framework')]
sr=collections.defaultdict(list)
for r in tsv(W+'string-references.tsv'):
    try:sr[int(r['function'],16)].append(r['value'])
    except:pass
fam={int(r['va'],16):r['family'] for r in tsv('work/gx/families.tsv') if r['family']}
vt=collections.defaultdict(list)
for r in tsv('external/alt/OpenSC4/docs/abi/vtables.tsv'):
    if r['target']:vt[int(r['target'],16)].append(r['class'].replace('::vftable','')+'#'+r['slot'])
nv=sorted(name)
random.seed(20)
B=[(0,16,3),(17,40,4),(41,100,4),(101,300,4),(301,1000,3),(1001,10**7,2)]
out=[]
for a,b,k in B:
    c=[v for v in U if a<=int(fp[v]['size'] or 0)<=b]
    print('stratum',a,b,'pop',len(c))
    for v in random.sample(c,k):
        r=fp[v];i=bisect.bisect_left(nv,v)
        cal=r['callers'].split();cee=r['callees'].split()
        print('%08X %5sB %-9s %s st=%s callers %d(named %s) callees %d(named %s) vt=%s str=%s fam=%s prev=%s next=%s'%(v,r['size'],r['region'],'',r['status'],len(cal),[norm(name[int(c,16)])[:36] for c in cal if int(c,16) in name][:2],len(cee),[norm(name[int(c,16)])[:36] for c in cee if int(c,16) in name][:3],vt.get(v,[])[:2],[s[:30] for s in sr.get(v,[])][:2],fam.get(v,''),norm(name[nv[i-1]])[:34],norm(name[nv[i]])[:34] if i<len(nv) else ''))
        out.append(v)
open('work/sem_sample.txt','w').write('\n'.join('%08x'%v for v in out))
