import sys,struct
sys.path.insert(0,'tools')
from objmatch import load_pe
data,base,secs=load_pe('work/reference.exe')
def rd(va,n):
    rva=va-base
    for name,vs,vsz,rawp,rawsz,fl in secs:
        if vs<=rva<vs+vsz:
            o=rawp+rva-vs
            return data[o:o+n]
for a in sys.argv[1:]:
    kind=a[0]; va=int(a[1:],16)
    if kind=='d': print(a, struct.unpack('<d',rd(va,8))[0])
    elif kind=='f': print(a, struct.unpack('<f',rd(va,4))[0])
    elif kind=='i': print(a, hex(struct.unpack('<I',rd(va,4))[0]))
    elif kind=='x': print(a, rd(va,16).hex())
