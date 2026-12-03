"""Where each original source module of the Intel C++ region (0xA05400-0xA62000) lies.

    python tools/gimex_modules.py              write work/gimex_modules.tsv, print a summary
    python tools/gimex_modules.py <VA> [...]   which module(s) a function belongs to, and its flags

The GOG release of SimCity 4 1.1.641 kept the linker's Intel C++ compile records in the
header padding (the Steam release has them zeroed): one per object, in link order, each with
the compiler (Intel C++ 6.0 Build 020321Z, the same build the project uses), the source path
and the full command line. MODULES below is that list. Objects we already place
(reconstruction/place/libs/ranges.txt) anchor it to addresses; every gap between anchors holds
the unplaced modules that come between them in link order. See docs/gimex_build.md.
"""
import collections
import os
import re
import sys

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

GIMEX = '-Qvc6 -W3 -WX -GB -GF -MT -O2 -DWIN32_LEAN_AND_MEAN -DPC -DGIMEXLOAT'
CODEX = '-Qvc6 -W3 -WX -GB -GF -MT -O2 -Zi -DWIN32_LEAN_AND_MEAN -DPC'
IRC = '-I../ -Zl -Zp8 -DVX -DWMT'
# link order; (source as recorded, library, compile flags)
_G = [('cmn\\' + m + '.cpp') for m in 'maddec madidct maddeca gopenlib jp2write jp2read gifwrite gifread tgawrite tgaread bmpwrite bmpread'.split()]
_G += ['png\\pngwrite.c', 'png\\pngread.c', 'cmn\\ijlwrite.cpp', 'cmn\\ijlread.cpp', 'jpeg\\jpgwrite.c', 'jpeg\\jpgread.c',
       'cmn\\fshwrite.cpp', 'cmn\\fshread.cpp']
_G += ['png\\' + m + '.c' for m in 'png pngerror pnglwrite pngwio pngset pngtrans pnglread pngrio pngget pngrtran'.split()]
_G += ['jpeg\\' + m + '.c' for m in 'jerror jcapimin jdatadst jcparam jcapistd jdapimin jdatasrc jdapistd'.split()]
_G += ['cmn\\shpwrite.cpp', 'cmn\\shpread.cpp', 'cmn\\shpcmn.cpp']
_G += ['png\\' + m + '.c' for m in 'pngmem crc32 pngwutil pngwtran deflate inflate pngrutil'.split()]
_G += ['jpeg\\' + m + '.c' for m in 'jcomapi jmemmgr jcmarker jcinit jdmarker jdinput jdmaster'.split()]
_G += ['cmn\\idec_encode.cpp', 'cmn\\idec_decode.cpp']
_G += ['png\\' + m + '.c' for m in 'zutil adler32 trees infblock'.split()]
_G += ['jpeg\\' + m + '.c' for m in ('jmemansi jutils jcmaster jcdctmgr jchuff jccoefct jcmainct jcphuff jccolor jcsample '
                                     'jcprepct jquant2 jdcolor jdsample jdpostct jddctmgr jdhuff jdcoefct jdmainct '
                                     'jquant1 jdmerge jdphuff').split()]
_G += ['png\\' + m + '.c' for m in 'infcodes infutil inftrees'.split()]
_G += ['jpeg\\' + m + '.c' for m in 'jfdctfst jfdctflt jfdctint jidctred jidctfst jidctflt jidctint'.split()]
_G += ['png\\inffast.c']
MODULES = [(m, 'gimex', GIMEX) for m in _G]
MODULES += [('vecmem.c', 'libircmt', IRC), ('cpu_disp.c', 'libircmt', IRC)]
MODULES += [('cmn\\' + m + '.cpp', 'codex', CODEX) for m in 'dxtdecode refdecode refencode dxtencode s3tcencode'.split()]

REGION = (0xA05400, 0xA62000)
# object names in place/libs/ranges.txt that are these modules under another name
ALIAS = {'pngwrite': 'pnglwrite', 'pngread': 'pnglread', 'jmemnobs': 'jmemansi', 'cpu_disp_mt': 'cpu_disp'}
PLACED_LIBS = {'pa_um', 'j6a', 'z', 'ircmt'}       # place/libs tags of the icl-built third-party objects


def stem(src):
    return os.path.splitext(src.split('\\')[-1])[0]


def anchors():
    """module index -> (first VA, last VA + size) of its placed code."""
    idx = {}
    for i, (src, lib, _) in enumerate(MODULES):
        if src.startswith(('png\\', 'jpeg\\')) or lib == 'libircmt':
            idx[stem(src)] = i
    out = {}
    for l in open(os.path.join(D, 'reconstruction', 'place', 'libs', 'ranges.txt')):
        m = re.match(r'([0-9A-F]{8}) ([0-9A-F]+) text\s+#\s+(\S+) ([^:]+):', l)
        if not m or m.group(3) not in PLACED_LIBS:
            continue
        va, size, name = int(m.group(1), 16), int(m.group(2), 16), ALIAS.get(m.group(4), m.group(4))
        if REGION[0] <= va < REGION[1] and name in idx:
            a, b = out.get(idx[name], (va, va + size))
            out[idx[name]] = (min(a, va), max(b, va + size))
    return out


def spans():
    """[(start, end, [module indices])] covering the region: each placed module's own code,
    and every stretch between two placed modules, which holds the tail of the one before
    (functions of it we do not place) and the unplaced modules between them in link order."""
    an = anchors()
    placed, last = [], -1
    for i, (a, b) in sorted(an.items(), key=lambda kv: kv[1][0]):
        if i > last:               # an anchor out of link order would be a misplacement: ignore it
            placed.append((i, a, b))
            last = i
    out, pos, prev = [], REGION[0], None
    for i, a, b in placed:
        if a > pos:
            first = prev if prev is not None else 0
            out.append((pos, a, list(range(first, i)), False))
        out.append((max(a, pos), b, [i], True))
        pos, prev = max(pos, b), i
    if pos < REGION[1]:
        out.append((pos, REGION[1], list(range(prev if prev is not None else 0, len(MODULES))), False))
    return out


def lookup(va):
    for a, b, mods, _ in spans():
        if a <= va < b:
            return [MODULES[i] for i in mods]
    return []


def main():
    if len(sys.argv) > 1:
        for v in sys.argv[1:]:
            mods = lookup(int(v, 16))
            print('%s: %s' % (v.upper(), ' or '.join(m[0] for m in mods) if mods else 'outside the Intel C++ region'))
            for f in sorted({m[2] for m in mods}):
                print('   flags: icl %s' % f)
        return
    rows = spans()
    with open(os.path.join(D, 'work', 'gimex_modules.tsv'), 'w', newline='\n') as f:
        f.write('start\tend\tplaced\tmodules\tlibrary\tflags\n')
        for a, b, mods, placed in rows:
            f.write('%08X\t%08X\t%s\t%s\t%s\t%s\n' % (a, b, 'yes' if placed else 'no',
                                                    ' '.join(MODULES[i][0] for i in mods),
                                                    ','.join(sorted({MODULES[i][1] for i in mods})),
                                                    ' | '.join(sorted({MODULES[i][2] for i in mods}))))
    gaps = [(a, b, m) for a, b, m, placed in rows if not placed]
    print('%d modules; %d placed spans; %d unplaced gaps (%d bytes) -> work/gimex_modules.tsv'
          % (len(MODULES), len(rows) - len(gaps), len(gaps), sum(b - a for a, b, _ in gaps)))
    for a, b, m in gaps:
        print('  %08X-%08X %6d B  %s' % (a, b, b - a, ' '.join(MODULES[i][0] for i in m)))


if __name__ == '__main__':
    main()
