import itertools,subprocess,re,sys,os
sys.path.insert(0,'tools')
from objmatch import load_obj
import fdiff
VA=0x8DA610
body=open('work/f127_mm_body.txt').read().split('\n')
exprs=[]
for l in body:
    m=re.match(r'\tout\[(\d+)\] = (.*);',l)
    terms=[]
    for t in m.group(2).split(' + '):
        a,b=t.split(' * ')
        terms.append((a,b))
    exprs.append((int(m.group(1)),terms))
cur=[list(t) for _,t in exprs]
cur=[list(t) for _,t in exprs]
if os.path.exists('work/f127_mm_cur.txt'):
    for l in open('work/f127_mm_cur.txt').read().split(chr(10)):
        m=re.match(r'	out\[(\d+)\] = (.*);',l)
        cur[int(m.group(1))]=[tuple(t.split(' * ')) for t in m.group(2).split(' + ')]
def fmt(terms): return ' + '.join('%s * %s'%t for t in terms)
def build(variants):
    s=''
    for name,cfg in variants:
        s+='void %s(float *out, const float *a, const float *b)\n{\n'%name
        for i,(idx,_) in enumerate(exprs):
            s+='\tout[%d] = %s;\n'%(idx,fmt(cfg[i]))
        s+='}\n'
    return s
def compile_(variants,stem='f127_srch'):
    open('dec/%s.cpp'%stem,'w').write(build(variants))
    subprocess.run(['sh','tools/dec.sh','dec/%s.cpp'%stem],capture_output=True,text=True)
def scores(variants,stem='f127_srch'):
    ref=fdiff.ref_bytes(VA,600)
    res={}
    for sec in load_obj('work/%s.obj'%stem):
        if not sec['chars']&0x20: continue
        for _,n in sec['syms']:
            m=re.match(r'\?(V\d+)@@',n)
            if m:
                code=sec['bytes']
                if len(code)!=532: res[m.group(1)]=10000; continue
                masks=set()
                d=sum(1 for i in range(len(code)) if code[i]!=ref[i])
                res[m.group(1)]=d
    return res
def search(i):
    base=exprs[i][1]
    cands=[]
    for p in itertools.permutations(range(len(base))):
        for sw in itertools.product([0,1],repeat=len(base)):
            cand=[]
            for k,pk in enumerate(p):
                t=base[pk]
                cand.append((t[1],t[0]) if sw[k] else t)
            cands.append(cand)
    variants=[]
    for ci,c in enumerate(cands):
        cfg=[list(x) for x in cur]
        cfg[i]=c
        variants.append(('V%d'%ci,cfg))
    compile_(variants)
    sc=scores(variants)
    best=min(range(len(cands)),key=lambda k:sc['V%d'%k])
    print('out',i,'best',sc['V%d'%best],'identity',sc['V0'],flush=True)
    cur[i]=cands[best]
    return sc['V%d'%best]
for i in [int(x) for x in sys.argv[1:]]:
    search(i)
open('work/f127_mm_cur.txt','w').write('\n'.join('\tout[%d] = %s;'%(exprs[i][0],fmt(cur[i])) for i in range(16)))
