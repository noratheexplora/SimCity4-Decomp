import re,sys,os
sys.path.insert(0,'tools')
from gen_scaffold import load_pe
secs=load_pe('work/reference.exe'); tva,tsz,text=secs['.text']
starts=sorted(int(l.split('\t')[0],16) for l in open('work/functions_all.tsv') if l[:1].isalnum())
tag={}
for l in open('reconstruction/place/libs/ranges.txt'):
    m=re.match(r'([0-9A-F]+) ([0-9A-F]+) text\s+# (\S+) (\S+)',l)
    if m: tag[int(m.group(1),16)]=(m.group(3),int(m.group(2),16))
for l in open('reconstruction/decompiled.txt'):
    m=re.match(r'([0-9A-F]+) ([0-9A-F]+) text\s+#.*?(src/\S+)?\s*$',l)
    if m and 'src/' in l: tag[int(m.group(1),16)]=('src',int(m.group(2),16))
rows=[]
ends=starts[1:]+[tva+tsz]
for a,b in zip(starts,ends):
    if a<0x407000 or a>=0xA7FA2D: continue
    e=min(b,tva+len(text))
    while e>a and text[e-1-tva] in (0xCC,0x90): e-=1
    t=tag.get(a)
    rows.append((a,e-a,t[0] if t else '-',min(t[1],e-a) if t else 0))
import pickle;pickle.dump(rows,open('work/lib1_rows.pkl','wb'))
# run-length by dominant tag at 0x1000 granularity? print runs of same class
run=None
out=[]
for a,s,t,c in rows:
    cls = t
    if run and run[0]==cls: run[2]=a+s; run[3]+=1; run[4]+=s; run[5]+=c
    else:
        if run: out.append(run)
        run=[cls,a,a+s,1,s,c]
out.append(run)
for r in out:
    if r[4]>=int(sys.argv[1]): print('%-10s %08X-%08X n=%d bytes=%d cov=%d'%(r[0],r[1],r[2],r[3],r[4],r[5]))
