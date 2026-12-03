"""Build pat_pairs.json: before/after sources for one VA. set C closures (one compile before MATCH), S steps,
R gm285+ list best -> worker file, P permuter start -> prm result. R and P are rescored with one low-priority batch job."""
import json,os,re,sys,glob,collections
sys.path.insert(0,'work/prm')
import prm
def rd(p):
    try:return open(p,encoding='latin-1',newline='').read()
    except OSError:return None
pairs=[]
for fn in ('work/prm/closures.json','work/prm/pat_closures.json'):
    for c in json.load(open(fn)):
        vas=c.get('vas') or []
        if not(c.get('pre') and c.get('post')) or c['pre']==c['post'] or len(vas)!=1:continue
        pairs.append(dict(set='C',w=c['w'],va=vas[0].upper(),pre=c['pre'],post=c['post'],d0=int(c.get('prevd') or -1),d1=0))
for c in json.load(open('work/prm/pat_steps.json')):
    if len(c['vas'])==1:pairs.append(dict(set='S',w=c['w'],va=c['vas'][0].upper(),pre=c['pre'],post=c['post'],d0=c['prevd'],d1=c['d']))
R=[]
for n in range(285,342):
    lf='work/gm%d_log.tsv'%n;gf='work/gx/gm_gm%d.tsv'%n
    if not(os.path.exists(lf) and os.path.exists(gf)):continue
    b={}
    for l in open(gf,errors='replace'):
        p=l.rstrip('\n').split('\t')
        if len(p)>=3:b[p[0].upper()]=p
    for l in open(lf,errors='replace'):
        p=l.rstrip('\n').split('\t')
        if len(p)<6 or p[0].upper() not in b:continue
        va=p[0].upper();af=p[5].strip();st=p[3].lower()
        cand=[af] if af.startswith('dec/') else []
        for e in('.cpp','.c'):cand+= ['dec/gm%d_%s_m%s'%(n,va,e),'dec/gm%d_%s%s'%(n,va,e)]
        if st.startswith('match'):cand=[c for c in cand if '_m.' in c]+cand
        af=next((c for c in cand if os.path.exists(c)),None)
        bf=b[va][2]
        if af and os.path.exists(bf):R.append(dict(set='R',w='gm%d'%n,va=va,bf=bf,af=af,st=st,note=(p[6] if len(p)>6 else '')[:200]))
for f in glob.glob('dec/prm_*'):
    pass
starts={}
for fn in ('near_all','near_new','regalloc_all','regalloc_pilot','unsolved','skips','fw_near','fw_new','fw_t8'):
    p='work/prm/%s.tsv'%fn
    if not os.path.exists(p):continue
    for l in open(p,errors='replace'):
        q=l.rstrip('\n').split('\t')
        if len(q)>=2 and q[1].startswith('dec/'):starts.setdefault(q[0].upper(),q[1])
P=[]
for va,bf in starts.items():
    for af,kind in (('dec/prm_%s_m.cpp'%va,'match'),('dec/prm_%s_m.c'%va,'match'),('dec/prmb_%s.cpp'%va,'imp'),('dec/prmb_%s.c'%va,'imp')):
        if os.path.exists(af) and os.path.exists(bf):
            P.append(dict(set='P',w='prm',va=va,bf=bf,af=af,st=kind));break
import random
random.seed(7)
_m=[x for x in P if x['st']=='match'];_i=[x for x in P if x['st']=='imp'];random.shuffle(_i);P=_m+_i[:300]
print('C+S',len(pairs),'R',len(R),'P',len(P),collections.Counter(x['st'] for x in P))
# rescore R and P
def block(p,va):
    t=rd(p)
    if not t:return None,None
    sp=prm.split_source(t,va)
    if not sp:return None,None
    fl=prm.flags_of(t.split('\n',1)[0].strip())
    if fl is None:return None,None
    return t,fl
todo=R+P
groups=collections.defaultdict(list)
for x in todo:
    for side,k in (('bf','pre'),('af','post')):
        t,fl=block(x[side],x['va'])
        x[k]=t
        if t:
            sp=prm.split_source(t,x['va'])
            base=prm.render(sp,['b',prm.parse_block(sp[3]),{'pre':sp[0],'sig':sp[2]}]) if 0 else t if t.count('#pragma code_seg')<=2 else sp[0]+sp[1]+sp[2]+'{'+sp[3]+'}'+'\n#pragma code_seg()\n'
            groups[(os.path.splitext(x[side])[1],fl)].append((x,k,base))
for (ext,fl),items in groups.items():
    C=prm.Compiler(ext,fl)
    for i in range(0,len(items),24):
        ch=items[i:i+24];objs=C.compile([c[2] for c in ch])
        for (x,k,_),o in zip(ch,objs):
            s=None
            if o:
                try:s=prm.Scorer(x['va']).score(o)
                except Exception:s=None
            x['d0' if k=='pre' else 'd1']=s
        print(ext,fl,i,len(items),flush=True)
    C.close()
pairs+= [x for x in todo if x.get('pre') and x.get('post')]
json.dump(pairs,open('work/prm/pat_pairs.json','w'))
print(collections.Counter(x['set'] for x in pairs))
for st in 'RP':
    a=[x for x in pairs if x['set']==st]
    print(st,'scored both',sum(1 for x in a if x.get('d0') is not None and x.get('d1') is not None),'improved',sum(1 for x in a if x.get('d0') is not None and x.get('d1') is not None and x['d1']<x['d0']),'zero',sum(1 for x in a if x.get('d1')==0))
