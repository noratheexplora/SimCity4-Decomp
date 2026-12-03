"""Volatile: does a matched source still match with the keyword removed? One small batch per group, low priority."""
import glob,re,sys,json,random
sys.path.insert(0,'work/prm')
import prm
def run(files,tag):
    items=[]
    for f in files:
        t=open(f,encoding='latin-1',newline='').read()
        if 'volatile' not in t:continue
        m=re.search(r'\.text\$([0-9A-Fa-f]{8})',t)
        if not m or t.count('code_seg("')!=1:continue
        fl=prm.flags_of(t.split('\n',1)[0].strip())
        if fl is None:continue
        items.append((f,m.group(1).upper(),t,fl,f.rsplit('.',1)[1]))
    res=dict(n=0,same0=0,notzero=0,nocompile=0,base_bad=0)
    for i,(f,va,t,fl,ext) in enumerate(items):
        C=prm.Compiler('.'+ext,fl)
        o=C.compile([t,re.sub(r'\bvolatile\b\s*','',t)])
        sc=prm.Scorer(va)
        b=sc.score(o[0]) if o[0] else None
        s=sc.score(o[1]) if o[1] else None
        C.close()
        if b!=0:res['base_bad']+=1;continue
        res['n']+=1
        if s is None:res['nocompile']+=1
        elif s==0:res['same0']+=1
        else:res['notzero']+=1
    print(tag,len(items),res,flush=True)
random.seed(4)
run(glob.glob('dec/prm_*_m.*'),'prm matches')
g=[f for f in glob.glob('dec/gm*_m.cpp')]
random.shuffle(g)
gv=[f for f in g if 'volatile' in open(f,encoding='latin-1').read()][:25]
run(gv,'worker matches')
