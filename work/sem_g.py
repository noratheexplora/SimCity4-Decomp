import sys;sys.path.insert(0,'work')
from sem_lib import *
import capstone,glob,struct,os
# --- ground truth test: real names in integrated source vs tiers
def pm(n):
    if n.startswith('?'):
        s=n[1:]
        if s.startswith('?'):
            body=s[2:].split('@@')[0].split('@');return ('::'.join(reversed(body)),'ctor' if s[1]=='0' else 'dtor' if s[1]=='1' else 'op')
        p=s.split('@@')[0].split('@');return ('::'.join(reversed(p[1:])),p[0])
    return ('',re.sub(r'@\d+$','',n.lstrip('_@')))
macc=set()
for r in tsv('ext/mac/artifacts/code/Mac-RevA-x86-named/functions.tsv'):
    if '::' in r['name']:
        c=norm(r['name']).rsplit('::',1)[0];macc.add(c.split('::')[-1])
SY=re.compile(r'[0-9A-Fa-f]{6}|^(FUN|G\d|[a-z]{1,3}\d|Slot\d|s\d)')
res=collections.defaultdict(C);res2=collections.defaultdict(C)
seen=set();multi=C()
for l in open('reconstruction/decompiled.txt',encoding='latin-1'):
    p=l.split()
    if not(len(p)>=5 and p[2]=='text' and p[3]=='#'):continue
    v=int(p[0],16);c,m=pm(p[4])
    if v in seen or v not in fp or not c or SY.search(c) or SY.search(m) or c.split('::')[-1] not in macc:continue
    seen.add(v)
    def verdict(nm):
        cc=cls(nm).split('::')[-1];mm=meth(nm).lstrip('~')
        if cc==c.split('::')[-1] and (mm==m or (m in('ctor','dtor') and mm==cc)):return 'exact'
        if cc==c.split('::')[-1]:return 'class'
        if mm==m:return 'method'
        return 'wrong'
    if v in wm:
        res['wm_'+re.sub(r'\d+$','',wm[v]['method'])][verdict(wm[v]['mac_name'])]+=1
    if v in os4:
        s=os4[v]['source'];t=s[:6] if s.startswith('auto') else s.split(':')[0]
        res2['os4_'+t][verdict(os4[v]['name'])]+=1
        res2['os4conf_'+os4[v]['confidence']][verdict(os4[v]['name'])]+=1
print('truth set (real class+method in source)',len(seen))
for d in (res,res2):
    for t,c0 in sorted(d.items()):
        n=sum(c0.values());print(t,n,{k:round(v/n,3) for k,v in c0.items()})
# --- lib names
print(open(glob.glob('reconstruction/place/libs/*.map')[3],encoding='latin-1').read()[:220])
ln=C();libv={}
for f in glob.glob('reconstruction/place/libs/*.map'):
    for l in open(f,encoding='latin-1'):
        m=re.search(r'(\S+)\s+\.?text\$([0-9A-Fa-f]{8})|(\S+)\s+\.text\S*\$([0-9A-Fa-f]{8})',l)
        if m:
            libv[int(m.group(2) or m.group(4),16)]=(m.group(1) or m.group(3))
print('lib text placements',len(libv),C(fp[v]['region'] for v in libv if v in fp).most_common(),'not in wm/os4',sum(1 for v in libv if v in fp and v not in name),'bytes',sum(int(fp[v]['size'] or 0) for v in libv if v in fp))
# --- field census + virtual calls
pe=open('work/reference.exe','rb').read();TX=(4222976,28672,6787072)
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);md.detail=True
abi={int(r['address'],16):r for r in tsv('external/alt/OpenSC4/docs/abi/functions.tsv')}
F=collections.defaultdict(lambda:collections.defaultdict(C));vcalls=0;vcalls_slot=C();cf=0;nf=0
from capstone.x86 import X86_OP_MEM,X86_OP_REG,X86_REG_ECX,X86_REG_EAX,X86_REG_ESP,X86_REG_INVALID
def scan(v,sz):
    global vcalls
    this={'ecx'};out=[]
    b=pe[TX[1]+v-TX[0]:TX[1]+v-TX[0]+min(sz,6000)]
    for ins in md.disasm(b,v):
        ops=ins.operands;mn=ins.mnemonic
        if mn=='call':
            if ops and ops[0].type==X86_OP_MEM:vcalls+=1
            this.discard('eax');this.discard('ecx');this.discard('edx')
            continue
        for o in ops:
            if o.type==X86_OP_MEM and o.mem.index==0 and o.mem.base and md.reg_name(o.mem.base) in this and o.mem.disp>=0 and o.mem.disp<0x4000:
                out.append((o.mem.disp,o.size,'w' if (ops[0].type==X86_OP_MEM and mn.startswith(('mov','fst','add','inc','dec','or','and','sub'))) else 'r','f' if mn.startswith('f') else 'i'))
        if len(ops)>=1 and ops[0].type==X86_OP_REG:
            d=md.reg_name(ops[0].reg)
            if mn=='mov' and len(ops)==2 and ops[1].type==X86_OP_REG and md.reg_name(ops[1].reg) in this:this.add(d)
            elif mn not in('cmp','test','push'):this.discard(d)
    return out
for v,r in fp.items():
    if r['kind']!='code' or r['region'] not in('game','framework') or v not in name:continue
    c=cls(name[v])
    if not c or c=='lib' or c.startswith(('std','gnu_cxx')):continue
    ab=abi.get(v)
    if not ab or ab['convention']!='thiscall':continue
    nf+=1
    for d,s,rw,fk in scan(v,int(r['size'] or 0)):
        F[c][d][(s,rw,fk)]+=1
tot=sum(len(x) for x in F.values())
print('thiscall named fns scanned',nf,'classes',len(F),'distinct (class,offset) fields',tot,'indirect calls seen',vcalls)
top=sorted(F.items(),key=lambda kv:-len(kv[1]))[:8];print([(k,len(v)) for k,v in top])
fsize=sum(1 for x in F.values() for d in x.values() if any(k[2]=='f' for k in d));print('float-typed',fsize)
import pickle
fa=pickle.load(open('work/sem_fld.pkl','rb'));print('accessor-named of census',sum(1 for (c,o) in fa if o in F.get(c,{})),len(fa))
# all indirect calls in whole .text count over all fns quickly via byte pattern
t=pe[TX[1]:TX[1]+TX[2]]
print('FF /2 mem calls patterns',len(re.findall(rb'\xFF[\x10-\x13\x16\x17\x50-\x53\x56\x57\x90-\x93\x96\x97]',t)))
# --- packets
W='ext/win/artifacts/code/SimCity4-deep/functions/'
sz=[]
for l in open('work/sem_sample.txt'):
    p=W+l.strip()+'.c'
    if os.path.exists(p):sz.append(len(open(p,encoding='utf-8',errors='replace').read()))
print('sample bodies chars',sorted(sz))
U=[v for v in fp if v not in name and fp[v]['kind']=='code' and fp[v]['region'] in('game','framework')]
al=[]
for v in U:
    p=W+'%08x.c'%v
    if os.path.exists(p):al.append(os.path.getsize(p))
al.sort();print('unnamed code',len(U),'ghidra files',len(al),'median',al[len(al)//2],'p90',al[int(len(al)*.9)],'p99',al[int(len(al)*.99)],'sum MB',sum(al)/1e6,'sum if capped 4000',sum(min(x,4000) for x in al)/1e6)
print('kind thunk unnamed: fold',C(fp[v]['kind'] for v in fp if v not in name and fp[v]['region'] in('game','framework')).most_common())
