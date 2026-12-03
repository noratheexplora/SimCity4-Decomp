import struct,capstone
d=open('work/reference.exe','rb').read()
pe=struct.unpack_from('<I',d,0x3c)[0]; n=struct.unpack_from('<H',d,pe+6)[0]; so=pe+24+struct.unpack_from('<H',d,pe+20)[0]
secs=[struct.unpack_from('<8sIIII',d,so+40*i) for i in range(n)]
def off(v):
  r=v-0x400000
  for nm,vs,va2,rs,rp in secs:
    if va2<=r<va2+max(vs,rs): return r-va2+rp
md=capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
ins=list(md.disasm(d[off(0x460090):off(0x460090)+3760], 0x460090))
i=0; out=[]; getters=set(); facts=set(); clsfns=set()
def hx(s): return int(s,16)
while i < len(ins):
  a=ins[i]
  # director with OnStart
  if a.mnemonic=='call' and a.op_str.startswith('0x') and i+8<len(ins) and ins[i+1].op_str=='ebp, eax' and ins[i+4].op_str=='0x90e0d4':
    g=hx(a.op_str); getters.add(g)
    out.append('director = GetDirector%06X();' % g)
    out.append('framework->AddDirector(director);')
    out.append('director->OnStart(com);')
    i+=9; continue
  if a.mnemonic=='call' and a.op_str.startswith('0x') and i+3<len(ins) and ins[i+1].op_str=='eax' and ins[i+3].op_str=='0x90e0d4':
    g=hx(a.op_str); getters.add(g)
    out.append('framework->AddDirector(GetDirector%06X());' % g)
    i+=4; continue
  if a.mnemonic=='push' and a.op_str.startswith('0x') and i+4<len(ins) and ins[i+1].mnemonic=='call' and ins[i+2].op_str=='eax' and ins[i+4].op_str=='0x90e133':
    f=hx(a.op_str); g=hx(ins[i+1].op_str); facts.add(f); clsfns.add(g)
    out.append('AddCls(GetClassID%06X(), Create%06X);' % (g,f))
    i+=5; continue
  if a.mnemonic=='push' and a.op_str.startswith('0x') and i+3<len(ins) and ins[i+1].mnemonic=='push' and ins[i+1].op_str.startswith('0x') and ins[i+3].op_str=='0x90e133':
    f=hx(a.op_str); c=hx(ins[i+1].op_str); facts.add(f)
    out.append('AddCls(0x%08X, Create%06X);' % (c,f))
    i+=4; continue
  out.append('// ?? %08X %s %s' % (a.address, a.mnemonic, a.op_str))
  i+=1
open('work/master_body.txt','w').write('\n'.join(out))
open('work/master_decls.txt','w').write('\n'.join(['cRZCOMDllDirector *GetDirector%06X();  // 0x%08X' % (g,g) for g in sorted(getters)] +
  ['uint32_t GetClassID%06X();  // 0x%08X' % (g,g) for g in sorted(clsfns)] +
  ['cIGZUnknown *Create%06X();  // 0x%08X' % (f,f) for f in sorted(facts)]))
print(len(out), len(getters), len(clsfns), len(facts))
