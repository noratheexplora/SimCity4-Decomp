"""Cluster near-miss genuine diff regions (work/gx/nqj/*.json) by a normalized signature (22 Nov)."""
import json,glob,re,collections,sys
def norm(s):
    s=re.sub(r'\b(e?[abcd]x|e?[sd]i|e?[sb]p|[abcd][lh])\b','R',s)
    s=re.sub(r'0x[0-9a-fA-F]+|\b\d+\b','N',s)
    s=re.sub(r'\s+',' ',s); return s.strip()
cl=collections.defaultdict(list)
for f in glob.glob('work/gx/nqj/*.json'):
    d=json.load(open(f))
    g=[r for r in d['regions'] if r['kind']=='diff']
    sig=' | '.join(sorted(set(norm(x) for r in g for x in r['diff'])))[:160]
    cl[sig].append((d['va'],d['ref_size'],d['file']))
out=sorted(cl.items(),key=lambda kv:-sum(x[1] for x in kv[1]))
with open('work/gx/nqclus.tsv','w',newline='\n') as w:
    for sig,v in out:
        for va,s,f in v: w.write('%s\t%d\t%s\t%s\n'%(va,s,f,sig))
for sig,v in out[:int(sys.argv[1]) if len(sys.argv)>1 else 40]:
    print(len(v),sum(x[1] for x in v),sig)
print(len(cl),'clusters')
