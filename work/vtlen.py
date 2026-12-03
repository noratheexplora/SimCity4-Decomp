import struct,sys
d=open('work/reference.exe','rb').read()
pe=struct.unpack_from('<I',d,0x3c)[0]; n=struct.unpack_from('<H',d,pe+6)[0]; so=pe+24+struct.unpack_from('<H',d,pe+20)[0]
secs=[struct.unpack_from('<8sIIII',d,so+40*i) for i in range(n)]
def off(v):
  r=v-0x400000
  for nm,vs,va2,rs,rp in secs:
    if va2<=r<va2+max(vs,rs): return r-va2+rp
text=secs[0]; tlo=text[2]+0x400000; thi=tlo+text[1]
rd=[x for x in secs if x[0].startswith(b'.rdata')][0]; rlo=rd[2]+0x400000; rhi=rlo+rd[1]
tb=d[text[4]:text[4]+text[3]]
refs=set()
for i in range(len(tb)-3):
  v=struct.unpack_from('<I',tb,i)[0]
  if rlo<=v<rhi and v%4==0: refs.add(v)
def u32(v): return struct.unpack_from('<I',d,off(v))[0]
def length(vp):
  k=0
  while True:
    a=vp+4*k
    if k>0 and a in refs: return k
    t=u32(a)
    if not (tlo<=t<thi): return k
    k+=1
for a in sys.argv[1:]:
  vp=int(a,16); L=length(vp); print('%08X %d %s' % (vp,L,' '.join('%06X'%u32(vp+4*i) for i in range(L))))
