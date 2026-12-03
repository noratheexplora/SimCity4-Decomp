# inlinecls.py spec_in.py spec_out.py : turn external inline-constructed factories into classes
import struct,sys,re,capstone
d=open('work/reference.exe','rb').read()
pe=struct.unpack_from('<I',d,0x3c)[0]; n=struct.unpack_from('<H',d,pe+6)[0]; so=pe+24+struct.unpack_from('<H',d,pe+20)[0]
secs=[struct.unpack_from('<8sIIII',d,so+40*i) for i in range(n)]
def off(v):
  r=v-0x400000
  for nm,vs,va2,rs,rp in secs:
    if va2<=r<va2+max(vs,rs): return r-va2+rp
text=secs[0]; tlo=text[2]+0x400000; thi=tlo+text[1]
def u32(v): return struct.unpack_from('<I',d,off(v))[0]
md=capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
def parse(fva):
  ins=list(md.disasm(d[off(fva):off(fva)+80], fva))
  size=None; vptr=None; stores=[]; regs={}
  for i in ins:
    if i.mnemonic=='push' and size is None: size=int(i.op_str,16)
    if i.mnemonic=='xor' and len(set(i.op_str.split(', ')))==1: regs[i.op_str.split(',')[0]]=0
    if i.mnemonic=='or' and i.op_str.endswith('0xffffffff'): regs[i.op_str.split(',')[0]]=-1
    m=re.match(r'(dword|byte|word) ptr \[eax(?: \+ (\w+))?\], (\w+)', i.op_str)
    if i.mnemonic=='mov' and m:
      o=int(m.group(2),0) if m.group(2) else 0
      v=m.group(3)
      R={'cl':'ecx','cx':'ecx','dl':'edx','dx':'edx','al':'eax','bl':'ebx'}
      val=int(v,0) if v[0].isdigit() else regs.get(R.get(v,v), None)
      if o==0 and m.group(1)=='dword': vptr=val
      else: stores.append((o,{'dword':4,'byte':1,'word':2}[m.group(1)],val))
    if i.mnemonic=='ret': break
  return size,vptr,stores
spec={}; exec(open(sys.argv[1]).read(), spec)
items=[]
for e in spec['externs']:
  m=re.match(r'cIGZUnknown \*CreateClass([0-9A-F]{8})\(\);  // 0x([0-9A-F]{8}) \(an inline', e)
  if m: items.append((int(m.group(1),16), int(m.group(2),16)))
parsed={}
for c,fva in items: parsed[(c,fva)]=parse(fva)
vptrs=set(p[1] for p in parsed.values() if p[1])
# any .rdata address that code refers to also ends a vtable
rd=[x for x in secs if x[0].startswith(b'.rdata')][0]
rlo=rd[2]+0x400000; rhi=rlo+rd[1]
tb=d[text[4]:text[4]+text[3]]
for i in range(len(tb)-3):
  v=struct.unpack_from('<I',tb,i)[0]
  if rlo<=v<rhi and v%4==0: vptrs.add(v)
classes=[]; facts=[]; bad=[]
for (c,fva),(size,vptr,stores) in parsed.items():
  if not vptr or any(v is None for o,s,v in stores): bad.append((c,fva)); continue
  # vtable length
  k=0
  while True:
    a=vptr+4*k
    if k>0 and a in vptrs: break
    t=u32(a)
    if not (tlo<=t<thi): break
    k+=1
  name='cClass%08X_%06X' % (c,vptr & 0xFFFFFF)
  mem=[]; init=[]; pos=4
  for o,s,v in sorted(stores):
    if o>pos: mem.append('\tuint8_t pad%02X[%d];' % (pos,o-pos))
    t={4:'int32_t' if v==-1 else 'uint32_t',1:'bool' if v in (0,1) else 'uint8_t',2:'uint16_t'}[s]
    mem.append('\t%s m%02X;' % (t,o)); pos=o+s
  if size>pos: mem.append('\tuint8_t pad%02X[%d];' % (pos,size-pos))
  for o,s,v in stores:
    init.append('m%02X(%s)' % (o, 'false' if s==1 and v==0 else ('true' if s==1 and v==1 else str(v))))
  virt=['\tvirtual bool QueryInterface(uint32_t iid, void **outPtr);','\tvirtual uint32_t AddRef();','\tvirtual uint32_t Release();']+['\tvirtual void Unknown%02d();' % j for j in range(3,k)]
  classes.append('// vtable 0x%08X\nclass %s : public cIGZUnknown\n{\npublic:\n\t%s()%s {}\n%s\nprivate:\n%s\n};\n' % (vptr,name,name,(' : '+', '.join(init)) if init else '', '\n'.join(virt), '\n'.join(mem)))
  facts.append('#pragma code_seg(".text$%08X")\nstatic cIGZUnknown *CreateClass%08X()\n{\n\treturn new %s;\n}\n' % (fva,c,name))
src=open(sys.argv[1]).read()
done=set((c,f) for (c,f) in parsed if (c,f) not in bad)
newext=[e for e in spec['externs'] if not any(('CreateClass%08X();' % c) in e for c,f in done)]
out=src+'\nexterns=%r\n' % (newext + ['\n'.join(classes)])
out+='\nextra_factories=%r\n' % '\n'.join(facts)
open(sys.argv[2],'w').write(out)
print(len(done),'classes,',len(bad),'skipped', bad)
