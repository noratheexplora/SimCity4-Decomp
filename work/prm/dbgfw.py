"""Why do framework variants fail? python work/prm/dbgfw.py <file> <VA>"""
import os, sys, time
sys.argv, args = sys.argv[:1], sys.argv[1:]
sys.path.insert(0, 'work/prm')
import prm
path, va = args
raw = open(path, encoding='latin-1', newline='').read()
fl = prm.flags_of(raw.split('\n', 1)[0].strip())
print('flags', fl, 'file bytes', len(raw))
sp = prm.split_source(raw, va)
print('preamble bytes', len(sp[0]), 'includes', sp[0].count('#include'))
root = ['b', prm.parse_block(sp[3]), {'pre': sp[0], 'sig': sp[2]}]
base = prm.render(sp, root)
c = prm.Compiler(os.path.splitext(path)[1] or '.cpp', fl)
for n in (1, 4):
    t = time.time()
    objs = c.compile([base] * n)
    print('%d copies: %.2f s, ok %d' % (n, time.time() - t, sum(1 for o in objs if o)))
    print(c.log()[:600])
c.close()
