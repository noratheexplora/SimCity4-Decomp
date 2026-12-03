"""Keep every COMDAT that decompiled sources place at an original address.

    python mkincludes.py <reconstruction dir>

The link uses /OPT:REF, which discards a COMDAT nothing references. A placed
COMDAT whose only users are themselves still scaffold or library code (say a
template member that only an unmatched vtable points at) would then vanish,
leaving a hole the scaffold no longer fills (its range is recorded as coming
from source). Library placements are kept by place/libs/includes.txt; this
writes the same for sources: /INCLUDE:<name> for every "S" line of
place/src/*.map, except names an "L" line made local (no longer COMDATs).
Writes place/srcinc0.rsp .. srcinc5.rsp (link 7.10 misreads response
files much over ~150 KB, so each stays under 100 KB; all are always written).
"""
import os
import re
import sys

ep1 = sys.argv[1]
mapdir = os.path.join(ep1, 'place', 'src')
names = set()
local = set()
for fname in os.listdir(mapdir):
    if not fname.endswith('.map'):
        continue
    for line in open(os.path.join(mapdir, fname)):
        w = line.split()
        # (code and constants only: .bss/.data placements include function-
        # local statics, which are not external and can't be /INCLUDEd)
        # (and ordinary external names only: not section names like .rdata or
        # compiler-made statics like _$E4 and __ehhandler$...)
        if len(w) >= 3 and w[0] == 'S' and w[2].startswith(('.text$', '.rdata$')) \
                and re.match(r'\?|_[A-Za-z]\w*$', w[1]) \
                and not re.search(r'@\?[0-9A-P]+@?\?\?', w[1]):   # (function-local statics: ?x@?1??F@@... or ?x@?1@??F...)
            names.add(w[1])
        elif len(w) >= 2 and w[0] == 'L':
            local.add(w[1])
lines = ['/INCLUDE:%s' % n for n in sorted(names - local) if len(n) < 1900]
NPARTS = 12    # build.bat reads place/srcinc0.rsp .. srcinc11.rsp (6 until 15 Nov: q_d52 hit the limit)
parts = [[] for _ in range(NPARTS)]
i = size = 0
for line in lines:
    if size + len(line) + 2 > 100000:
        i += 1
        size = 0
        if i == NPARTS:
            sys.exit('mkincludes: more than %d include files needed; add one to build.bat' % NPARTS)
    parts[i].append(line)
    size += len(line) + 2
for i, part in enumerate(parts):
    with open(os.path.join(ep1, 'place', 'srcinc%d.rsp' % i), 'w', newline='\r\n') as f:
        f.write(''.join(l + '\n' for l in part))
print('%d placed source COMDATs kept' % len(lines))
