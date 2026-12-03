# Placement collision check (main, 25 Nov): ovx.py <old ranges.txt> <new ranges.txt> prints exclude.txt lines for library
# sections the new placement puts over integrated source ranges (reconstruction/decompiled.txt) that the old one did not. Loop:
# append to reconstruction/place/exclude.txt, rerun tools/sync_place.sh, repeat until empty. Then bind names old placed and new
# does not (address from old defined.txt) in reconstruction/symbols.txt, and drop symbols.txt/symbols_placeholder.txt lines for
# names the new placement defines.
import re,bisect,sys
def load_dec():
    d=[]
    for l in open('reconstruction/decompiled.txt',encoding='latin1'):
        m=re.match(r'([0-9A-F]{8}) ([0-9A-F]+) (\w+)\s+#\s*(\S+)\s+(\S+)',l)
        if m: d.append((int(m[1],16),int(m[2],16),m[4],m[5]))
    d.sort(); return d
def ovl(rfile,dec):
    st=[x[0] for x in dec]; out=set()
    for l in open(rfile):
        m=re.match(r'([0-9A-F]{8}) ([0-9A-F]+) (\w+)\s+#\s*(\S+) (\S+?):(\S+)',l)
        if not m: continue
        a,s,kind,name=int(m[1],16),int(m[2],16),m[3],m[6]
        i=bisect.bisect_right(st,a+s-1)-1
        while i>=0 and dec[i][0]+dec[i][1]>a:
            if dec[i][0]<a+s and (kind=='text' or dec[i][2]!=name): out.add((name,'%08X %s %s'%(a,dec[i][2][:40],dec[i][3])))
            i-=1
    return out
dec=load_dec()
old={n for n,_ in ovl(sys.argv[1],dec)}
for n,why in sorted(ovl(sys.argv[2],dec)):
    if n not in old: print('%s   # main 25 Nov: placement collides with integrated %s\r'%(n,why))
