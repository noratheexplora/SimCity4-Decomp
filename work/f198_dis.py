import sys,struct,capstone
d=open(sys.argv[1],'rb').read()
want=sys.argv[2] if len(sys.argv)>2 else None
ns=struct.unpack_from('<H',d,2)[0]; sym=struct.unpack_from('<I',d,8)[0]; nsym=struct.unpack_from('<I',d,12)[0]; opt=struct.unpack_from('<H',d,16)[0]
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
strtab=sym+18*nsym
Z=bytes([0])
def cstr(off):
    e=d.index(Z,strtab+off); return d[strtab+off:e].decode()
def name(o):
    t=o.rstrip(Z).decode()
    if t.startswith('/'):
        return cstr(int(t[1:]))
    return t
for i in range(ns):
    h=20+opt+40*i
    nm=name(d[h:h+8])
    sz=struct.unpack_from('<I',d,h+16)[0]; ptr=struct.unpack_from('<I',d,h+20)[0]
    if nm.startswith('.debug') or nm.startswith('.drect') or sz==0: continue
    if want and want not in nm: continue
    print('==',nm,sz)
    code=d[ptr:ptr+sz]
    for ins in md.disasm(code,0):
        print('%04x  %s %s'%(ins.address,ins.mnemonic,ins.op_str))
