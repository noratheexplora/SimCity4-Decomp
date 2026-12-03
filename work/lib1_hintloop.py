import sys,re,struct,subprocess,collections
sys.path.insert(0,'tools'); import coff,place
OBJD='buildroot/try/lib1_j6a_bi/o/'
img=place.Image('work/reference.exe')
cmp={}
for l in open('work/lib1_j6a_cmp_bi.txt'):
    w=l.split()
    if len(w)>=5 and w[3]=='EXACT': cmp[(w[0],w[1])]=int(w[4],16)
objs={}
def getobj(f):
    if f not in objs: objs[f]=coff.Obj(OBJD+f)
    return objs[f]
hints={}
for l in open('work/lib1_hints6a.txt'):
    w=l.split(); hints[w[0]]=int(w[1],16)
for it in range(6):
    out='work/lib1_place_6a_loop'
    open('work/lib1_hints6a.txt','w').write(''.join('%s %08X\n'%(k,v) for k,v in hints.items()))
    r=subprocess.run([sys.executable,'work/lib1_place.py','work/reference.exe',out,'j6a',OBJD,'-P','work/lib1_hints6a.txt'],capture_output=True,text=True)
    print(it,r.stdout.strip().splitlines()[-1])
    cur=None; new=0
    for l in open(out+'/report.txt'):
        if not l.startswith(' '): cur=l.split()[0]; continue
        m=re.match(r'\s+(\S+)\s+references unplaced static (\S+)',l)
        if not m: continue
        fn,st=m.groups()
        f=cur+'.obj'
        if (f,fn) not in cmp or st in hints: continue
        va=cmp[(f,fn)]
        o=getobj(f)
        for s in o.sections:
            if s.label()==fn and s.is_code:
                for off,sym,typ in s.relocs:
                    if o.symbols[sym].name==st:
                        v=struct.unpack_from('<I',img.bytes_at(va+off,4))[0]
                        hints[st]=v; new+=1; break
    print(' new hints',new)
    if not new: break
print(len(hints))
