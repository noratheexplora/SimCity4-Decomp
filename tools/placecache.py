"""Which placed objects must be redone after drops.txt / hhdrops.txt changed (used by tools/sync.py).

build.bat used to run objplace on every source object on every build (about 7,600 process starts, most
of a 2-3 minute build), because objplace -drops/-hhdrops reads lists that change with every integration.
But a name added to or removed from those lists only changes the placement of an object that defines
that name. This module reads the COFF symbol tables of the unplaced objects (obj/srcraw, cached by size
and mtime in work/placecache.json) and returns the objects that define any of the changed names.

    stale_for(names, srcraw_dir) -> set of object stems
"""
import json, os, struct

CACHE = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'work', 'placecache.json')


def coff_names(path):
    """Defined and referenced external names of a COFF object (a superset is safe)."""
    data = open(path, 'rb').read()
    if len(data) < 20:
        return set()
    _, nsec, _, symptr, nsym, _, _ = struct.unpack_from('<HHIIIHH', data, 0)
    if symptr == 0 or symptr + 18 * nsym > len(data):
        return set()
    strtab = symptr + 18 * nsym
    out = set()
    i = 0
    while i < nsym:
        off = symptr + 18 * i
        raw = data[off:off + 8]
        naux = data[off + 17]
        sclass = data[off + 16]
        if raw[:4] == b'\0\0\0\0':
            p = strtab + struct.unpack_from('<I', raw, 4)[0]
            e = data.find(b'\0', p)
            nm = data[p:e].decode('latin1')
        else:
            nm = raw.rstrip(b'\0').decode('latin1')
        if sclass == 2:         # IMAGE_SYM_CLASS_EXTERNAL
            out.add(nm)
        i += 1 + naux
    return out


def _load():
    try:
        return json.load(open(CACHE))
    except (OSError, ValueError):
        return {}


def stale_for(names, srcraw_dir):
    names = set(names)
    cache = _load()
    out = set()
    new = {}
    for f in os.listdir(srcraw_dir) if os.path.isdir(srcraw_dir) else []:
        if not f.lower().endswith('.obj'):
            continue
        p = os.path.join(srcraw_dir, f)
        st = os.stat(p)
        key = '%d:%d' % (st.st_size, int(st.st_mtime))
        c = cache.get(f)
        if c and c[0] == key:
            syms = c[1]
        else:
            syms = sorted(coff_names(p))
        new[f] = [key, syms]
        if names.intersection(syms):
            out.add(os.path.splitext(f)[0])
    json.dump(new, open(CACHE, 'w'))
    return out
