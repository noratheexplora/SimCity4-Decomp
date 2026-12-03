import sys,struct
d=open('work/reference.exe','rb').read()
pe=struct.unpack_from('<I',d,0x3c)[0]; n=struct.unpack_from('<H',d,pe+6)[0]; so=pe+24+struct.unpack_from('<H',d,pe+20)[0]
secs=[struct.unpack_from('<8sIIII',d,so+40*i) for i in range(n)]
t=int(sys.argv[1],16); pat=struct.pack('<I',t)
for nm,vs,va,rs,rp in secs:
    if nm.startswith(b'.text'):
        i=0
        while True:
            i=d.find(pat,rp+i if False else rp,rp+rs) if False else d.find(pat,rp+i,rp+rs)
            if i<0: break
            print('%08X'%(0x400000+va+(i-rp)))
            i=i-rp+1
