import sys,re,os,collections
sys.path.insert(0,'tools')
from place import Image
img=Image('work/reference.exe')
M='ext/mac/artifacts/code/Mac-RevA-x86-named/'
# windows function starts
starts=[]
for l in open('work/functions_all.tsv'):
    va,n,_=l.rstrip('\n').split('\t'); starts.append(int(va,16))
starts=sorted(set(starts))
import bisect
rd=[s for s in img.secs if s[0] in('.rdata','.data')]
def cstr(va):
    b=img.bytes_at(va,64)
    if not b: return None
    i=b.find(b'\0')
    if i<4: return None
    s=b[:i]
    if all(32<=c<127 for c in s): return s.decode()
    return None
# scan code
text=img.sec('.text'); tva=text[1]
tbytes=img.bytes_at(tva,min(text[2],0x870000-tva))
res=collections.defaultdict(set)
for m in re.finditer(rb'[\x68\xb8-\xbf]|\xc7[\x00-\x07\x40-\x47\x80-\x87]|[\x8b\x8d][\x05\x0d\x15\x1d\x25\x2d\x35\x3d]|\xc7',tbytes):
    pass
# simpler: any 4-byte aligned-less dword in rdata range preceded by plausible opcode: just take every dword value in range and check string
lo=0xA00000
import struct
for i in range(len(tbytes)-4):
    v=struct.unpack_from('<I',tbytes,i)[0]
    if 0xA00000<=v<0xB60000 and tbytes[i-1] in (0x68,0xb8,0xb9,0xba,0xbb,0xbd,0xbe,0xbf,0x05,0x0d,0x15,0x1d,0x2d,0x35,0x3d,0x3b,0x8b,0xa1) :
        s=cstr(v)
        if s and len(s)>=5:
            va=tva+i
            k=bisect.bisect_right(starts,va)-1
            res[starts[k]].add(s)
# mac
macstr=collections.defaultdict(set)
for l in open(M+'string-references.tsv'):
    p=l.rstrip('\n').split('\t')
    if len(p)>=4 and len(p[3])>=5: macstr[p[0]].add(p[3])
macnames={}
for l in open(M+'function-details.tsv'):
    p=l.split('\t'); macnames[p[0]]=p[1]
s2mac=collections.defaultdict(set)
for f,ss in macstr.items():
    for s in ss: s2mac[s].add(f)
out=open('w22_strmap.txt','w')
for wf in sorted(res):
    cand=collections.Counter()
    for s in res[wf]:
        ms=s2mac.get(s,())
        if len(ms)<=3:
            for f in ms: cand[f]+=1
    if cand:
        best=cand.most_common(3)
        out.write('%08X  %s | %s\n'%(wf,' ; '.join(sorted(res[wf]))[:80],' ; '.join('%s x%d'%(macnames.get(f,f),c) for f,c in best)))
