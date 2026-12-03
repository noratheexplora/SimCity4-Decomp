"""Rerun s3_tx's transcript scan on gm270+ (closures.json stops at gm269), also keeping DIFF->lower DIFF steps."""
import re
src=open('work/prm/s3_tx.py').read()
src=src.replace(r"if not re.match(r'(gm\d+|rgk|gs\d)$',tag):continue", r"if not (re.match(r'gm\d+$',tag) and int(tag[2:])>=270):continue")
a="                if st[0]=='MATCH' and not prev: stats['first_try_match']+=1"
assert a in src
src=src.replace(a,"""                if st[0]=='DIFF' and prev and prev[0]=='DIFF' and st[1]<prev[1] and snap.get(f) and content.get(f):
                    steps.append(dict(w=tag,file=f,prevd=prev[1],d=st[1],pre=snap.get(f),post=content.get(f),vas=[x[1] for x in ms]))
"""+a)
src=src.replace("closures=[];sweeps=[]","steps=[];closures=[];sweeps=[]")
src=src.replace("json.dump(closures,open('work/prm/closures.json','w'))","json.dump(closures,open('work/prm/pat_closures.json','w'));json.dump(steps,open('work/prm/pat_steps.json','w'));print('steps',len(steps))")
src=src.replace("json.dump(sweeps,open('work/prm/sweeps.json','w'))","")
assert 'sweeps.json' not in src and "'work/prm/closures.json'" not in src
exec(compile(src,'pat_s3','exec'))
