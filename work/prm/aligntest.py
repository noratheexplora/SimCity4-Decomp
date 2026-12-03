"""Which source feature makes cl 7.1 align the frame (and esp,-8)? python work/prm/aligntest.py"""
import sys, re, subprocess
sys.path.insert(0, 'work/prm'); sys.path.insert(0, 'tools')
import prm
src = open('dec/gm1058_00448AB0.cpp', encoding='latin-1').read()
flags = prm.flags_of(src.split('\n', 1)[0].strip()) if src.startswith('//') and 'flags' in src.split('\n',1)[0] else ('flags.rsp', '')
variants = {
 'base': src,
 'no_out_local': src.replace('Res8ab0 out;\n                    p->Insert(&out, &obj);', 'p->Insert(0, &obj);'),
 'no_obj_addr': src.replace('void* obj = 0;', 'static void* obj; obj = 0;'),
 'ver_int': src.replace('unsigned short ver;', 'unsigned int ver;'),
 'cnt_static': src.replace('unsigned cnt;', 'static unsigned cnt;'),
 'bool_int': src.replace('struct Res8ab0 { void* it; bool ok; };', 'struct Res8ab0 { void* it; int ok; };'),
}
c = prm.Compiler('.cpp', flags)
objs = c.compile(list(variants.values()))
for (k, _), o in zip(variants.items(), objs):
    if not o:
        print(k, 'COMPILE FAILED'); continue
    r = subprocess.run([sys.executable, 'tools/fdiff.py', 'diff', o, '?Load@C8ab0@@QAE_NPAUS8ab0@@@Z', '448AB0'], capture_output=True, text=True)
    al = 'and     esp' in r.stdout or 'and esp' in r.stdout
    print('%-14s aligned=%s  %s' % (k, al, r.stdout.splitlines()[0] if r.stdout else r.stderr[:80]))
