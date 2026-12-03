"""var.py sweeps: real variant counts (from variant files written in the same transcript), outcome, winner vs first block."""
import json,re,os,sys,collections,difflib
sys.path.insert(0,'tools')
import txstats
AG=txstats.AG;D=txstats.D
BLK=re.compile(r'^//---[ \t]+(\S+)',re.M)
S=[];costturn=0
for tag,aid in AG.items():
    if not re.match(r'(gm\d+|rgk)$',tag):continue
    p=os.path.join(D,'agent-%s.jsonl'%aid)
    if not os.path.exists(p):continue
    vf={};tools={}
    for line in open(p,encoding='utf-8'):
        try:e=json.loads(line)
        except:continue
        m=e.get('message') or {}
        if e.get('type')=='assistant':
            for b in m.get('content') or []:
                if b.get('type')!='tool_use':continue
                inp=b.get('input') or {};tools[b['id']]=(b['name'],inp)
                if b['name']=='Write' and '//---' in inp.get('content',''):
                    vf[os.path.basename(inp['file_path'].replace(chr(92),'/'))]=inp['content']
                if b['name']=='Bash':
                    c=inp.get('command','')
                    for mm in re.finditer(r"cat\s*>\s*(\S+)\s*<<\s*'?(\w+)'?\n(.*?)\n\2\b",c,re.S):
                        if '//---' in mm.group(3):vf[os.path.basename(mm.group(1))]=mm.group(3)
        elif e.get('type')=='user' and isinstance(m.get('content'),list):
            for b in m['content']:
                if b.get('type')!='tool_result':continue
                i=tools.get(b.get('tool_use_id'))
                if not i or i[0] not in('Bash','PowerShell'):continue
                c=i[1].get('command','')
                x=b.get('content');t=x if isinstance(x,str) else ''.join(y.get('text','') for y in x or [] if isinstance(y,dict))
                wkm=re.search(r'(\d+) variants -> (\S+)',t)
                if wkm:vf[os.path.basename(wkm.group(2))]=int(wkm.group(1))
                mv=re.search(r'var\.py"?\s+run\s+(\S+)',c)
                if not mv:continue
                f=os.path.basename(mv.group(1));v=vf.get(f)
                n=(v if isinstance(v,int) else len(BLK.findall(v))) if v is not None else None
                best=re.search(r'^best: (\S+)',t,re.M)
                rec=dict(w=tag,f=f,n=n,match=bool(best) or bool(re.search(r'\bMATCH\b',t)),best=best.group(1) if best else None)
                if best and isinstance(v,str):
                    parts=re.split(r'^//---[ \t]+(\S+)[ \t]*$',v,flags=re.M)
                    bl={parts[k]:parts[k+1] for k in range(1,len(parts)-1,2)}
                    names=list(bl)
                    if best.group(1) in bl and names:
                        a=bl[names[0]].splitlines();bb=bl[best.group(1)].splitlines()
                        A=[];B=[]
                        for tg,i1,i2,j1,j2 in difflib.SequenceMatcher(None,a,bb,autojunk=False).get_opcodes():
                            if tg!='equal':A+=a[i1:i2];B+=bb[j1:j2]
                        rec['A']=A[:4];rec['B']=B[:4];rec['pos']=names.index(best.group(1))
                S.append(rec)
print(len(S),'sweeps; known n',sum(1 for x in S if x['n'] is not None))
K=[x for x in S if x['n'] is not None]
print('total variants (known)',sum(x['n'] for x in K),'median',sorted(x['n'] for x in K)[len(K)//2],'max',max(x['n'] for x in K))
for lo,hi in((1,3),(4,8),(9,24),(25,120),(121,99999)):
    y=[x for x in K if lo<=x['n']<=hi];print(' n %d-%d: %d sweeps, %d found MATCH, %d variants'%(lo,hi,len(y),sum(x['match'] for x in y),sum(x['n'] for x in y)))
print('match any',sum(x['match'] for x in S),'of',len(S),'; workers',len({x['w'] for x in S}))
json.dump(S,open('work/prm/sweeps2.json','w'))
if len(sys.argv)>1:
    import random;random.seed(5)
    W=[x for x in S if x.get('A') is not None or x.get('B')]
    print('winners with text',len(W))
    for x in random.sample(W,min(int(sys.argv[1]),len(W))):
        print('--',x['w'],x['f'],'n',x['n'],'pos',x.get('pos'))
        for l in x['A'][:3]:print(' -',l.strip()[:120])
        for l in x['B'][:3]:print(' +',l.strip()[:120])
