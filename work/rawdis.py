import struct,sys,capstone
d=open('work/reference.exe','rb').read()
pe=struct.unpack_from('<I',d,0x3c)[0]; n=struct.unpack_from('<H',d,pe+6)[0]; so=pe+24+struct.unpack_from('<H',d,pe+20)[0]
secs=[struct.unpack_from('<8sIIII',d,so+40*i) for i in range(n)]
def off(v):
  r=v-0x400000
  for nm,vs,va2,rs,rp in secs:
    if va2<=r<va2+max(vs,rs): return r-va2+rp
lo,hi=int(sys.argv[1],16),int(sys.argv[2],16)
md=capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
for i in md.disasm(d[off(lo):off(hi)], lo): print('  %08X  %s %s'%(i.address,i.mnemonic,i.op_str))
