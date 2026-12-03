"""Rebuild reconstruction/scaffold/res/icon_<id>.ico from the original executable.

    python tools/extract_icons.py [work/reference.exe] [out dir]

Each .ico holds the original RT_ICON images with directory entries equal to the
original RT_GROUP_ICON entries, so `rc` (scaffold/simcity4.rc) regenerates
identical icon resources.
"""
import os
import struct
import sys

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
RT_ICON, RT_GROUP_ICON = 3, 14


def resources(data):
    """{(type, name): bytes} of the first language of every resource."""
    pe = struct.unpack_from('<I', data, 0x3C)[0]
    nsec = struct.unpack_from('<H', data, pe + 6)[0]
    optsz = struct.unpack_from('<H', data, pe + 20)[0]
    opt = pe + 24
    rsrc_rva = struct.unpack_from('<I', data, opt + 96 + 8 * 2)[0]          # data directory 2
    secs = []
    for i in range(nsec):
        o = opt + optsz + 40 * i
        vsize, va, rsize, raw = struct.unpack_from('<IIII', data, o + 8)
        secs.append((va, max(vsize, rsize), raw))

    def off(rva):
        for va, size, raw in secs:
            if va <= rva < va + size:
                return raw + rva - va
        raise ValueError('rva %x outside sections' % rva)
    base = off(rsrc_rva)

    def entries(dir_off):
        named, ids = struct.unpack_from('<HH', data, base + dir_off + 12)
        for k in range(named + ids):
            name, target = struct.unpack_from('<II', data, base + dir_off + 16 + 8 * k)
            yield name, target

    out = {}
    for rtype, t1 in entries(0):
        for rname, t2 in entries(t1 & 0x7FFFFFFF):
            for _, t3 in entries(t2 & 0x7FFFFFFF):          # first language
                rva, size = struct.unpack_from('<II', data, base + t3)
                out[(rtype, rname)] = bytes(data[off(rva):off(rva) + size])
                break
    return out


def icons(exe):
    res = resources(open(exe, 'rb').read())
    for (rtype, rid), grp in sorted(res.items()):
        if rtype != RT_GROUP_ICON:
            continue
        _, typ, count = struct.unpack_from('<HHH', grp, 0)
        images = []
        for k in range(count):
            e = grp[6 + 14 * k:6 + 14 * (k + 1)]
            images.append((e[:12], res[(RT_ICON, struct.unpack_from('<H', e, 12)[0])]))
        ico = bytearray(struct.pack('<HHH', 0, typ, count))
        offset = 6 + 16 * count
        for head, img in images:
            ico += head[:8] + struct.pack('<II', len(img), offset)        # size/offset from the real image
            offset += len(img)
        for _, img in images:
            ico += img
        yield rid, bytes(ico)


def main():
    exe = sys.argv[1] if len(sys.argv) > 1 else os.path.join(D, 'work', 'reference.exe')
    out = sys.argv[2] if len(sys.argv) > 2 else os.path.join(D, 'reconstruction', 'scaffold', 'res')
    os.makedirs(out, exist_ok=True)
    n = 0
    for rid, ico in icons(exe):
        open(os.path.join(out, 'icon_%d.ico' % rid), 'wb').write(ico)
        n += 1
    print('wrote %d icons to %s' % (n, out))


if __name__ == '__main__':
    main()
