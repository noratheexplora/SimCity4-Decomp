# usage: f198_keep.py in.cpp out.cpp VA [VA...]  -- keep only the listed function blocks
import sys,re
src=open(sys.argv[1]).read(); keep=set(v.upper() for v in sys.argv[3:])
parts=re.split(r'(?=#pragma code_seg\()',src)
out=[parts[0]]
for p in parts[1:]:
    m=re.match(r'#pragma code_seg\("\.text\$([0-9A-Fa-f]+)"\)',p)
    if m:
        if m.group(1).upper() in keep: out.append(p)
        else:
            # keep trailing non-function text? drop whole block up to next pragma
            pass
    else:
        out.append(p)
open(sys.argv[2],'w').write(''.join(out))
