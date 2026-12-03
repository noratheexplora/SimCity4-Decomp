"""Diff near-miss source vs later matched source (function bodies, prefix names normalised)."""
import csv,re,sys,random,difflib,collections
rows=list(csv.DictReader(open('work/prm/pairs.tsv'),delimiter='\t'))
def body(path,va):
    s=open(path,encoding='utf-8',errors='replace').read().replace('\r\n','\n')
    m=re.search(r'#pragma code_seg\("\.text\$%s"\)(.*?)(#pragma code_seg|\Z)'%va,s,re.S|re.I)
    b=m.group(1) if m else s
    pre=s[:s.index('#pragma code_seg')] if '#pragma code_seg' in s else ''
    return b,pre
def norm(x):
    x=re.sub(r'//[^\n]*','',x)
    x=re.sub(r'\b(?:[A-Z]{1,3}|gm|rgk)\d+[A-Za-z]*_(?=\w)','P_',x)
    x=re.sub(r'\bG\d+','G',x)
    return [l.strip() for l in x.splitlines() if l.strip()]
stat=collections.Counter();rec=[]
for r in rows:
    if int(r['near_strict'])>30:continue
    try:a,pa=body(r['near_file'],r['va']);b,pb=body(r['match_file'],r['va'])
    except Exception as e:continue
    A,B=norm(a),norm(b)
    sm=difflib.SequenceMatcher(None,A,B,autojunk=False)
    ch=sum(max(i2-i1,j2-j1) for t,i1,i2,j1,j2 in sm.get_opcodes() if t!='equal')
    pc=difflib.SequenceMatcher(None,norm(pa),norm(pb),autojunk=False).ratio()
    rec.append((r,ch,len(A),len(B),sm.ratio(),pc,A,B,sm))
    k='same' if ch==0 else '1-2' if ch<=2 else '3-5' if ch<=5 else '6-15' if ch<=15 else '16+'
    stat[k]+=1
print(len(rec),'pairs; body lines changed:',stat)
print('body same but preamble differs:',sum(1 for x in rec if x[1]==0))
if len(sys.argv)>1:
    random.seed(3)
    for r,ch,la,lb,ra,pc,A,B,sm in random.sample(rec,min(int(sys.argv[1]),len(rec))):
        print('=== %s strict %s %s -> %s changed %d/%d pre %.2f'%(r['va'],r['near_strict'],r['w_near'],r['w_match'],ch,lb,pc))
        n=0
        for t,i1,i2,j1,j2 in sm.get_opcodes():
            if t=='equal' or n>10:continue
            for x in A[i1:i2][:4]:print('- '+x[:110]);n+=1
            for x in B[j1:j2][:4]:print('+ '+x[:110]);n+=1
