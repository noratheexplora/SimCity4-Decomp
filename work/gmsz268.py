import subprocess,sys,re
# usage: gmsz268.py VA "headers" "template class std::vector<{S}>;" kw [sizes]
def run(va,hdr,inst,kw,sizes):
    f=f"dec/gm268_{va}.cpp"
    for N in sizes:
        pre=f"{hdr}\n"+("" if "struct SS" in hdr else f"struct SS{{char d[{N}];}};\n")
        ins=inst.replace("{S}","SS")
        def go(name):
            open(f,"w").write(f"{pre}{ins}\n// @place {va} {name}\n")
            return subprocess.run(["sh","tools/dec.sh",f],capture_output=True,text=True).stdout
        go("?")
        d=open(f"work/gm268_{va}.obj","rb").read()
        n=sorted(set(m.decode() for m in re.findall(rb'\?[A-Za-z0-9_@?$]+',d)))
        n=[x for x in n if re.search(kw,x)]
        for x in n:
            r=go(x)
            l=[l[:70] for l in r.splitlines() if l.startswith(("MATCH","DIFF"))][:1]
            if l and l[0].startswith("MATCH"):
                print("MATCH",va,N,x); return
            best=l; print("  ",x[:60],l[0][:20] if l else "")
        print(va,N,len(n),best if n else "")
run(sys.argv[1],sys.argv[2],sys.argv[3],sys.argv[4],[int(x) for x in sys.argv[5].split(",")])
