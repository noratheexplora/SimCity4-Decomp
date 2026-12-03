# print stack slot maps of every function in a /FAs listing: f202_map.py x.asm [filter]
import sys, re, collections
txt = open(sys.argv[1]).read()
flt = sys.argv[2] if len(sys.argv) > 2 else ''
for m in re.finditer(r'^(\S+)\s+PROC NEAR', txt, re.M):
    name = m.group(1)
    if flt not in name: continue
    ts = txt.rfind('SEGMENT', 0, m.start())
    d = collections.defaultdict(list)
    for l in txt[ts:m.start()].splitlines():
        mm = re.match(r'(\S+)\s*=\s*(-?\d+)', l)
        if mm:
            d[int(mm.group(2))].append(re.sub(r'\$\d+$', '', mm.group(1)).lstrip('_').rstrip('$'))
    e = txt.index('ENDP', m.end())
    body = txt[m.end():e]
    fr = re.search(r'sub\s+esp, (\d+)', body)
    print('== %s frame %s' % (name, fr.group(1) if fr else '-'))
    for k in sorted(d):
        print('  %5s %s' % (hex(k), ' '.join(d[k])))
