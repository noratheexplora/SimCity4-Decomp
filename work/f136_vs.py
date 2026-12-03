import subprocess,re,sys,difflib
sys.path.insert(0,'tools')
from objmatch import load_obj, RELOC_SIZES
import fdiff
def run(va, head, funcs, stem='f136_srch', top=6):
    """funcs: list of (name, source text defining a function whose mangled name starts ?name@ or ?name@ns)."""
    tu=head+'\n'
    for n,s in funcs: tu+=s+'\n'
    open('dec/%s.cpp'%stem,'w').write(tu)
    r=subprocess.run(['sh','tools/dec.sh','dec/%s.cpp'%stem],capture_output=True,text=True)
    errs=[l for l in (r.stdout+r.stderr).splitlines() if 'error' in l]
    if errs: print('COMPILE ERRORS', errs[:4])
    ref=fdiff.ref_bytes(va,3000)
    res=[]
    names=[n for n,_ in funcs]
    for sec in load_obj('work/%s.obj'%stem):
        if not sec['chars']&0x20: continue
        for _,n in sec['syms']:
            m=re.search(r'(V\d+)@',n)
            if m and m.group(1) in names and '?' in n:
                code=sec['bytes']
                masks=set()
                for off,typ in sec['relocs']:
                    for k in range(RELOC_SIZES.get(typ,4)): masks.add(va+off+k)
                mine=[t for _,_,t in fdiff.lines(code,va,masks)]
                rl=[t for _,_,t in fdiff.lines(ref[:len(code)+24],va,masks)][:len(mine)+6]
                sm=difflib.SequenceMatcher(None,rl,mine,autojunk=False)
                same=sum(b.size for b in sm.get_matching_blocks())
                exact = code==ref[:len(code)] if not masks else all(code[i]==ref[i] or (va+i) in masks for i in range(len(code)))
                res.append((len(rl)+len(mine)-2*same,len(code),m.group(1),exact))
    if not res: print(r.stdout[-1500:])
    res.sort()
    for x in res[:top]: print(x)
    return res

import re as _re
def normdiff(objpath, sym, va):
    """diff count ignoring register names and stack offsets"""
    for sec in load_obj(objpath):
        if any(n==sym for _,n in sec['syms']) and sec['chars']&0x20: break
    code=sec['bytes']; masks=set()
    for off,typ in sec['relocs']:
        for k in range(RELOC_SIZES.get(typ,4)): masks.add(va+off+k)
    def nm(t): 
        t=_re.sub(r'\b(e?[abcd]x|e?[sd]i|e?bp|[abcd][lh])\b','R',t)
        t=_re.sub(r'0x[0-9a-f]+','N',t)
        return t
    mine=[nm(t) for _,_,t in fdiff.lines(code,va,masks)]
    ref=[nm(t) for _,_,t in fdiff.lines(fdiff.ref_bytes(va,len(code)+24),va,masks)][:len(mine)+6]
    sm=difflib.SequenceMatcher(None,ref,mine,autojunk=False)
    same=sum(b.size for b in sm.get_matching_blocks())
    return len(ref)+len(mine)-2*same

def normshow(objpath, sym, va, ctx=1):
    for sec in load_obj(objpath):
        if any(n==sym for _,n in sec['syms']) and sec['chars']&0x20: break
    code=sec['bytes']; masks=set()
    for off,typ in sec['relocs']:
        for k in range(RELOC_SIZES.get(typ,4)): masks.add(va+off+k)
    def nm(t):
        t=_re.sub(r'\b(e?[abcd]x|e?[sd]i|e?bp|[abcd][lh])\b','R',t)
        t=_re.sub(r'0x[0-9a-f]+','N',t)
        return t
    mine=[nm(t) for _,_,t in fdiff.lines(code,va,masks)]
    ref=[nm(t) for _,_,t in fdiff.lines(fdiff.ref_bytes(va,len(code)+24),va,masks)][:len(mine)+6]
    for l in difflib.unified_diff(ref,mine,'orig','mine',lineterm='',n=ctx): print(l)

def normrank(objpath, va, prefix_re=r'(V\d+)@', top=6):
    """rank every V<n> function in an object by register/offset-masked diff"""
    out=[]
    for sec in load_obj(objpath):
        if not sec['chars']&0x20: continue
        for _,n in sec['syms']:
            m=re.search(prefix_re,n)
            if m and '?' in n:
                out.append((normdiff(objpath,n,va),m.group(1)))
    out.sort()
    return out[:top]
