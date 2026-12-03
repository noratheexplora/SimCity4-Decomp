"""Scan worker transcripts: per file compile history, the source edit that closed a DIFF->MATCH,
var.py run sweeps (variant counts, outcomes). Output: work/prm/closures.jsonl, sweeps.tsv"""
import json,re,sys,os,collections,glob,difflib
sys.path.insert(0,'tools')
import txstats
AG=txstats.AG; D=txstats.D
FILE=re.compile(r'dec/([\w.\-]+\.(?:cpp|c))')

import ast
BS=chr(92)
def sed_pairs(cmd):
    out=[]
    for m in re.finditer(r"sed\s+-i(?:\.\w+)?\s+(?:-e\s+)?('(?:[^']*)'|\"(?:[^\"]*)\")\s+((?:-e\s+'[^']*'\s+)*)(\S*dec/[\w.\-]+)",cmd):
        expr=m.group(1)[1:-1]
        ok=False
        for sm in re.finditer(r"s(.)((?:\.|(?!\1).)*)\1((?:\.|(?!\1).)*)\1[gI]*",expr):
            out.append((FILE.search(m.group(3)).group(1) if FILE.search(m.group(3)) else None,sm.group(2).replace(BS,''),sm.group(3).replace(BS,'')));ok=True
        if not ok:
            f=FILE.search(m.group(3))
            if f:out.append((f.group(1),None,expr))
    return out
def parse_bash(cmd,content,pending):
    # heredoc whole-file writes
    for m in re.finditer(r"cat\s*>\s*(\S*?dec/[\w.\-]+\.(?:cpp|c))\s*<<\s*'?(\w+)'?\n(.*?)\n\2\b",cmd,re.S):
        f=FILE.search(m.group(1)).group(1);new=m.group(3)
        old=content.get(f);content[f]=new;pending[f].append(('W',old,new))
    for f,a,b in sed_pairs(cmd):
        if f is None:continue
        if a is None:
            pending[f].append(('B',b[:200],''));content.pop(f,None)
        else:
            pending[f].append(('E',a,b))
            if f in content:
                if a in content[f]:content[f]=content[f].replace(a,b)
                else:content.pop(f,None)
    # python heredoc with str.replace
    for m in re.finditer(r"python3?[^\n]*<<\s*'?(\w+)'?\n(.*?)\n\1\b",cmd,re.S):
        body=m.group(2);fs=FILE.findall(body)
        if not fs:continue
        try:tree=ast.parse(body)
        except Exception:
            for f in set(fs):
                pending[f].append(('B',body[:200],''));content.pop(f,None)
            continue
        found=False
        for node in ast.walk(tree):
            if isinstance(node,ast.Call) and getattr(node.func,'attr','')=='replace' and len(node.args)>=2 and all(isinstance(a,ast.Constant) and isinstance(a.value,str) for a in node.args[:2]):
                for f in set(fs):
                    pending[f].append(('E',node.args[0].value,node.args[1].value))
                    if f in content:
                        if node.args[0].value in content[f]:content[f]=content[f].replace(node.args[0].value,node.args[1].value)
                        else:content.pop(f,None)
                found=True
        if not found:
            for f in set(fs):
                pending[f].append(('B',body[:200],''));content.pop(f,None)

closures=[];sweeps=[];stats=collections.Counter();per=[]
def result_text(b):
    c=b.get('content')
    if isinstance(c,str):return c
    return ''.join(x.get('text','') for x in c or [] if isinstance(x,dict))
def out_stat(t):
    m=re.findall(r'^(MATCH|DIFF|WRONG|SHORT|UNPLACED|TAKEN)\s+([0-9A-F]{8})\s+(\d+)',t,re.M)
    d=len(re.findall(r'^\s{4,}[+-]',t,re.M))
    err='error C' in t or 'fatal error' in t
    return m,d,err
for tag,aid in AG.items():
    if not re.match(r'(gm\d+|rgk|gs\d)$',tag):continue
    p=os.path.join(D,'agent-%s.jsonl'%aid)
    if not os.path.exists(p):continue
    tools={};content={};pending=collections.defaultdict(list);last={};tok=0;seen=set();turn=0;turns_var=0
    vfiles={};snap={}
    w=collections.Counter()
    for line in open(p,encoding='utf-8'):
        try:e=json.loads(line)
        except:continue
        m=e.get('message') or {}
        if e.get('type')=='assistant':
            mid=m.get('id')
            if mid not in seen:seen.add(mid);turn+=1
            for b in m.get('content') or []:
                if b.get('type')!='tool_use':continue
                inp=b.get('input') or {};tools[b['id']]=(b['name'],inp,turn)
                if b['name'] in('Write','Edit'):
                    fp=inp.get('file_path','').replace(chr(92),'/')
                    fm=FILE.search(fp) or re.search(r'([\w.\-]+\.(?:cpp|c|txt))$',fp)
                    if not fm:continue
                    f=fm.group(1)
                    if b['name']=='Write':
                        old=content.get(f);new=inp.get('content','');content[f]=new
                        pending[f].append(('W',old,new))
                    else:
                        o,n=inp.get('old_string',''),inp.get('new_string','')
                        if f in content:content[f]=content[f].replace(o,n,1)
                        pending[f].append(('E',o,n))
                elif b['name']=='Bash':
                    parse_bash(inp.get('command',''),content,pending)
        elif e.get('type')=='user' and isinstance(m.get('content'),list):
            for b in m['content']:
                if b.get('type')!='tool_result':continue
                info=tools.get(b.get('tool_use_id'))
                if not info or info[0] not in('Bash','PowerShell'):continue
                c=info[1].get('command','');t=result_text(b)
                if 'var.py run' in c or 'var.py\" run' in c:
                    names=re.findall(r'^(\S+)\s+(MATCH|DIFF|NOCOMPILE|NOFN|WRONG|SHORT|UNPLACED|TAKEN)\b',t,re.M)
                    strict=[int(x) for x in re.findall(r'strict\s+(\d+)',t)]
                    vf=re.search(r'var\.py"?\s+run\s+(\S+)',c)
                    trunc=bool(re.search(r'\|\s*(head|tail)',c))
                    sweeps.append(dict(w=tag,turn=info[2],file=vf.group(1) if vf else '',n=len(names),nm=sum(1 for x in names if x[1]=='MATCH'),nocomp=sum(1 for x in names if x[1]=='NOCOMPILE'),smin=min(strict) if strict else None,smax=max(strict) if strict else None,best=bool(re.search(r'^best:',t,re.M)),trunc=trunc,bestname=(re.search(r'^best: (\S+)',t,re.M) or [0,''])[1] if 'best:' in t else ''))
                    w['var']+=1
                    continue
                if 'dec.sh' not in c:continue
                fs=FILE.findall(c)
                if not fs:continue
                f=fs[-1] if len(fs)==1 else fs[0]
                ms,d,err=out_stat(t)
                w['dec']+=1
                st=None
                if err:st=('ERR',0)
                elif ms:
                    if all(x[0]=='MATCH' for x in ms):st=('MATCH',0)
                    else:st=('DIFF',d)
                elif re.search(r'== \d+ matched, 0 different',t):st=('MATCH',0)
                elif re.search(r'== \d+ matched, [1-9]',t):st=('DIFF',d)
                if st is None:continue
                prev=last.get(f)
                if st[0]=='MATCH' and prev and prev[0]=='DIFF':
                    closures.append(dict(w=tag,file=f,prevd=prev[1],edits=pending[f][-6:],nedit=len(pending[f]),pre=snap.get(f),post=content.get(f),nf=len(pending[f]),va=(ms[0][1] if ms else None),vas=[x[1] for x in ms]))
                if st[0]=='MATCH' and not prev: stats['first_try_match']+=1
                if st[0]!='ERR':
                    last[f]=st;snap[f]=content.get(f)
                pending[f]=[]
    stats['dec_calls']+=w['dec'];stats['var_calls']+=w['var'];stats['workers']+=1;stats['turns']+=turn
print(stats)
print('closures',len(closures),'sweeps',len(sweeps))
json.dump(closures,open('work/prm/closures.json','w'))
json.dump(sweeps,open('work/prm/sweeps.json','w'))
