import sys,glob,re,os
sys.path.insert(0,'tools')
import coff, place
img=place.Image('work/reference.exe')
placed=set()
for l in open('reconstruction/place/libs/ranges.txt'):
    m=re.match(r'([0-9A-F]+) ([0-9A-F]+) text',l)
    if m: placed.add(int(m.group(1),16))
rows=__import__('pickle').load(open('work/lib1_rows.pkl','rb'))
cov={a for a,s,t,c in rows if t!='-'}
tot=0;n=0;res=[]
for f in sorted(glob.glob(sys.argv[1]+'/*.obj')):
    o=coff.Obj(f)
    for s in o.sections:
        if s.is_code and not s.is_meta and s.size>=8:
            hits=img.search('.text',place.pattern(s),3)
            if hits and not all(h in cov for h in hits):
                res.append((os.path.basename(f),s.label(),s.size,['%X'%h for h in hits]))
for r in res: print(*r)
print(len(res),sum(r[2] for r in res))
uv={}
for r in res:
    for h in r[3]:
        if int(h,16) not in cov: uv[int(h,16)]=max(uv.get(int(h,16),0),r[2])
print('unique uncovered VAs matched:',len(uv),sum(uv.values()))
