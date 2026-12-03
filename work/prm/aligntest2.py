import sys, subprocess
sys.path.insert(0, 'work/prm'); sys.path.insert(0, 'tools')
import prm
src = open('dec/gm1058_00448AB0.cpp', encoding='latin-1').read()
D = 'struct Res8ab0 { void* it; bool ok; };'
variants = {
 'ptr+bool (8B)': src,
 'int,int (8B)': src.replace(D, 'struct Res8ab0 { int it; int ok; };'),
 'ptr (4B)': src.replace(D, 'struct Res8ab0 { void* it; };'),
 '3 ints (12B)': src.replace(D, 'struct Res8ab0 { void* it; int ok; int z; };'),
 '4 ints (16B)': src.replace(D, 'struct Res8ab0 { void* it; int ok; int z, w; };'),
 'char[8]': src.replace(D, 'struct Res8ab0 { char b[8]; };'),
 'char[6]': src.replace(D, 'struct Res8ab0 { char b[6]; };'),
 'short x4': src.replace(D, 'struct Res8ab0 { short a,b,c,d; };'),
}
c = prm.Compiler('.cpp', ('flags.rsp', ''))
objs = c.compile(list(variants.values()))
for (k, _), o in zip(variants.items(), objs):
    if not o:
        print(k, 'COMPILE FAILED'); continue
    r = subprocess.run([sys.executable, 'tools/fdiff.py', 'diff', o, '?Load@C8ab0@@QAE_NPAUS8ab0@@@Z', '448AB0'], capture_output=True, text=True)
    print('%-15s aligned=%s' % (k, 'and     esp' in r.stdout))
