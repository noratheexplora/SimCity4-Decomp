# classify fndb names + cross-source overlap. read-only; prints stats, writes work/sem_names.tsv
import csv,re,collections,sys,json
csv.field_size_limit(10**7)
C=collections.Counter
rows=list(csv.DictReader(open('work/fndb.tsv',encoding='utf-8',errors='replace'),delimiter='\t'))
def parse(n):
    "return (class,method) from MSVC mangled / plain, '' if none"
    n0=n
    if n.startswith('@') and n.count('@')>=2: return ('',n.split('@')[1])   # fastcall
    if n.startswith('?'):
        s=n[1:]
        if s.startswith('?'):
            op=s[1];body=s[2:].split('@@')[0].split('@')
            if s[1]=='_' : body=s[3:].split('@@')[0].split('@')
            return ('::'.join(reversed(body)),{'0':'ctor','1':'dtor'}.get(op,'op'+op))
        p=s.split('@@')[0].split('@')
        return ('::'.join(reversed(p[1:])),p[0])
    n=n.lstrip('_')
    n=re.sub(r'@\d+$','',n)
    if '::' in n:
        a,b=n.rsplit('::',1);return (a,b)
    return ('',n)
HEX=re.compile(r'(?<![0-9A-Za-z])?[0-9A-Fa-f]{6,8}(?![0-9A-Za-z])|[0-9A-F]{6}')
SYN=re.compile(r'^(FUN|sub|thunk_FUN|LAB|DAT|G\d+|[a-z]{1,3}\d+[A-Za-z_]*|Str\d|S\d|Cls[0-9A-F]+|V[A-Z]?\d+|X\d|T\d)')
def syn(tok): return (not tok) or bool(re.search(r'[0-9A-Fa-f]{6}',tok)) or bool(SYN.match(tok)) or bool(re.match(r'^(g[a-z]*|m|t|w|f|d|gm|h|gs|fam|vtd|vpc|tk)\d',tok)) 
# Mac class & function sets
M='ext/mac/artifacts/code/Mac-RevA-x86-named/'
mc=set();mm=set();mplain=set()
for l in open(M+'functions.tsv',encoding='utf-8',errors='replace'):
    n=l.split('\t')[1] if '\t' in l else ''
    if '::' in n:
        a,b=n.rsplit('::',1);mc.add(a.split('<')[0]);mc.add(a.rsplit('::',1)[-1].split('<')[0]);mm.add(b.split('<')[0])
    else: mplain.add(n.lstrip('_'))
print('mac classes (qual+base)',len(mc),'mac method names',len(mm),'plain',len(mplain))
# winmac / opensc4
wm={}
for r in csv.DictReader(open('work/gx/winmac.tsv',encoding='utf-8',errors='replace'),delimiter='\t'): wm[int(r['win_va'],16)]=r
os4={}
for r in csv.DictReader(open('external/alt/OpenSC4/re/names_windows.tsv',encoding='utf-8',errors='replace'),delimiter='\t'):
    os4[int(r['va'],16)]=r
print('winmac methods',C(r['method'] for r in wm.values()).most_common())
print('os4 conf',C(r['confidence'] for r in os4.values()).most_common(),'src',C(re.sub(r':.*','',r['source']) if 'auto' not in r['source'] else r['source'] for r in os4.values()).most_common(12))
lf={}
for r in csv.DictReader(open('ext/win/artifacts/code/SimCity4-deep/library-fingerprint-candidates.tsv',encoding='utf-8',errors='replace'),delimiter='\t'):
    lf.setdefault(int(r['address'],16),r)
print('libfp',len(lf),C(r['library'] for r in lf.values()).most_common(8))
out=open('work/sem_names.tsv','w',encoding='utf-8',newline='\n')
out.write('va\tregion\tsize\tstatus\tkind\tclass\tmethod\tfndb_q\tin_wm\tin_os4\tin_lf\n')
stat=collections.defaultdict(C)
samples=collections.defaultdict(list)
for r in rows:
    va=int(r['va'],16);cl,m=parse(r['name'])
    # quality: real = class known to Mac & method not synthetic, or C name known to Mac
    if not r['name'] or re.match(r'^_*(thunk_)?FUN_',r['name']): q='none'
    elif syn(m) and (not cl or syn(cl)): q='synth'
    elif cl:
        base=cl.split('::')[-1]
        if syn(cl) or (base not in mc and cl not in mc): q='synthclass'
        elif syn(m): q='classonly'
        else: q='real'
    else:
        q='real' if m in mplain or ('_'+m) in mplain else 'plainother'
    i=(va in wm);j=(va in os4);k=(va in lf)
    g=r['region'];s=int(r['size'] or 0)
    stat[g][q]+=1;stat[g+'_B'][q]+=s
    samples[q].append(r['name'])
    best=q in('real','classonly')
    stat[g]['any_wm']+=i;stat[g]['any_os4']+=j;stat[g]['any_lf']+=k
    stat[g]['tot']+=1;stat[g+'_B']['tot']+=s
    stat[g]['wm|os4']+=(i or j)
    stat[g]['real|wm|os4']+=(i or j or q=='real')
    stat[g+'_B']['real|wm|os4']+=s*(i or j or q=='real')
    stat[g]['unnamed_by_all']+=not(i or j or k or q=='real')
    stat[g+'_B']['unnamed_by_all']+=s*(not(i or j or k or q=='real'))
    out.write('\t'.join(map(str,[r['va'],g,s,r['status'],r['kind'],cl,m,q,int(i),int(j),int(k)]))+'\n')
for g in stat: print(g,dict(stat[g]))
import random
random.seed(1)
for q,v in samples.items(): print(q,len(v),random.sample(v,min(10,len(v))))
