import collections, subprocess, sys, os
rows=[l.rstrip('\n').split('\t') for l in list(open('work/gx/game_scores.tsv'))[1:]]
by=collections.defaultdict(list)
for r in rows:
    if r[3]=='0': by[r[2]].append(r[0])
ok=[]
for f,vas in sorted(by.items()):
    ext=os.path.splitext(f)[1]
    out='dec/gxm_%s%s'%(vas[0],ext)
    r=subprocess.run([sys.executable,'tools/keep.py',f,out]+vas,capture_output=True,text=True)
    if r.stdout.startswith('READY'):
        ok.append((out,vas)); continue
    if os.path.exists(out): os.remove(out)
    for v in vas:
        o='dec/gxm_%s%s'%(v,ext)
        r=subprocess.run([sys.executable,'tools/keep.py',f,o,v],capture_output=True,text=True)
        if r.stdout.startswith('READY'): ok.append((o,[v]))
        elif os.path.exists(o): os.remove(o)
with open('work/gx/extracted.tsv','w',newline='\n') as fh:
    for o,vas in ok: fh.write('%s\t%s\n'%(o,' '.join(vas)))
print(len(ok),'files',sum(len(v) for o,v in ok),'functions')
