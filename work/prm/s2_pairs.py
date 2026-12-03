"""Pairs: VA logged near/draft/gave-up by worker A with a source file, later match by worker B with a _m file."""
import glob,re,os,collections,csv
rows=[]
for p in glob.glob('work/gm*_log.tsv'):
    w=re.search(r'(gm\w+?)_log',p).group(1)
    m=re.match(r'gm(\d+)',w); n=int(m.group(1)) if m else 0
    for l in open(p,encoding='utf-8',errors='replace'):
        f=l.rstrip('\r\n').split('\t')
        if len(f)<6 or not re.match(r'[0-9A-Fa-f]{8}$',f[0]):continue
        rows.append(dict(va=f[0].upper(),size=f[1],sb=f[2],sa=f[3],st=f[4],file=f[5],note=f[6] if len(f)>6 else '',w=w,n=n))
byva=collections.defaultdict(list)
for r in rows: byva[r['va']].append(r)
def num(x):
    try:return int(x)
    except:return None
out=[]
for va,rs in byva.items():
    ms=[r for r in rs if r['st']=='match' and os.path.exists(r['file']) and r['file'].endswith('_m.cpp')]
    if not ms: continue
    m=max(ms,key=lambda r:r['n'])
    for r in rs:
        if r['st'] in('near','draft','gave-up') and r['n']<m['n'] and num(r['sa']) is not None and os.path.exists(r['file']) and r['file'].endswith(('.cpp','.c')) and not r['file'].endswith('_m.cpp'):
            out.append((va,r['size'],r['sa'],r['st'],r['file'],m['file'],r['w'],m['w'],m['sa']))
out.sort(key=lambda x:int(x[2]))
with open('work/prm/pairs.tsv','w',newline='\n') as f:
    f.write('va\tsize\tnear_strict\tstatus\tnear_file\tmatch_file\tw_near\tw_match\n')
    for o in out:f.write('\t'.join(o[:8])+'\n')
print(len(rows),'rows',len(byva),'vas; pairs',len(out),'distinct',len({o[0] for o in out}))
h=collections.Counter()
for o in out:
    s=int(o[2]);h['<=4' if s<=4 else '<=10' if s<=10 else '<=30' if s<=30 else '>30']+=1
print(h)
print(collections.Counter(os.path.splitext(o[4])[1] for o in out))
# fate of near/draft log rows
fate=collections.Counter()
seen={}
for va,rs in byva.items():
    rs=sorted(rs,key=lambda r:r['n'])
    nearrows=[r for r in rs if r['st'] in('near','draft') ]
    if nearrows:
        fate['nearfirst_later_match' if any(r['st']=='match' and r['n']>nearrows[0]['n'] for r in rs) else 'nearfirst_nomatch']+=1
print(fate)
# log: match rows strict_before distribution and how many workers needed
hh=collections.Counter()
for r in rows:
    if r['st']=='match':
        s=num(r['sb'])
        if s is not None: hh[10 if s<=10 else 30 if s<=30 else 100 if s<=100 else 999]+=1
print('match rows by strict_before',sorted(hh.items()))
