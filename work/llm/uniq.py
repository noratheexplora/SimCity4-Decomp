"""Give the classes and structs a local-LLM file defines unique names.

    python work/llm/uniq.py dec/q_<VA>.cpp ...

The model reuses generic names (cThing, cObj) across files, and two inline or
member definitions with the same mangled name collide at link time (LNK2005).
Every struct/class/union defined with a body gets the suffix _<VA>; the
function itself is bound by its code_seg placement, so names don't matter.
Template helpers (Idx, Fill) and the gzcom.h interfaces are left alone.
"""
import re
import sys

KEEP = {'Idx', 'Fill', 'cIGZUnknown'}

for path in sys.argv[1:]:
    va = re.search(r'([0-9A-Fa-f]{8})', path).group(1).upper()
    src = open(path).read()
    names = set(re.findall(r'\b(?:struct|class|union)\s+(\w+)\s*(?::[^{;]*)?\{', src)) - KEEP
    # a free function defined under the code_seg pragma collides the same way
    m = re.search(r'code_seg\("\.text\$[0-9A-Fa-f]{8}"\)\s*\n[^\n(]*?\b(\w+)\s*\(', src)
    if m and '::' not in m.group(0) and m.group(1) not in ('operator', '__stdcall', '__cdecl'):
        names.add(m.group(1))
    names = {n for n in names if not n.endswith('_' + va)}
    for n in sorted(names, key=len, reverse=True):
        src = re.sub(r'\b%s\b' % re.escape(n), '%s_%s' % (n, va), src)
    open(path, 'w', newline='\n').write(src)
    if names:
        print('%s: %s' % (path, ' '.join(sorted(names))))
