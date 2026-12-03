# Generate a COM director source file from a spec: python gendir.py spec.py out.cpp
# spec keys: comment, name, factories [(clsid, factory VA, size or None, base offset, ctor VA)],
# ctor, id, idva, and optionally: o1 (default True), externs, extern_names {VA: name},
# methods, ctor_pre, ctor_body (replaces the AddCls list), extra (code after
# GetDirectorID), extra_factories (code before the constructor), getter (VA),
# id_external (GetDirectorID supplied elsewhere), skip_factories (VAs not to define).
import sys

spec = {}
exec(open(sys.argv[1]).read(), spec)
o = []
o.append('// flags: o1' if spec.get('o1', True) else '')
o.append(spec['comment'])
o.append('#include "GZCOMDirectorSupport.h"\n')
for e in spec.get('externs', []):
    o.append(e)
if spec.get('externs'):
    o.append('')
skip = spec.get('skip_factories', ())
declared = set()
args = spec.get('ctor_args', {})
for clsid, va, size, off, ctor in spec['factories']:
    if size is None or va in skip or va in declared:
        continue
    declared.add(va)
    if va in args:
        o.append('DECLARE_OPAQUE_CLASS_ARG(cClass%08X_%06X, 0x%X)   // constructor 0x%08X' % (clsid, ctor, size, ctor))
    elif off:
        o.append('DECLARE_OPAQUE_CLASS_AT(cClass%08X_%06X, 0x%X, 0x%X)   // constructor 0x%08X' % (clsid, ctor, size, off, ctor))
    else:
        o.append('DECLARE_OPAQUE_CLASS(cClass%08X_%06X, 0x%X)   // constructor 0x%08X' % (clsid, ctor, size, ctor))
D = spec['name']
o.append('\nclass %s : public cRZCOMDllDirector\n{\npublic:\n\t%s();' % (D, D))
for m in spec.get('methods', []):
    o.append('\t' + m)
o.append('\tvirtual uint32_t GetDirectorID() const;\n};\n')


def factory_name(clsid, va):
    for c2, v2, s2, o2, ct2 in spec['factories']:
        if v2 == va and s2 is not None and v2 not in skip:
            return 'CreateClass%08X' % c2
    return spec.get('extern_names', {}).get(va, 'CreateClass%08X' % clsid)


done = set()
for clsid, va, size, off, ctor in spec['factories']:
    if size is None or va in done or va in skip:
        continue
    done.add(va)
    arg = '(0x%X)' % args[va] if va in args else ''
    o.append('#pragma code_seg(".text$%08X")\nstatic cIGZUnknown *CreateClass%08X()\n{\n\treturn new cClass%08X_%06X%s;\n}\n'
             % (va, clsid, clsid, ctor, arg))
if spec.get('extra_factories'):
    o.append(spec['extra_factories'])
o.append('#pragma code_seg(".text$%08X")\n%s::%s()\n{' % (spec['ctor'], D, D))
for line in spec.get('ctor_pre', []):
    o.append('\t' + line)
if 'ctor_body' in spec:
    for line in spec['ctor_body']:
        o.append('\t' + line)
else:
    for clsid, va, size, off, ctor in spec['factories']:
        o.append('\tAddCls(0x%08X, %s);' % (clsid, factory_name(clsid, va)))
o.append('}\n')
if not spec.get('id_external'):
    o.append('#pragma code_seg(".text$%08X")\nuint32_t %s::GetDirectorID() const\n{\n\treturn 0x%08X;\n}\n'
             % (spec['idva'], D, spec['id']))
for extra in spec.get('extra', []):
    o.append(extra)
if spec.get('getter'):
    o.append('#pragma code_seg(".text$%08X")\ncRZCOMDllDirector *Get%s()\n{\n\tstatic %s sDirector;\n\treturn &sDirector;\n}\n'
             % (spec['getter'], D[1:], D))
o.append('#pragma code_seg()')
open(sys.argv[2], 'w').write('\n'.join(o) + '\n')
