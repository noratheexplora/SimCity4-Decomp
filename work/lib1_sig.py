import pickle,struct,sys,bisect
sys.path.insert(0,'tools')
from gen_scaffold import load_pe
secs=load_pe('work/reference.exe'); tva,tsz,text=secs['.text']
rows=pickle.load(open('work/lib1_rows.pkl','rb'))
starts=[r[0] for r in rows]
def fn(off):
    va=tva+off; i=bisect.bisect_right(starts,va)-1; r=rows[i]; return r
def find(consts,minhits=3):
    hits={}
    for c in consts:
        pat=struct.pack('<I',c)
        i=0
        while True:
            i=text.find(pat,i)
            if i<0: break
            r=fn(i); hits.setdefault(r[0],set()).add(c); i+=1
    for a,s in sorted(hits.items()):
        if len(s)>=minhits:
            r=fn(a-tva); print('  %08X size=%d tag=%s hits=%d'%(a,r[1],r[2],len(s)))
print('jidctint/jfdctint'); find([2446,3196,4433,6270,7373,9633,12299,15137,16069,16819,20995,25172],4)
print('jidctfst'); find([277,362,473,669,0x8000],2)
print('jdcolor ycc'); find([91881,116130,22554,46802],3)
print('jccolor'); find([19595,38470,7471,11059,21709,32768,27439,5329],3)
print('zlib crc/adler 65521'); find([65521,0xEDB88320,0x04c11db7],1)
print('png crc'); find([0xEDB88320],1)
