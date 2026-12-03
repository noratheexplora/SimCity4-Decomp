import sys,re
sys.path.insert(0,'tools')
from place import Image
img=Image('work/reference.exe')
sz={}
for l in open('work/w18_c.txt'):
    m=re.match(r'; ([0-9A-F]{8})\s+(\d+) bytes',l)
    if m: sz[int(m.group(1),16)]=int(m.group(2))
va=int(sys.argv[1],16); n=int(sys.argv[2])
out=[]
for i in range(n):
    f=img.u32(va+4*i)
    out.append('%d:%x(%s)'%(i,f,sz.get(f,'-')))
print(' '.join(out))
