import sys;sys.path.insert(0,'work')
from sem_lib import *
import capstone,struct,pickle
pe=open('work/reference.exe','rb').read()
# ---- vtables
vt=list(tsv('external/alt/OpenSC4/docs/abi/vtables.tsv'))
tabs={r['vtable'] for r in vt};clsn={r['class'] for r in vt}
tg=collections.defaultdict(set);tgm=collections.defaultdict(set);slots=C()
for r in vt:
    if r['target']:
        v=int(r['target'],16);tg[v].add(r['vtable']);tgm[v].add(r['method'])
print('vtables',len(tabs),'class names',len(clsn),'slots',len(vt),'distinct targets',len(tg),'targets in fndb',sum(1 for v in tg if v in fp))
print('targets in >1 vtable',sum(1 for v in tg if len(tg[v])>1),'with >1 distinct method name',sum(1 for v in tg if len(tgm[v])>1),'  in >=10 vtables',sum(1 for v in tg if len(tg[v])>=10))
print('slots whose method is FUN_/empty',sum(1 for r in vt if not r['method'] or r['method'].startswith('FUN_')))
print('vtable target unnamed in name',sum(1 for v in tg if v not in name))
# conflicts in vtable tier explained by folding
wv=[(v,r) for v,r in wm.items() if r['method'].startswith('vtable') and v in os4]
fold=dis=cf=0
for v,r in wv:
    a,b=norm(r['mac_name']),norm(os4[v]['name'])
    if a!=b:
        dis+=1
        if len(tg.get(v,()))>1 or len(tgm.get(v,()))>1:fold+=1
print('vtable-tier wm vs os4 disagree',dis,'of',len(wv),'at multi-vtable targets',fold)
wc=[(v,r) for v,r in wm.items() if r['method'].startswith('calls') and v in os4]
dis=fold=0
for v,r in wc:
    if norm(r['mac_name'])!=norm(os4[v]['name']):
        dis+=1;fold+=(len(tg.get(v,()))>1)
print('calls-tier disagree',dis,'of',len(wc),'multi',fold)
# raw vtable scan in .rdata: runs of >=3 pointers to fn starts
sec={}
n=struct.unpack_from('<H',pe,0x3c+0)[0]
off=struct.unpack_from('<I',pe,0x3c)[0];ns=struct.unpack_from('<H',pe,off+6)[0];ol=struct.unpack_from('<H',pe,off+20)[0]
secs=[]
for i in range(ns):
    h=off+24+ol+40*i;nm=pe[h:h+8].rstrip(b'\0').decode();vs,va,rs,rp=struct.unpack_from('<IIII',pe,h+8);secs.append((nm,va+0x400000,vs,rp,rs))
print(secs)
rd=[s for s in secs if s[0]=='.rdata'][0]
starts=set(fp)
runs=[];i=0;d=pe[rd[3]:rd[3]+rd[4]]
while i+4<=len(d):
    j=i
    while j+4<=len(d) and struct.unpack_from('<I',d,j)[0] in starts:j+=4
    if (j-i)//4>=3:runs.append((rd[1]+i,(j-i)//4));i=j
    else:i=max(j,i+4)
print('rdata code-pointer runs >=3',len(runs),'slots',sum(r[1] for r in runs))
tv={int(t,16) for t in tabs}
print('runs that start at an OS4 vtable',sum(1 for r in runs if r[0] in tv),'not',sum(1 for r in runs if r[0] not in tv),'OS4 vt not in runs',len(tv-{r[0] for r in runs}))
mz=C()
for r in tsv('ext/mac/artifacts/symbols/mac/x86/symbols.tsv'):
    n=r['name']
    if n.startswith('__ZTV'):mz['ZTV']+=1
    elif n.startswith('__ZTI'):mz['ZTI']+=1
    elif n.startswith('__ZTS'):mz['ZTS']+=1
    if r['type'] in('20','26'):
        mz['type'+r['type']]+=1
        if n.startswith('__ZT'):mz['type'+r['type']+'_zt']+=1
        elif n.startswith(('L_','LC','_ZZ','__ZZ')):mz['type'+r['type']+'_local']+=1
print(mz)
# ---- getters/setters via capstone
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);md.detail=False
def bytes_at(v,s):
    for nm,va,vs,rp,rs in secs:
        if va<=v<va+rs:return pe[rp+v-va:rp+v-va+s]
    return b''
acc=[];
for v,r in fp.items():
    s=int(r['size'] or 0)
    if s==0 or s>16:continue
    ins=[(i.mnemonic,i.op_str) for i in md.disasm(bytes_at(v,s),v)]
    if not ins or not ins[-1][0].startswith('ret'):continue
    txt='; '.join(a+' '+b for a,b in ins)
    m=re.match(r'^(mov|movzx|movsx) (e?[a-d][xl]), (?:dword|byte|word) ptr \[ecx(?: \+ (0x[0-9a-f]+|\d+))?\]; ret ?$',txt)
    fl=re.match(r'^fld (?:dword|qword) ptr \[ecx(?: \+ (0x[0-9a-f]+|\d+))?\]; ret ?$',txt)
    st=re.match(r'^mov (e?[a-d][xl]), dword ptr \[esp \+ 4\]; mov (?:dword|byte|word) ptr \[ecx(?: \+ (0x[0-9a-f]+|\d+))?\], (e?[a-d][xl]|[a-d]l|[a-d]x); ret 4$',txt)
    if m:acc.append((v,'get',m.group(3) or '0'))
    elif fl:acc.append((v,'getf',fl.group(1) or '0'))
    elif st:acc.append((v,'set',st.group(2) or '0'))
print('accessor bodies (ecx+off)',len(acc),C(a[1] for a in acc))
nm=[a for a in acc if a[0] in name];print('accessors with a name',len(nm))
gets=[a for a in nm if re.match(r'(Get|get|Is|is|Has|Set|set)',meth(name[a[0]]))]
print('  with Get/Set/Is method name',len(gets))
# folded: accessor in multiple vtables
fv=collections.defaultdict(set)
for a in acc:
    if a[0] in tg:
        for r_v in tg[a[0]]:pass
# per-vtable slot names at accessor targets: give (class,offset,name)
fld=collections.defaultdict(set);byv=collections.defaultdict(list)
for r in vt:
    if r['target']:byv[int(r['target'],16)].append(r)
for a in acc:
    if a[0] in name and re.match(r'(Get|get|Is|is|Has|Set|set)',meth(name[a[0]])):
        fld[(cls(name[a[0]]),int(a[2],16) if a[2].startswith('0x') else int(a[2]))].add(meth(name[a[0]]))
    for r in byv.get(a[0],[]):
        mm=r['method']
        if mm and re.match(r'(Get|get|Is|is|Has|Set|set)',meth(mm)) and not mm.startswith('icf'):
            fld[(cls(mm),int(a[2],16) if a[2].startswith('0x') else int(a[2]))].add(meth(mm))
print('distinct (class,offset) fields named by accessor',len(fld),'classes',len({k[0] for k in fld}))
print(list(fld.items())[:6])
# compare to OS4 fields
of=list(tsv('external/alt/OpenSC4/re/fields_windows.tsv'))
ofs={(r['class'],int(r['offset'],16)) for r in of};print('OS4 fields',len(ofs),'overlap with accessor fields',len(ofs&set(fld)))
pickle.dump(dict(fld),open('work/sem_fld.pkl','wb'))
# ---- strings & IDs
sr=collections.defaultdict(list)
for r in tsv('ext/win/artifacts/code/SimCity4-deep/string-references.tsv'):
    try:sr[int(r['function'],16)].append(r['value'])
    except:pass
U=[v for v in fp if v not in name and fp[v]['region'] in('game','framework')]
print('win fns with string ref',len(sr),'unnamed with string',sum(1 for v in U if v in sr))
us=C()
for v in U:
    for s in sr.get(v,[]):
        if re.search(r'\bc[IA-Z]\w+::|\bc[A-Z]\w{3,}|%|Error|error',s):us['diag']+=1;break
print(us)
ids=set()
for m in re.finditer(r'0x([0-9A-Fa-f]{8})',open('external/sc4-gzids/allGZIDs.h',encoding='utf-8',errors='replace').read()):ids.add(int(m.group(1),16))
ct=list(tsv('external/alt/OpenSC4/re/class_id_table.tsv'))
print('gzids',len(ids),'class_id_table',len(ct),len({r['id'] for r in ct}))
ids2=ids|{int(r['id'],16) for r in ct if r['id']}
# immediates in instructions.asm per function: sample header
hd=open('ext/win/artifacts/code/SimCity4-deep/instructions.asm',encoding='utf-8',errors='replace');print([next(hd)[:90] for _ in range(4)]);hd.close()
