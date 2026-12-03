"""Finer tags on diffclass.tsv: file origin, STL-hand-model evidence, signature/convention, single-instruction moves."""
import csv,re,os,sys,collections,difflib
sys.path.insert(0,'tools')
import var
rows=list(csv.DictReader(open('work/prm/diffclass.tsv'),delimiter='\t'))
mac={}
if os.path.exists('work/gx/winmac.tsv'):
    r0=None
    for l in open('work/gx/winmac.tsv',encoding='utf-8',errors='replace'):
        f=l.rstrip('\n').split('\t')
        if r0 is None:r0=f;continue
        d=dict(zip(r0,f));va=(d.get('win') or d.get('va') or f[0]).upper()
        mac[va]=' '.join(f[1:])
STLRE=re.compile(r'_Rb_tree|_M_|std::|basic_string|vector<|hash_map|hashtable|deque|\bmap<|_Vector_|allocator|__uninit',re.I)
SRC_STL=re.compile(r'\b(Ins|Insert|Op|PushBack|push_back|Overflow|Ovf|_M_\w+|Rb\w*|Tree|Vec\w*|Deque|Hash\w*)\b')
def bodysrc(path,va):
    s=open(path,encoding='utf-8',errors='replace').read()
    return s
tab=collections.defaultdict(collections.Counter)
out=[]
cache={}
for r in rows:
    if r['class']=='noobj':continue
    base=os.path.basename(r['best_file']);stem=os.path.splitext(base)[0];origin=re.match(r'[a-z]+',stem);origin=origin.group(0) if origin else '?'
    org='worker(gm/rgk)' if origin in('gm','rgk') else 'auto(gx*)' if origin.startswith('gx') else 'old(d/f/h/..)'
    name=None
    for l in open('work/fndb_scan/%s.txt'%base,errors='replace'):
        f=l.split()
        if len(f)>=5 and f[1]==r['va']:name=f[-1];break
    va=int(r['va'],16);B,n=var.obj_fn_lines('work/%s.obj'%stem,re.escape(name)+'$',va);R=var.ref_lines(va,n)
    CR,CB=collections.Counter(R),collections.Counter(B)
    dr,db=list((CR-CB).elements()),list((CB-CR).elements())
    tags=set()
    # convention/signature evidence
    if any(x.startswith('ret') for x in dr+db):tags.add('ret_differs')
    if any(re.match(r'add\s+esp',x) for x in dr+db):tags.add('addesp_differs')
    # moved push-imm (string/alloc inline order): line multiset equal but a push imm moved
    sm=difflib.SequenceMatcher(None,R,B,autojunk=False)
    ops=[o for o in sm.get_opcodes() if o[0]!='equal']
    moved=[]
    for t,i1,i2,j1,j2 in ops:
        moved+= [x for x in R[i1:i2] if x in CB]+[x for x in B[j1:j2] if x in CR]
    if any(re.match(r'push\s+(0x[0-9a-f]+|\d+)$',x) for x in moved):tags.add('pushimm_moved')
    # STL evidence
    nm=mac.get(r['va'],'')
    if STLRE.search(nm):tags.add('stl_mac')
    if STLRE.search(name):tags.add('stl_sym')
    if '#include <' in open(r['best_file'],encoding='utf-8',errors='replace').read():tags.add('realstl')
    if r['triage']:tags.add('triage_'+r['triage'])
    # moves: distance attributable to moved lines
    r['tags']=','.join(sorted(tags));r['origin']=org;out.append(r)
    for tg in tags|{'all'}:tab[(r['status'],org)][tg]+=1
for k in sorted(tab):
    print(k,dict(tab[k].most_common()))
c=collections.Counter()
for r in out:
    c[(r['status'],r['class'],r['origin'])]+=1
with open('work/prm/diffclass2.tsv','w',newline='\n') as f:
    w=csv.DictWriter(f,fieldnames=list(out[0].keys()),delimiter='\t');w.writeheader();w.writerows(out)
for st in('near','draft'):
    print(st,'stl (any evidence)',sum(1 for r in out if r['status']==st and ('stl_' in r['tags'])), 'pushimm', sum(1 for r in out if r['status']==st and 'pushimm' in r['tags']),'ret',sum(1 for r in out if r['status']==st and 'ret_' in r['tags']),'addesp',sum(1 for r in out if r['status']==st and 'addesp' in r['tags']),'worker',sum(1 for r in out if r['status']==st and r['origin'].startswith('worker')))
    # class by origin
    for o in('worker(gm/rgk)','auto(gx*)','old(d/f/h/..)'):
        print('  ',o,[(k[1][:14],v) for k,v in c.most_common() if k[0]==st and k[2]==o][:7])
