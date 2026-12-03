# autospec.py <ctor VA> : print the factories (clsid, factory VA, size, base offset, ctor VA[, allocator VA])
import struct,sys,capstone
d=open('work/reference.exe','rb').read()
pe=struct.unpack_from('<I',d,0x3c)[0]; n=struct.unpack_from('<H',d,pe+6)[0]; so=pe+24+struct.unpack_from('<H',d,pe+20)[0]
secs=[struct.unpack_from('<8sIIII',d,so+40*i) for i in range(n)]
def off(v):
  r=v-0x400000
  for nm,vs,va2,rs,rp in secs:
    if va2<=r<va2+max(vs,rs): return r-va2+rp
md=capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
def dis(va, n=400):
  o=off(va); return list(md.disasm(d[o:o+n], va))
ctor=int(sys.argv[1],16)
pushes=[]; facts=[]
for ins in dis(ctor, 4000):
  if ins.mnemonic=='push': pushes.append(int(ins.op_str,16) if ins.op_str.startswith('0x') else ins.op_str)
  if ins.mnemonic=='call' and ins.op_str in ('0x90e133','0x90e160'):
    facts.append((pushes[-1], pushes[-2], ins.op_str=='0x90e160')); pushes=[]
  if ins.mnemonic=='ret': break
out=[]
for clsid,fva,t2 in facts:
  if not isinstance(clsid,int):
    out.append('# computed clsid (%s), factory 0x%X' % (clsid,fva)); continue
  size=None; offv=0; c=None; alloc=None; arg=None
  for ins in dis(fva, 80):
    if ins.mnemonic=='push' and ins.op_str.startswith('0x') and size is None: size=int(ins.op_str,16)
    elif ins.mnemonic=='push' and alloc is not None and c is None: arg=ins.op_str
    if ins.mnemonic in ('call','jmp') and ins.op_str.startswith('0x'):
      t=int(ins.op_str,16)
      if fva < t < fva+80: pass
      elif alloc is None: alloc=t
      elif c is None: c=t
    if ins.mnemonic=='add' and ins.op_str.startswith('eax, ') and ins.op_str[5:].strip()[0].isdigit():
      offv=int(ins.op_str.split(',')[1],0)
    if ins.mnemonic=='lea' and 'eax +' in ins.op_str:
      offv=int(ins.op_str.split('+')[1].strip(' ]'),16)
    if ins.mnemonic=='ret': break
  extra = '' if alloc==0x5e55e0 else ',0x%X' % (alloc or 0)
  out.append('(0x%08X,0x%X,0x%X,0x%X,0x%X%s)%s%s' % (clsid,fva,size or 0,offv,c or 0, extra, '  # type2' if t2 else '', '  # ctor arg %s' % arg if arg else ''))
print('factories=[' + ',\n '.join(out) + ']')
