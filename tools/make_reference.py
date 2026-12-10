"""Build the comparison target from an installed SimCity 4 executable.

The Steam release is wrapped by SteamStub: the wrapper appended a .bind section
and redirected the entry point to it; the original image is otherwise untouched
(.text is not encrypted). Unwrapping strips the .bind section header and data,
restores the original entry point and clears the checksum (the linker leaves it
0 without /RELEASE).

Copies distributed without the wrapper (GOG, retail discs) carry the same
sections; the GOG 1.1.641 copy differs only in header bytes the Steam tool
zeroed (DOS stub, Rich header, and the linker's Intel C++ compile records between
the section table and the first section). They are used as they are, or with
those header bytes and/or the PE checksum zeroed, whichever matches. Whatever
the source, the result must hash to REFERENCE_SHA256.

    python make_reference.py <SimCity 4.exe> <reference.exe>

`./sc4 setup` does this from the installed game (it finds the Steam install, or asks).
"""
import hashlib
import struct
import sys

ORIGINAL_ENTRY_RVA = 0x5F15DC  # WinMainCRTStartup, located by its VS2003 prologue
REFERENCE_SHA256 = 'ac4b612d44dd3f39a31993bf03cae43d1118ed09ab00e85e5839e7b29d98c0d1'


def _headers(data):
    pe = struct.unpack_from('<I', data, 0x3C)[0]
    if data[:2] != b'MZ' or data[pe:pe + 4] != b'PE\0\0':
        raise ValueError('not a Windows executable')
    nsec = struct.unpack_from('<H', data, pe + 6)[0]
    optsz = struct.unpack_from('<H', data, pe + 20)[0]
    opt = pe + 24
    return pe, nsec, opt, opt + optsz


def section_names(blob):
    _, nsec, _, sectab = _headers(blob)
    return [blob[sectab + 40 * i:sectab + 40 * i + 8].rstrip(b'\0').decode('latin1') for i in range(nsec)]


def is_wrapped(blob):
    """True for the Steam release (SteamStub adds a .bind section)."""
    return '.bind' in section_names(blob)


def unwrap(blob):
    """The Steam exe's bytes -> the unwrapped image's bytes (ValueError if it is not wrapped)."""
    data = bytearray(blob)
    pe, nsec, opt, sectab = _headers(data)
    last = sectab + 40 * (nsec - 1)
    if data[last:last + 8].rstrip(b'\0') != b'.bind':
        raise ValueError('last section is not .bind: not the Steam (SteamStub) executable')
    bind_raw = struct.unpack_from('<I', data, last + 20)[0]
    bind_va = struct.unpack_from('<I', data, last + 12)[0]
    data[last:last + 40] = b'\0' * 40
    struct.pack_into('<H', data, pe + 6, nsec - 1)
    struct.pack_into('<I', data, opt + 16, ORIGINAL_ENTRY_RVA)
    struct.pack_into('<I', data, opt + 56, bind_va)      # SizeOfImage
    struct.pack_into('<I', data, opt + 64, 0)            # CheckSum
    return bytes(data[:bind_raw])


def without_checksum(blob):
    data = bytearray(blob)
    _, _, opt, _ = _headers(data)
    struct.pack_into('<I', data, opt + 64, 0)
    return bytes(data)


def steam_headers(blob):
    """Header bytes as the Steam tool left them: it zeroed the DOS stub and Rich header
    (0x40 up to the PE header) and everything between the section table and the first
    section (the GOG copy still has the linker's Intel C++ compile records there).
    Sections are untouched."""
    data = bytearray(blob)
    pe, nsec, _, sectab = _headers(data)
    table_end = sectab + 40 * nsec
    first_raw = min(struct.unpack_from('<I', data, sectab + 40 * i + 20)[0] for i in range(nsec)
                    if struct.unpack_from('<I', data, sectab + 40 * i + 20)[0])
    data[0x40:pe] = b'\0' * (pe - 0x40)
    data[table_end:first_raw] = b'\0' * (first_raw - table_end)
    return bytes(data)


def file_version(blob):
    """'1.1.641.0' from the VS_FIXEDFILEINFO, or '' if there is none."""
    i = blob.find(b'\xbd\x04\xef\xfe')                   # VS_FIXEDFILEINFO signature
    if i < 0:
        return ''
    ms, ls = struct.unpack_from('<II', blob, i + 8)
    return '%d.%d.%d.%d' % (ms >> 16, ms & 0xFFFF, ls >> 16, ls & 0xFFFF)


def to_reference(blob):
    """(target bytes, how) from any copy of the executable. Check the result's hash:
    a copy of another release comes back unchanged and will not match."""
    sha = lambda b: hashlib.sha256(b).hexdigest()
    if is_wrapped(blob):
        return unwrap(blob), 'Steam copy: removed the SteamStub wrapper'
    for out, how in ((blob, 'copy without DRM: used as it is'),
                     (without_checksum(blob), 'copy without DRM: used with its PE checksum cleared'),
                     (steam_headers(blob), 'copy without DRM (GOG/retail): header padding, DOS stub '
                                           'and Rich header zeroed as in the Steam release'),
                     (without_checksum(steam_headers(blob)), 'copy without DRM (GOG/retail): header padding, '
                                                             'DOS stub, Rich header and PE checksum zeroed')):
        if sha(out) == REFERENCE_SHA256:
            return out, how
    return blob, 'copy without DRM wrapper (no .bind section)'


# SHA-256 of the target's header bytes (everything before the first section) and of each section's data:
# a copy that does not hash to the target is compared against these, to say which part differs.
REFERENCE_HEADER_SHA256 = '34c643b05fdbf3b8723336dcc57e39a6a37531869b13c1b0b02b6445a7acf92b'
REFERENCE_SECTIONS = {
    '.text': 'd9965edca3007afd2c59318e4db15ca1c46f76dc18a85d22f4c527b43801becb',
    '.rdata': '16a3d463002fcfb541c1437a49cd6eeda6f2de9128ae37306e33e3bf59a26302',
    '.data': 'aaabccdfcd80bc8bd8284d9ba44f3f4896731d4c005388c361af48d38e3c61de',
    'LBMPEG_D': '6b9610a3b3a5b3a5fd4b41f7db813f376d92f6ee7de78f518447f6559e3a4553',
    '.data1': '327b4b5d1d8132bf96e2bf8af346d959694ebe3b2aad15ff466e1bb19a31de61',
    'STLPORT_': '4a2b546219b926b3c5c49fe1caae3934a460b963a827e2789128126ded719941',
    '.rsrc': '95f91bf189bad7ed652da42f9cdb7164b281a5c62a639c8219f62c16e2164182',
}


def diagnose(data):
    """Which parts of `data` (a candidate target image) differ from the target: the header and/or
    sections by name, as one line. For the message when the hash does not match."""
    try:
        _, nsec, _, sectab = _headers(data)
        sha = lambda b: hashlib.sha256(b).hexdigest()
        names, raws, bad = [], [], []
        for i in range(nsec):
            o = sectab + 40 * i
            name = data[o:o + 8].rstrip(bytes(1)).decode('latin1')
            size, raw = struct.unpack_from('<II', data, o + 16)
            names.append(name)
            raws.append(raw)
            if name in REFERENCE_SECTIONS and sha(data[raw:raw + size]) != REFERENCE_SECTIONS[name]:
                bad.append(name)
        parts = []
        if sha(data[:min(r for r in raws if r)]) != REFERENCE_HEADER_SHA256:
            parts.append('the headers differ')
        if bad:
            parts.append('section data differs in ' + ', '.join(bad))
        if [n for n in names if n not in REFERENCE_SECTIONS]:
            parts.append('extra sections: ' + ', '.join(n for n in names if n not in REFERENCE_SECTIONS))
        if [n for n in REFERENCE_SECTIONS if n not in names]:
            parts.append('missing sections: ' + ', '.join(n for n in REFERENCE_SECTIONS if n not in names))
        return '; '.join(parts) or 'headers and every section match (file size %d, target 7524352)' % len(data)
    except (ValueError, struct.error) as e:
        return 'could not compare: %s' % e


def main():
    try:
        out, how = to_reference(open(sys.argv[1], 'rb').read())
    except (ValueError, struct.error) as e:
        sys.exit('%s: %s' % (sys.argv[1], e))
    ok = hashlib.sha256(out).hexdigest() == REFERENCE_SHA256
    print('%s; %s' % (how, 'matches the target' if ok else 'does NOT match the target (SHA-256 %s...)' % REFERENCE_SHA256[:12]))
    if not ok:
        print('compared with the target: ' + diagnose(out))
        sys.exit(1)
    open(sys.argv[2], 'wb').write(out)


if __name__ == '__main__':
    main()
