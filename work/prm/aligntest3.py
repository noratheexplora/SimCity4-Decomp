import sys, subprocess
sys.path.insert(0, 'work/prm'); sys.path.insert(0, 'tools')
import prm
src = open('dec/gm1058_00448AB0.cpp', encoding='latin-1').read()
A='Res8ab0 out;\n                    p->Insert(&out, &obj);'
variants = {
 'addr-taken 8B': src,
 'not addr-taken 8B': src.replace(A, 'Res8ab0 out; out.it = obj; out.ok = 1; p->Insert(0, (void**)out.it);'),
 'by value arg 8B': src.replace(A, 'Res8ab0 out; out.it = obj; out.ok = 1; extern void ByVal8(Res8ab0); ByVal8(out);'),
}
c = prm.Compiler('.cpp', ('flags.rsp', ''))
objs = c.compile(list(variants.values()))
for (k, _), o in zip(variants.items(), objs):
    if not o:
        print(k, 'COMPILE FAILED'); continue
    r = subprocess.run([sys.executable, 'tools/fdiff.py', 'diff', o, '?Load@C8ab0@@QAE_NPAUS8ab0@@@Z', '448AB0'], capture_output=True, text=True)
    print('%-18s aligned=%s' % (k, 'and     esp' in r.stdout))
