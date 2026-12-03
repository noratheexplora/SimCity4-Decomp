import subprocess,sys,re,json
def run(va,keyt,valt,pre=""):
    f=f"dec/gm264_{va}.cpp"
    def go(name):
        open(f,"w").write(f"#include <map>\n{pre}\ntemplate class std::map<{keyt},{valt} >;\n// @place {va} {name}\n")
        return subprocess.run(["sh","tools/dec.sh",f],capture_output=True,text=True).stdout
    go("?")
    d=open(f"work/gm264_{va}.obj","rb").read()
    n=[m.decode() for m in set(re.findall(rb'\?\?A[ -~]+',d))]
    if len(n)!=1: print(va,"names",n); return
    r=go(n[0])
    print(va,[l[:60] for l in r.splitlines() if l.startswith(("MATCH","DIFF","=="))][:3])
if __name__=="__main__":
    run(sys.argv[1],sys.argv[2],sys.argv[3],sys.argv[4] if len(sys.argv)>4 else "")
