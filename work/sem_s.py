import sys;sys.path.insert(0,'work')
from sem_lib import *
import struct
pe=open('work/reference.exe','rb').read();RD=(11010048,6815744,552960)
t={}
for i in range(0,RD[2]-4,4):
    x=struct.unpack_from('<I',pe,RD[1]+i)[0]
    if x in fp:t.setdefault(x,[]).append(RD[0]+i)
for l in open('work/sem_sample.txt'):
    a=l.strip();v=int(a,16)
    b=open('ext/win/artifacts/code/SimCity4-deep/functions/%s.c'%a,encoding='utf-8',errors='replace').read().split('\n')[2:]
    b=[x.strip() for x in b if x.strip() and x.strip() not in '{}']
    print(a.upper(),fp[v]['size'],'rdata',[hex(x) for x in t.get(v,[])][:2],' | '.join(b)[:300])
