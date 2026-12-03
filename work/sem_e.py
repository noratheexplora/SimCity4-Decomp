import sys;sys.path.insert(0,'work')
from sem_lib import *
import struct,bisect,random,difflib,pickle
M='ext/mac/artifacts/code/Mac-RevA-x86-named/'
pe=open('work/reference.exe','rb').read()
RD=(11010048,6815744,552960);TX=(4222976,28672,6787072)
rdp=lambda v:struct.unpack_from('<I',pe,RD[1]+v-RD[0])[0]
starts=set(fp)
t=pe[TX[1]:TX[1]+TX[2]];vp=set()
for m in re.finditer(rb'\xC7[\x00-\x07]|\xC7[\x40-\x47].',t,re.S):
    i=m.end()
    if i+4<=len(t):
        imm=struct.unpack_from('<I',t,i)[0]
        if RD[0]<=imm<RD[0]+RD[2]-4 and rdp(imm) in starts:vp.add(imm)
os4v={int(r['vtable'],16) for r in tsv('external/alt/OpenSC4/docs/abi/vtables.tsv')}
tops=sorted(vp|os4v)
tabs={}
for k,a in enumerate(tops):
    end=tops[k+1] if k+1<len(tops) else a+4000
    s=[];p=a
    while p<end and p+4<RD[0]+RD[2] and rdp(p) in starts:s.append(rdp(p));p+=4
    if s:tabs[a]=s
print('tables',len(tabs),'slots',sum(map(len,tabs.values())))
print('slot-len hist',C(min(len(s)//5*5,60) for s in tabs.values()).most_common(8))
allT={x for s in tabs.values() for x in s};un=[v for v in allT if v not in name]
print('distinct targets',len(allT),'unnamed',len(un),'bytes',sum(int(fp[v]['size'] or 0) for v in un))
# Mac ZTV
sy=[(int(r['address'],16),r['demangled'] or r['name']) for r in tsv('ext/mac/artifacts/symbols/mac/x86/symbols.tsv') if r['name'].startswith('__ZTV') and r['address']!='00000000']
print('ZTV symbols',len(sy),len({a for a,_ in sy}))
ztv=sorted({a:n for a,n in sy}.items())
ad=[a for a,_ in ztv]
dr=collections.defaultdict(dict)
mf={}
for r in tsv(M+'functions.tsv'):mf[int(r['address'],16)]=r['name']
for r in tsv(M+'data-references.tsv'):
    try:f=int(r['from'],16);to=int(r['to'],16)
    except:continue
    i=bisect.bisect_right(ad,f)-1
    if i>=0 and to in mf and f-ad[i]<8000:dr[ad[i]][f]=to
zt={}
for a,n in ztv:
    if a in dr:
        offs=sorted(dr[a]);zt[a]=(n,[mf[dr[a][o]] for o in offs])
print('ZTV with slots',len(zt),'slots',sum(len(v[1]) for v in zt.values()))
def mn(x):return meth(x).replace('~','D_') 
idx=collections.defaultdict(set)
for a,(n,sl) in zt.items():
    for s in sl:idx[mn(s)].add(a)
# align with holdout
random.seed(7)
def align(tab,hide):
    known=[(i,mn(name[v])) for i,v in enumerate(tab) if v in name and i not in hide]
    if len(known)<3:return None
    cand=C()
    for i,m in known:
        if len(idx.get(m,()))<400:
            for a in idx.get(m,()):cand[a]+=1
    best=None;bs=0
    for a,_ in cand.most_common(12):
        sl=[mn(x) for x in zt[a][1]]
        # MSVC 1 dtor vs gcc 2 -> dedupe consecutive same
        d=[sl[0]] if sl else []
        for x in sl[1:]:
            if x!=d[-1]:d.append(x)
        sm=difflib.SequenceMatcher(None,[m if i in dict(known) else '?' for i,m in [(i,dict(known).get(i,'?')) for i in range(len(tab))]],d,autojunk=False)
        mt=sum(b.size for b in sm.get_matching_blocks())
        if mt>bs:bs=mt;best=(a,d,sm)
    if not best or bs<max(3,0.6*len(known)):return None
    a,d,sm=best;out={}
    # fill gaps between matching blocks of equal length
    bl=sm.get_matching_blocks();pi=pj=0
    for b in bl:
        if b.a-pi==b.b-pj:
            for k in range(b.a-pi):out[pi+k]=d[pj+k]
        pi=b.a+b.size;pj=b.b+b.size
    return out,a
tp=fp_=0;fill=C();U_=set();al=0;tb=0
for a,s in tabs.items():
    if len(s)<4:continue
    tb+=1
    hide={i for i,v in enumerate(s) if v in name and random.random()<0.2}
    r=align(s,hide)
    if r is None:continue
    al+=1;out,_=r
    for i,m in out.items():
        v=s[i]
        if i in hide:
            if m==mn(name[v]):tp+=1
            else:fp_+=1
        elif v not in name:U_.add(v)
print('tables>=4',tb,'aligned',al,'holdout filled: correct',tp,'wrong',fp_,'prec',round(tp/max(tp+fp_,1),3),'new unnamed targets filled (w/ hold-out hiding)',len(U_),'bytes',sum(int(fp[v]['size'] or 0) for v in U_))
print('fill by region',C(fp[v]['region'] for v in U_))
