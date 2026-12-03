"""Find false library placements an integration log reveals.

    python libfalse.py <file.obj> <integrate output> <place/libs/defined.txt> <exclude.txt>

A library (Scion) method placed where its bytes happen to match some other
function is false when a decompiled source defines the class's real method at
another address (LNK2005 "already defined"), or when the source's code refers
to it at another address (BINDING CONFLICT "library defines it at A, code needs
B"). Only methods of classes the source itself defines are considered:
template instantiations with two genuine copies in the original need a
distinct name in the source instead. Prints the exclude.txt lines to add, with
the evidence as the comment; prints nothing if there are none.
"""
import os
import re
import subprocess
import sys

obj, logpath, defpath, exclpath = sys.argv[1:5]
log = open(logpath, encoding='utf-8', errors='replace').read()
# the object's MATCH lines (check.py without options only reads)
log += subprocess.run([sys.executable, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'check.py'), obj],
                      capture_output=True, text=True).stdout
libdef = {}
for line in open(defpath):
    w = line.split()
    if len(w) > 1:
        libdef[w[1]] = int(w[0], 16)
excluded = set(line.split()[0] for line in open(exclpath) if line.strip() and not line.startswith('#'))

# classes the source defines methods of, and where (from check.py's MATCH lines)
defined = {}
classes = set()
# (TAKEN too: the tool runs while the failed file is still integrated)
for m in re.finditer(r'^(?:MATCH|TAKEN) ([0-9A-F]{8})\s+\d+ (\S+)', log, re.M):
    defined.setdefault(m.group(2), int(m.group(1), 16))
    c = re.match(r'\?{1,2}[^@]*@(\w+)@@', m.group(2))
    if c:
        classes.add(c.group(1))


def own_method(name):
    c = re.match(r'\?{1,2}[^@$?]*@(\w+)@@', name)
    return c and c.group(1) in classes and '?$' not in name


out = {}
for m in re.finditer(r'BINDING CONFLICT (\S+): library defines it at 0x([0-9A-F]+), code needs 0x([0-9A-F]+)', log):
    name, lib, need = m.group(1), int(m.group(2), 16), int(m.group(3), 16)
    if own_method(name):
        out[name] = 'library placement 0x%08X; the source refers to it at 0x%08X' % (lib, need)
for name, va in defined.items():
    if name in libdef and libdef[name] != va and own_method(name):
        out[name] = 'library placement 0x%08X; the source defines it at 0x%08X' % (libdef[name], va)
for name in sorted(out):
    if name not in excluded:
        print('%s   # %s (tools/libfalse.py)' % (name, out[name]))
