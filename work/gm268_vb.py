import subprocess,sys,re
va=sys.argv[1]; kw=sys.argv[2]
f=f"dec/gm268_{va}.cpp"
def go(name):
    open(f,"w").write(f"#include <vector>\ntemplate class std::vector<bool>;\n// @place {va} {name}\n")
    return subprocess.run(["sh","tools/dec.sh",f],capture_output=True,text=True).stdout
go("?")
d=open(f"work/gm268_{va}.obj","rb").read()
n=sorted(set(m.decode() for m in re.findall(rb'\?[A-Za-z0-9_@?$]+',d)))
for x in n:
    if re.search(kw,x):
        l=[l[:40] for l in go(x).splitlines() if l.startswith(("MATCH","DIFF"))][:1]
        print(x[:60],l)
        if l and l[0].startswith("MATCH"): break
