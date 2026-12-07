"""Alias names bound to code addresses to whatever really defines that code.

    python mkalias.py <reconstruction dir>

An absolute symbol can't serve both kinds of reference to code: link 7.10
resolves REL32 fix-ups (calls, jumps, adjustor thunks) against it as an RVA but
DIR32 ones (vtable entries) as a VA, so mksyms has to pick one per name (F or
D) and the other kind of reference comes out 0x400000 off. A name whose
address starts a scaffold chunk can instead resolve to that chunk's real
symbol (_sub_XXXXXXXX), which works for both; a name whose address a
decompiled source or the library placement defines under another name (a
stand-in declaration, a folded copy) resolves to that definition. Writes:
  place/alias.rsp          /alternatename:<name>=_sub_<VA>, one per line (link)
  place/alias_reserve.txt  "00000000 X <name>" lines, read by mksyms first,
                           so those names get no absolute symbol
Names that decompiled sources or the library placement define themselves are
left alone (they never reach the absolute symbols anyway).
"""
import os
import re
import sys

ep1 = sys.argv[1]
chunks = set()
tdir = os.path.join(ep1, 'scaffold', 'text')
for fname in os.listdir(tdir):
    if fname.endswith('.c'):
        for m in re.finditer(r'\bvoid sub_([0-9A-F]{8})\(', open(os.path.join(tdir, fname)).read()):
            chunks.add(int(m.group(1), 16))

reserved = set()
for line in open(os.path.join(ep1, 'symbols_src.txt')):
    w = line.split()
    if len(w) > 2 and not w[0].startswith('#'):
        reserved.add(w[2])
for line in open(os.path.join(ep1, 'place', 'libs', 'defined.txt')):
    w = line.split()
    if len(w) > 1:
        reserved.add(w[1])

# code that sources and the library placement define, by address (not the
# copies a source keeps local, "L" in its map: no other object can name them)
local = set()
sdir = os.path.join(ep1, 'place', 'src')
for fname in os.listdir(sdir):
    if fname.endswith('.map'):
        local.update(l.split()[1] for l in open(os.path.join(sdir, fname)) if l.startswith('L '))
defs = {}
for line in open(os.path.join(ep1, 'decompiled.txt')):
    m = re.match(r'([0-9A-F]{8}) +[0-9A-F]+ text +# (\S+)', line)
    if m and m.group(2) not in local:
        defs.setdefault(int(m.group(1), 16), m.group(2))
for line in open(os.path.join(ep1, 'place', 'libs', 'defined.txt')):
    w = line.split()
    if len(w) > 1:
        defs.setdefault(int(w[0], 16), w[1])

alias = {}
for path in ('symbols.txt', os.path.join('place', 'libs', 'externs.txt'), 'symbols_placeholder.txt'):
    full = os.path.join(ep1, path)
    if not os.path.exists(full):
        continue
    for line in open(full):
        w = line.split()
        if len(w) < 3 or w[0].startswith('#') or w[1] not in ('F', 'D'):
            continue
        va = int(w[0], 16)
        # (vector deleting destructors are weak externals defaulting to
        # ??_G in every object that emits a vtable: only an absolute symbol
        # overrides that, an alternate name would lose to it)
        if w[2].startswith('??_E'):
            continue
        if w[2] in reserved or w[2] in alias:
            continue
        if va in chunks:
            target = '_sub_%08X' % va
        elif va in defs and defs[va] != w[2]:
            target = defs[va]
        else:
            continue
        # (link 7.10 misreads a response file with lines much over 2 KB)
        if len(w[2]) + len(target) < 1900:
            alias[w[2]] = target

# (link 7.10 misreads a response file much over ~150 KB, so the lines go into
# several files of at most 100 KB; place/alias.rsp only names them)
parts = [[]]
size = 0
for name, target in sorted(alias.items()):
    line = '"/alternatename:%s=%s"' % (name, target)
    if size + len(line) > 100000:
        parts.append([])
        size = 0
    parts[-1].append(line)
    size += len(line) + 2
for old in os.listdir(os.path.join(ep1, 'place')):
    if re.match(r'alias\d+\.rsp$', old):
        os.remove(os.path.join(ep1, 'place', old))
# (build.bat names exactly 48 files, and link can't nest response files)
if len(parts) > 48:
    sys.exit('mkalias: more than 48 alias files needed; add more to build.bat')
for i in range(48):
    with open(os.path.join(ep1, 'place', 'alias%d.rsp' % i), 'w', newline='\r\n') as f:
        if i < len(parts):
            f.write('\n'.join(parts[i]) + '\n')
if os.path.exists(os.path.join(ep1, 'place', 'alias.rsp')):
    os.remove(os.path.join(ep1, 'place', 'alias.rsp'))
with open(os.path.join(ep1, 'place', 'alias_reserve.txt'), 'w', newline='\r\n') as f:
    f.write('# names aliased to the code at their address (place/alias.rsp, tools/mkalias.py)\n')
    for name in sorted(alias):
        f.write('00000000 X %s\n' % name)
print('%d names aliased (%d to scaffold chunks)' % (len(alias), sum(1 for t in alias.values() if t.startswith('_sub_'))))
