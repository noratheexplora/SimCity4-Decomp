# usage: w22_try.py base.cpp func_marker_start func_marker_end variant.txt tag
import sys,subprocess,re
base,a,b,var,tag=sys.argv[1:6]
s=open(base).read()
i=s.index(a); j=s.index(b,i)
s=s[:i]+open(var).read()+'\n'+s[j:]
out='dec/w22_t_%s.cpp'%tag
open(out,'w').write(s)
r=subprocess.run(['sh','tools/dec.sh',out],capture_output=True,text=True)
t=r.stdout+r.stderr
lines=t.split('\n')
for k,l in enumerate(lines):
    if l.startswith(('DIFF','WRONG','TAKEN','SHORT','UNPLACED','DUPL','==','CONFLICT','BINDING')) or 'rror' in l: print(l[:200])
if len(sys.argv)>6:
    print(t)
