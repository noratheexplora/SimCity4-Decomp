import sys;sys.path.insert(0,'work')
from sem_lib import *
import bisect,glob,struct
S='ext/mac/artifacts/symbols/mac/x86/'
macsrc={};macd={};bynm=collections.defaultdict(set)
base=lambda s:s.rsplit('/',1)[-1]
for r in tsv(S+'functions.tsv'):
    a=int(r['address'],16)
    if a not in macd:macd[a]=r['demangled']
    if r['source_file']:macsrc.setdefault(a,r['source_file'])
    bynm[norm(r['demangled'])].add(a)
wf={v:base(macsrc[int(r['mac_va'],16)]) for v,r in wm.items() if int(r['mac_va'],16) in macsrc and macsrc[int(r['mac_va'],16)].endswith(('.cpp','.c','.cp'))}
def tiercheck(cand,label):
    "cand: va->(tier,set of cpp files). truth proxy = both nearest other anchors agree"
    vs=sorted(wf);res=collections.defaultdict(lambda:[0,0])
    for v,(tier,files) in cand.items():
        if not files:continue
        i=bisect.bisect_left(vs,v);a=vs[i-1] if i>0 else None;j=i+1 if (i<len(vs) and vs[i]==v) else i;b=vs[j] if j<len(vs) else None
        if a is None or b is None or wf[a]!=wf[b]:continue
        res[tier][0]+=1;res[tier][1]+=wf[a] in files
    print(label,{t:(n,round(k/n,3)) for t,(n,k) in sorted(res.items()) if n>=20})
cw={v:(re.sub(r'\d+$','',r['method']),{wf[v]} if v in wf else set()) for v,r in wm.items()}
tiercheck(cw,'winmac file-consistency')
co={}
for v,r in os4.items():
    fl={base(macsrc[a]) for a in bynm.get(norm(r['name']),()) if a in macsrc and macsrc[a].endswith(('.cpp','.c','.cp'))}
    t=r['source'].split(':')[0] if not r['source'].startswith('auto') else r['source'][:6]
    co[v]=(t,fl)
tiercheck(co,'os4 file-consistency')
tiercheck({v:x for v,x in co.items() if v not in wm},'os4-only file-consistency')
abi={int(r['address'],16):r for r in tsv('external/alt/OpenSC4/docs/abi/functions.tsv')}
print('conv',C(r['convention'] for r in abi.values()).most_common(8),'conf',C(r['confidence'] for r in abi.values()).most_common(5))
BY=re.compile(r'\bdouble\b|long long|\b__int64')
def argd(sig):
    m=re.search(r'\((.*)\)',sig)
    if not m:return None
    a=m.group(1).strip()
    if a in('','void'):return 0
    d=0;depth=0;parts=[];cur=''
    for ch in a:
        if ch=='<':depth+=1
        if ch=='>':depth-=1
        if ch==',' and depth==0:parts.append(cur);cur=''
        else:cur+=ch
    parts.append(cur)
    for p in parts:
        p=p.strip()
        if p.endswith(('*','&')):d+=1
        elif BY.search(p):d+=2
        elif re.fullmatch(r'(unsigned )?(int|long|short|char)|float|bool|__bool8|signed char|wchar_t',p.replace(' const','')):d+=1
        else:return None
    return d
def abicheck(pairs,label):
    res=collections.defaultdict(lambda:[0,0])
    for v,(tier,sig) in pairs.items():
        ab=abi.get(v)
        if not ab or ab['convention']!='thiscall' or ab['confidence'] not in('exact','high'):continue
        d=argd(sig)
        if d is None:continue
        try:sd=int(ab['stack_arg_dwords'])
        except:continue
        res[tier][0]+=1;res[tier][1]+=d==sd
    print(label,{t:(n,round(k/n,3)) for t,(n,k) in sorted(res.items()) if n>=20})
abicheck({v:(re.sub(r'\d+$','',r['method']),macd.get(int(r['mac_va'],16),'')) for v,r in wm.items() if '::' in r['mac_name']},'winmac arg-count')
print('mac demangled with () sig among mapped',sum('(' in macd.get(int(r['mac_va'],16),'') for r in wm.values()),'of',len(wm))
libv={};libf=C()
for f in glob.glob('reconstruction/place/libs/*.map'):
    for l in open(f,encoding='latin-1'):
        p=l.split()
        if len(p)>=3 and p[0]=='S':
            m=re.search(r'\$([0-9A-Fa-f]{8})',p[2])
            if m and p[2].startswith('.text'):libv[int(m.group(1),16)]=p[1];libf[f]+=1
print('lib maps text placements',len(libv),'in fp',sum(v in fp for v in libv),'by region',C(fp[v]['region'] for v in libv if v in fp).most_common(),'not in wm/os4',sum(1 for v in libv if v in fp and v not in name))
rows=[]
for l in open('reconstruction/decompiled.txt',encoding='latin-1'):
    p=l.split()
    if len(p)>=5 and p[2]=='text' and p[3]=='#':rows.append((int(p[0],16),p[4],p[-1]))
print('text ledger',len(rows))
def pm(n):
    if n.startswith('?'):
        s=n[1:]
        if s.startswith('?'):
            body=s[2:].split('@@')[0].split('@');return ('::'.join(reversed(body)),'ctor' if s[1]=='0' else 'dtor' if s[1]=='1' else 'op')
        p=s.split('@@')[0].split('@');return ('::'.join(reversed(p[1:])),p[0])
    return ('',re.sub(r'@\d+$','',n.lstrip('_@')))
mcl=set()
for d in macd.values():
    if '::' in d:
        c=norm(d).rsplit('::',1)[0];mcl.add(c);mcl.add(c.split('::')[-1])
SY=re.compile(r'[0-9A-Fa-f]{6}|^(FUN|G\d|[a-z]{1,3}\d)')
q=C();ag=C();ex=[]
for v,n,src in rows:
    c,m=pm(n)
    if v not in fp or fp[v]['region'] not in('game','framework'):continue
    g=fp[v]['region']
    if SY.search(m) and (not c or SY.search(c)):k='synth'
    elif c and c.split('::')[-1] in mcl and not SY.search(m):k='real-class+method'
    elif c and c.split('::')[-1] in mcl:k='real-class,synth-method'
    elif c:k='invented-class'
    else:k='plain'
    q[(g,k)]+=1
    if k.startswith('real-class+') and v in name:
        nm=meth(name[v]).lstrip('~')
        if cls(name[v]).split('::')[-1]==c.split('::')[-1] and (nm==m or m in('ctor','dtor')):ag['agree']+=1
        elif cls(name[v]).split('::')[-1]==c.split('::')[-1]:ag['same class diff method']+=1
        else:
            ag['diff class']+=1
            if len(ex)<8:ex.append((hex(v),n[:40],norm(name[v])[:40]))
print(sorted(q.items()));print('src real names vs wm/os4',ag,ex)
pe=open('work/reference.exe','rb').read()
TX=(4222976,28672,6787072)
idn={}
for m in re.finditer(r'(k\w+)\s*=\s*0x([0-9A-Fa-f]{8})',open('external/sc4-gzids/allGZIDs.h',encoding='utf-8',errors='replace').read()):
    idn[int(m.group(2),16)]=m.group(1)
for r in tsv('external/alt/OpenSC4/re/class_id_table.tsv'):
    idn.setdefault(int(r['id'],16),r['name'])
t=pe[TX[1]:TX[1]+TX[2]];wfs=sorted(fp);use=collections.defaultdict(set)
pat=re.compile(b'|'.join(re.escape(struct.pack('<I',i)) for i in idn if i>0xFFFF))
for m in pat.finditer(t):
    va=TX[0]+m.start();i=bisect.bisect_right(wfs,va)-1
    if i>=0:use[wfs[i]].add(struct.unpack_from('<I',t,m.start())[0])
print('IDs',len(idn),'fns with ID imm',len(use),'IDs seen',len({x for s in use.values() for x in s}),'unnamed fns with ID',sum(1 for v in use if v not in name))
SEC=[(11010048,6815744,552960),(11563008,7368704,106496)]
def rd(v):
    for a,o,s in SEC:
        if a<=v<a+s-4:return struct.unpack_from('<I',pe,o+v-a)[0]
    return 0
def cstr(v):
    for a,o,s in SEC:
        if a<=v<a+s:
            e=pe.find(b'\0',o+v-a);x=pe[o+v-a:e]
            return x.decode('latin-1') if 3<=len(x)<80 and all(32<=c<127 for c in x) else None
    return None
pairs={}
for a,o,s in SEC:
    for p in range(a,a+s-8,4):
        x,y=rd(p),rd(p+4)
        if y in fp:
            nm=cstr(x)
            if nm:pairs[y]=nm
print('(name,fnptr) slots',len(pairs),'unnamed targets',sum(1 for v in pairs if v not in name),[(hex(k),v) for k,v in list(pairs.items())[:8]])
