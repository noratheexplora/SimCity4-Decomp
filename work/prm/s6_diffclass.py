"""Classify the remaining difference of every near/draft game function from its best attempt's object.
Hierarchy: the first (cheapest) masking under which ours == original. Writes work/prm/diffclass.tsv."""
import csv,re,os,sys,collections,difflib
sys.path.insert(0,'tools');os.environ.setdefault('X','1')
import var
from objmatch import load_obj
R32='eax|ebx|ecx|edx|esi|edi|ebp'
REG=re.compile(r'\b(e?[abcd]x|[abcd][lh]|e?[sd]i|e?bp)\b')
def mreg(t):return REG.sub('r',t)
STK=re.compile(r'\[e(?:sp|bp)[^]]*\]')
def mstk(t):
    t=STK.sub('[stk]',t)
    return re.sub(r'^(sub|add|and)\s+esp, 0x[0-9a-f]+$',r'\1 esp,D',t)
HEX=re.compile(r'0x[0-9a-f]+|\b\d+\b')
def mimm(t):return HEX.sub('N',t)
def isj(t):return t.startswith('j')
def mn(t):return t.split()[0]
def dist(x,y):
    sm=difflib.SequenceMatcher(None,x,y,autojunk=False)
    return len(x)+len(y)-2*sum(m.size for m in sm.get_matching_blocks())
def classify(R,B):
    if R==B:return 'identical',{}
    C=collections.Counter
    d={}
    d['strict']=dist(R,B)
    rs,bs=[mstk(t) for t in R],[mstk(t) for t in B]
    if rs==bs:return 'stack_slot',d
    rr,br=[mreg(t) for t in R],[mreg(t) for t in B]
    if rr==br:return 'regalloc',d
    if C(R)==C(B):return 'order_only',d
    rrs,brs=[mstk(t) for t in rr],[mstk(t) for t in br]
    if rrs==brs:return 'regalloc+stack',d
    if C(rr)==C(br) or C(rrs)==C(brs):return 'order+reg',d
    rn,bn=[t for t in rrs if not isj(t)],[t for t in brs if not isj(t)]
    if rn==bn:return 'branch_polarity',d
    if C(rn)==C(bn):return 'block_layout',d
    ri,bi=[mimm(t) for t in rrs],[mimm(t) for t in brs]
    if ri==bi:return 'constant_operand',d
    if C(ri)==C(bi):return 'constant+order',d
    # per line delta after all masking
    dr=C(ri)-C(bi);db=C(bi)-C(ri)
    delta=list(dr.elements())+list(db.elements())
    mns=C(mn(t) for t in delta)
    d['delta']=len(delta)
    M={'mov','push','pop','xchg','lea'}
    if all(m in M for m in mns):return 'mov_push_only(spill/copy)',d
    NM=[m for m in mns if m not in M and not m.startswith('j')]
    if not NM:return 'mov+jump(layout/spill)',d
    if len(delta)<=6:return 'small_genuine',d
    return 'genuine',d
if __name__=='__main__':
    rows=[r for r in csv.DictReader(open('work/fndb.tsv',encoding='utf-8',errors='replace'),delimiter='\t') if r['region']=='game' and r['kind']=='code' and r['status'] in('near','draft')]
    out=[];miss=0;stale=0
    for r in rows:
        base=os.path.basename(r['best_file'])
        scan='work/fndb_scan/%s.txt'%base
        stem=os.path.splitext(base)[0]
        obj='work/%s.obj'%stem
        if not os.path.exists(obj) or not os.path.exists(scan):miss+=1;out.append((r,'noobj',0,0,0));continue
        name=None
        for l in open(scan,errors='replace'):
            f=l.split()
            if len(f)>=5 and f[1]==r['va']:name=f[-1];break
        if not name:miss+=1;out.append((r,'noobj',0,0,0));continue
        m=var.obj_fn_lines(obj,re.escape(name)+'$',int(r['va'],16))
        if m is None:miss+=1;out.append((r,'noobj',0,0,0));continue
        B,n=m;R=var.ref_lines(int(r['va'],16),n)
        k,d=classify(R,B)
        s=dist(R,B)
        if str(s)!=r['score']:stale+=1
        out.append((r,k,s,len(R),len(B)))
    print('rows',len(rows),'noobj',miss,'score differs from fndb',stale)
    with open('work/prm/diffclass.tsv','w',newline='\n') as f:
        f.write('va\tstatus\tsize\tscore\tclass\tstrict_now\tref_lines\tour_lines\tbest_file\ttriage\n')
        for r,k,s,a,b in out:f.write('\t'.join([r['va'],r['status'],r['size'],r['score'],k,str(s),str(a),str(b),r['best_file'],r['triage']])+'\n')
    for st in('near','draft'):
        c=collections.Counter(k for r,k,*_ in out if r['status']==st);bytes_=collections.Counter()
        for r,k,*_ in out:
            if r['status']==st:bytes_[k]+=int(r['size'] or 0)
        n=sum(c.values());print(st,n)
        for k,v in c.most_common():print('  %-30s %4d %5.1f%%  %7d B'%(k,v,100*v/n,bytes_[k]))
