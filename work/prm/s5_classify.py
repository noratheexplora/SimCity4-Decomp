"""Classify the source edit that closed DIFF->MATCH, from work/prm/closures.json"""
import json,re,collections,difflib,random,sys
cl=json.load(open('work/prm/closures.json'))
TOK=re.compile(r'[A-Za-z_]\w*|0[xX][0-9a-fA-F]+|\d+\.?\d*[fF]?|->|::|\+\+|--|==|!=|<=|>=|&&|\|\||<<|>>|[^\s]')
TYPES={'int','unsigned','char','short','long','bool','float','double','void','signed','const','volatile','__int64','struct','class','static','inline','__fastcall','__stdcall','__cdecl','__thiscall','virtual','extern'}
def strip(s):
    s=re.sub(r'//[^\n]*','',s);s=re.sub(r'/\*.*?\*/','',s,flags=re.S);return s
def pairs(c):
    out=[]
    for k,o,n in c['edits']:
        if k=='B':return None
        if k=='W':
            if o is None:return None
            a=strip(o).splitlines();b=strip(n).splitlines()
            sm=difflib.SequenceMatcher(None,a,b,autojunk=False)
            A=[];B=[]
            for tag,i1,i2,j1,j2 in sm.get_opcodes():
                if tag!='equal':A+=a[i1:i2];B+=b[j1:j2]
            out.append(('\n'.join(A),'\n'.join(B)))
        else:out.append((strip(o),strip(n)))
    return out
def trim(a,b):
    # drop common token prefix/suffix
    i=0
    while i<len(a) and i<len(b) and a[i]==b[i]:i+=1
    j=0
    while j<len(a)-i and j<len(b)-i and a[-1-j]==b[-1-j]:j+=1
    return a[i:len(a)-j],b[i:len(b)-j]
def klass(ps):
    A=[];B=[]
    for o,n in ps:
        x,y=trim(TOK.findall(o),TOK.findall(n));A+=x;B+=y
    if not A and not B:return 'nochange',0
    size=max(len(A),len(B))
    ca,cb=collections.Counter(A),collections.Counter(B)
    d1=ca-cb;d2=cb-ca
    if ca==cb:return 'reorder',size
    u=set(d1)|set(d2)
    isnum=lambda t:bool(re.match(r'(0[xX])?[0-9a-fA-F]+[fF]?$|\d',t)) 
    if all(t in TYPES or t in '*&' for t in u):return 'type_kw',size
    if all(isnum(t) for t in u):return 'constant',size
    if all(t in TYPES or t in '*&()' or isnum(t) for t in u):return 'type_cast_const',size
    txt=' '.join(B)
    if 'volatile' in cb and 'volatile' not in ca:return 'volatile_trick',size
    if not d1 or sum(d1.values())<=2:
        if re.search(r'\b(int|unsigned|char|short|float|double|bool|\w+\s*\*)\s+\w+\s*=',' '.join(TOK.findall(' '.join(n for _,n in ps)))) and sum(d2.values())>=3 and sum(d2.values())<=25:return 'add_local_or_stmt',size
    if all(re.match(r'[A-Za-z_]\w*$',t) or t in '*&' for t in u):return 'ident',size
    return 'other',size
res=collections.Counter();bysize=collections.defaultdict(list);ex=collections.defaultdict(list)
un=0
for c in cl:
    ps=pairs(c)
    if ps is None or not c['edits']:un+=1;res['unobserved(heredoc/sed/none)']+=1;continue
    k,s=klass(ps);res[k]+=1;bysize[k].append(s);ex[k].append((c,ps,s))
tot=sum(res.values())
for k,v in res.most_common():
    z=sorted(bysize[k]);print('%-30s %5d %5.1f%%  median tokens %s  p90 %s'%(k,v,100*v/tot,z[len(z)//2] if z else '-',z[len(z)*9//10] if z else '-'))
hd=collections.Counter()
for c in cl:hd[min(c['prevd'],20)//5*5]+=1
print('prev dec.sh diff lines (5-bins)',sorted(hd.items()))
if len(sys.argv)>1:
    random.seed(7);k=sys.argv[1];n=int(sys.argv[2])
    for c,ps,s in random.sample(ex[k],min(n,len(ex[k]))):
        print('---',c['w'],c['file'],'prevd',c['prevd'])
        for o,nw in ps[-2:]:
            print('-',o.strip()[:280].replace('\n',' / '));print('+',nw.strip()[:280].replace('\n',' / '))
