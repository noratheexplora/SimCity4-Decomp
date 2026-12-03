import pickle,struct,sys,re
sys.path.insert(0,'tools')
from gen_scaffold import load_pe
secs=load_pe('work/reference.exe'); tva,tsz,text=secs['.text']; rva,rsz,rd=secs['.rdata']
rows=pickle.load(open('work/lib1_rows.pkl','rb'))
lo,hi=int(sys.argv[1],16),int(sys.argv[2],16)
def s_at(v):
    o=v-rva
    if not(0<=o<len(rd)): return None
    m=re.match(rb'[\x20-\x7e]{5,60}',rd[o:o+64])
    return m.group().decode() if m else None
for a,s,t,c in rows:
    if not(lo<=a<hi) or t!='-': continue
    b=text[a-tva:a-tva+s]; strs=[]
    for i in range(len(b)-3):
        v=struct.unpack_from('<I',b,i)[0]
        if rva<=v<rva+rsz:
            x=s_at(v)
            if x: strs.append(x)
    if strs: print('%08X %5d %s'%(a,s,' | '.join(strs[:2])))
