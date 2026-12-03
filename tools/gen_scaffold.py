"""Generate the relinkable C scaffold from the reference image.

Every byte of the image that is not yet provided by real source is emitted as C
so that VS .NET 2003 rebuilds the same executable:

  * .text is cut into chunks at every known function start. Each chunk becomes
    a naked function made of `_emit` bytes in its own grouped section
    `.text$<VA>`; the linker orders grouped sections by suffix, so chunks land
    in address order whichever object they come from. The build gives these
    sections 1-byte alignment (tools/objplace.c), so they sit back to back.
  * .rdata/.data are emitted as byte-array pieces in `.rdata$<VA>`/`.data$<VA>`,
    the zero-filled tail of .data as uninitialized `.bss$<VA>` pieces.

Replaced ranges - code and data now produced from source - are left out. They
come from range files with lines "<VA> [<size>] [text|rdata|data|bss]" ('#'
starts a comment): src/decompiled.txt for hand-decompiled functions (size may
be omitted for a whole chunk, minus its int3 padding) and place/*/ranges.txt
for library objects placed by tools/place.py. Code left over after a replaced
function (int3 padding) stays in the scaffold as a chunk of its own.

    python gen_scaffold.py <reference.exe> <functions.tsv> <outdir> [ranges.txt ...]
"""
import bisect
import os
import struct
import sys

TEXT_FILE_BYTES = 0x10000  # address range covered by one generated file


def load_pe(path):
    data = open(path, 'rb').read()
    pe = struct.unpack_from('<I', data, 0x3C)[0]
    nsec = struct.unpack_from('<H', data, pe + 6)[0]
    optsz = struct.unpack_from('<H', data, pe + 20)[0]
    base = struct.unpack_from('<I', data, pe + 24 + 28)[0]
    secs = {}
    for i in range(nsec):
        off = pe + 24 + optsz + 40 * i
        name = data[off:off + 8].rstrip(b'\0').decode('latin1')
        vsize, va, rsize, raw = struct.unpack_from('<IIII', data, off + 8)
        # (VA, virtual size, file-backed bytes); the rest of vsize is zero-fill
        secs[name] = (base + va, vsize, data[raw:raw + min(vsize, rsize)])
    return secs


def emit_lines(blob):
    return ''.join('\t\t_emit 0x%02X\n' % b for b in blob)


def c_array(blob, per_line=24):
    return ''.join('\t' + ','.join('0x%02X' % b for b in blob[i:i + per_line]) + ',\n'
                   for i in range(0, len(blob), per_line))


def read_ranges(paths):
    """[(va, size or None, kind, label)]; identical ranges (e.g. a string literal
    two source files share) are listed once."""
    out, seen = [], set()
    for path in paths:
        for line in open(path):
            body, _, comment = line.partition('#')
            tok = body.split()
            if not tok:
                continue
            va = int(tok[0], 16)
            size = int(tok[1], 16) if len(tok) > 1 else None
            kind = tok[2] if len(tok) > 2 else 'text'
            if (va, size, kind) in seen:
                continue
            seen.add((va, size, kind))
            out.append((va, size, kind, comment.strip() or os.path.basename(path)))
    return out


def pieces(start, end, holes):
    """Split [start, end) around sorted (va, size) holes -> [(va, end)]."""
    out, cur = [], start
    for va, size in holes:
        if va < cur or va + size > end:
            sys.exit('range %08X+%X overlaps or leaves its section' % (va, size))
        if va > cur:
            out.append((cur, va))
        cur = va + size
    if cur < end:
        out.append((cur, end))
    return out


def write_text(outdir, secs, names, replaced):
    text_va, text_size, text = secs['.text']
    text_end = text_va + text_size
    start_set = {va for va in names if text_va <= va < text_end}
    start_set.add(text_va)
    # Functions only reachable through vtables are often missing from the
    # analysis; a 16-aligned non-padding byte right after int3 padding starts
    # one. A spurious split is harmless: the bytes are emitted unchanged.
    for off in range(16, text_size, 16):
        if text[off - 1] == 0xCC and text[off] != 0xCC:
            start_set.add(text_va + off)

    code = []
    for va, size, kind, label in replaced:
        if kind != 'text':
            continue
        if size is None:  # whole chunk, without the int3 padding after it
            nxt = min([s for s in start_set if s > va] + [text_end])
            body = text[va - text_va:nxt - text_va]
            size = len(body.rstrip(b'\xcc'))
        code.append((va, size, label))
        start_set.add(va)
        start_set.add(va + size)
    code.sort()
    code_starts = [c[0] for c in code]

    def replaced_by(va):
        i = bisect.bisect_right(code_starts, va) - 1
        if i >= 0 and va < code[i][0] + code[i][1]:
            return code[i]
        return None

    starts = sorted(s for s in start_set if s < text_end)
    bounds = starts + [text_end]
    sorted_vas = sorted(names)
    files = {}
    for i, va in enumerate(starts):
        end = bounds[i + 1]
        lo, hi = bisect.bisect_left(sorted_vas, va), bisect.bisect_left(sorted_vas, end)
        inner = [names[a] for a in sorted_vas[lo:hi]]
        files.setdefault(va & ~(TEXT_FILE_BYTES - 1), []).append((va, end, inner))

    os.makedirs(os.path.join(outdir, 'text'), exist_ok=True)
    nchunks = 0
    for window in sorted(files):
        chunks = files[window]
        with open(os.path.join(outdir, 'text', 'text_%08X.c' % window), 'w', newline='\n') as f:
            f.write('/* Machine-code scaffold %08X-%08X, generated from the original image.\n'
                    ' * Each chunk is replaced by matching C/C++ once it has been decompiled. */\n\n'
                    % (chunks[0][0], chunks[-1][1]))
            for va, end, inner in chunks:
                rep = replaced_by(va)
                if rep:
                    if rep[0] == va:
                        f.write('/* %08X-%08X: from source (%s) */\n\n' % (va, va + rep[1], rep[2]))
                    continue
                nchunks += 1
                if inner:
                    f.write('/* %s */\n' % ', '.join(inner))
                f.write('#pragma code_seg(".text$%08X")\n' % va)
                f.write('__declspec(naked) void sub_%08X(void)\n{\n\t__asm {\n' % va)
                f.write(emit_lines(text[va - text_va:end - text_va]))
                f.write('\t}\n}\n\n')
            f.write('#pragma code_seg()\n')
    return nchunks, len(code)


def write_data(outdir, secs, replaced):
    holes = {'rdata': [], 'data': [], 'bss': [], 'data1': []}
    for va, size, kind, label in replaced:
        if kind in holes:
            holes[kind].append((va, size))
    for k in holes:
        holes[k].sort()

    with open(os.path.join(outdir, 'data.c'), 'w', newline='\n') as f:
        f.write('/* Data sections of the original image, emitted verbatim except for the\n'
                ' * ranges that now come from source. __declspec(allocate) keeps each piece\n'
                ' * in its section even when it is all zeros. */\n\n')
        rva, rsize, rdata = secs['.rdata']
        for a, b in pieces(rva, rva + rsize, holes['rdata']):
            f.write('#pragma section(".rdata$%08X", read)\n'
                    '__declspec(allocate(".rdata$%08X")) const unsigned char rdata_%08X[0x%X] = {\n'
                    % (a, a, a, b - a))
            f.write(c_array(rdata[a - rva:b - rva]) + '};\n')
        f.write('\n')
        dva, dsize, ddata = secs['.data']
        init_end = dva + len(ddata)  # the file-backed part of .data
        for a, b in pieces(dva, init_end, holes['data']):
            f.write('#pragma section(".data$%08X", read, write)\n'
                    '__declspec(allocate(".data$%08X")) unsigned char data_%08X[0x%X] = {\n'
                    % (a, a, a, b - a))
            f.write(c_array(ddata[a - dva:b - dva]) + '};\n')
        f.write('\n/* Zero-filled tail of .data: .bss merges into .data after the initialized data. */\n')
        for a, b in pieces(init_end, dva + dsize, holes['bss']):
            f.write('#pragma bss_seg(".bss$%08X")\nunsigned char bss_%08X[0x%X];\n' % (a, a, b - a))
        f.write('#pragma bss_seg()\n\n')
        # link 7.10 emits these sections in reverse order of definition
        for name in ('STLPORT_', '.data1', 'LBMPEG_D'):
            va, size, blob = secs[name]
            ident = name.strip('.').lower()
            if name == '.data1' and holes['data1']:
                # placed library data (Intel C++ literals, zlib tables) leaves holes:
                # one grouped section per remaining piece, like .data; without
                # holes the single blob below is emitted exactly as before
                for a, b in pieces(va, va + size, holes['data1']):
                    f.write('#pragma section(".data1$%08X", read, write)\n'
                            '__declspec(allocate(".data1$%08X")) unsigned char data1_%08X[0x%X] = {\n'
                            % (a, a, a, b - a))
                    f.write(c_array(blob[a - va:b - va]) + '};\n')
                f.write('\n')
                continue
            f.write('#pragma data_seg("%s")\nunsigned char %s_%08X[0x%X] = {\n' % (name, ident, va, size))
            f.write(c_array(blob) + '};\n#pragma data_seg()\n\n')


def write_header_pad(outdir, secs):
    text_va = secs['.text'][0]
    pad = text_va - 0x400000 - 0x1000
    with open(os.path.join(outdir, 'header_pad.c'), 'w', newline='\n') as f:
        f.write('/* Reserves RVA 0x1000-0x%X so that .text starts at 0x%08X like the original\n'
                ' * (its headers span 0x%X bytes). tools/pefix removes this section after linking. */\n'
                % (pad + 0x1000, text_va, pad + 0x1000))
        f.write('#pragma code_seg(".pad")\n__declspec(naked) void header_pad(void)\n{\n\t__asm {\n')
        f.write(emit_lines(b'\0' * pad))
        f.write('\t}\n}\n#pragma code_seg()\n')


def main():
    ref, functions, outdir = sys.argv[1:4]
    replaced = read_ranges(sys.argv[4:])
    secs = load_pe(ref)
    names = {}
    for line in open(functions):
        va, name, _thunk = line.rstrip('\n').split('\t')
        names[int(va, 16)] = name
    nchunks, ncode = write_text(outdir, secs, names, replaced)
    write_data(outdir, secs, replaced)
    write_header_pad(outdir, secs)
    print('%d scaffold chunks, %d code ranges from source, %d data ranges from source'
          % (nchunks, ncode, sum(1 for r in replaced if r[2] != 'text')))


if __name__ == '__main__':
    main()
