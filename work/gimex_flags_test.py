"""Experiment: compile the Gimex third-party libraries (zlib 1.1.3, IJG jpeg-6a, libpng 1.0.5)
with the build's current icl flags and with the original ones found in the GOG executable's
header (Intel C++ 6.0 build 020321Z compile records; docs/gimex_build.md), then count how
many functions place.py byte-matches at their original addresses for each.

    python work/gimex_flags_test.py [variant ...]      (default: all variants)
"""
import os
import re
import shutil
import subprocess
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'tools'))
import layout  # noqa: E402

ROOT, BR = layout.ROOT, layout.BUILDROOT
ICL = r'C:\Program Files\Intel\Compiler60\IA32'
VC6 = r'C:\SimCity4\ThirdParty\VC6'
TP = r'C:\SimCity4\ThirdParty'
Z, J, P = TP + r'\zlib-1.1.3', TP + r'\jpeg-6a', TP + r'\libpng-1.0.5'
ZLIB = 'adler32 compress crc32 deflate gzio infblock infcodes inffast inflate inftrees infutil trees uncompr zutil'.split()
JPEG = ('jcapimin jcapistd jccoefct jccolor jcdctmgr jchuff jcinit jcmainct jcmarker jcmaster jcomapi jcparam '
        'jcphuff jcprepct jcsample jctrans jdapimin jdapistd jdatadst jdatasrc jdcoefct jdcolor jddctmgr jdhuff '
        'jdinput jdmainct jdmarker jdmaster jdmerge jdphuff jdpostct jdsample jdtrans jerror jfdctflt jfdctfst '
        'jfdctint jidctflt jidctfst jidctint jidctred jmemmgr jmemnobs jmemansi jquant1 jquant2 jutils').split()
PNG = 'png pngerror pngget pngmem pngpread pngread pngrio pngrtran pngrutil pngset pngtrans pngwio pngwrite pngwtran pngwutil'.split()
ORIG = '-Qvc6 -W3 -GB -GF -MT -nologo -O2 -DWIN32_LEAN_AND_MEAN -DPC -DGIMEXLOAT'

VARIANTS = {
    # name: (flags, use VC6 headers)
    'current': ('/nologo /O2 /MT', False),
    'original': (ORIG, True),
    'original_vs2003_headers': (ORIG.replace('-Qvc6 ', ''), False),
}


def bat(name, flags, vc6):
    out = r'C:\SimCity4\try\gimexflags_' + name
    inc = (VC6 + r'\INCLUDE;' + ICL + r'\Include') if vc6 else (ICL + r'\Include;%INCLUDE%')
    lines = ['@echo off', r'call "C:\Program Files\Microsoft Visual Studio .NET 2003\Common7\Tools\vsvars32.bat" >nul',
             'set PATH=%s\\Bin;%%PATH%%' % ICL, 'set INCLUDE=' + inc]
    for f in ZLIB:
        lines.append('icl -c %s /Fo%s\\ %s\\%s.c >nul 2>&1 || echo FAIL %s' % (flags, out, Z, f, f))
    for f in JPEG:
        lines.append('icl -c %s /I%s /Fo%s\\ %s\\%s.c >nul 2>&1 || echo FAIL %s' % (flags, J, out, J, f, f))
    for f in PNG:
        lines.append('icl -c %s /DPNG_USER_MEM_SUPPORTED /I%s /Fo%s\\ %s\\%s.c >nul 2>&1 || echo FAIL %s'
                     % (flags, Z, out, P, f, f))
    return out, lines


def run(name):
    flags, vc6 = VARIANTS[name]
    out, lines = bat(name, flags, vc6)
    host_out = os.path.join(BR, 'try', 'gimexflags_' + name)
    shutil.rmtree(host_out, ignore_errors=True)
    os.makedirs(host_out)
    b = os.path.join(BR, 'try', 'job_gimexflags_%s.bat' % name)
    open(b, 'w', newline='\r\n').write('\n'.join(lines) + '\n')
    r = subprocess.run(['sh', os.path.join(ROOT, 'tools', 'cbox.sh'), 'run', 'cmd', '/c',
                        r'C:\SimCity4\try\job_gimexflags_%s.bat' % name], capture_output=True, text=True)
    fails = re.findall(r'FAIL (\S+)', r.stdout + r.stderr)
    objs = [f for f in os.listdir(host_out) if f.endswith('.obj')]
    pdir = os.path.join(BR, 'try', 'gimexflags_%s_place' % name)
    shutil.rmtree(pdir, ignore_errors=True)
    os.makedirs(pdir)
    subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'place.py'), os.path.join(ROOT, 'work', 'reference.exe'),
                    pdir, name, host_out], capture_output=True, text=True)
    n = size = 0
    per = {}
    rng = os.path.join(pdir, 'ranges.txt')
    if os.path.exists(rng):
        for l in open(rng):
            w = l.split()
            if len(w) >= 3 and w[2] == 'text':
                n += 1
                size += int(w[1], 16)
                obj = l.split('#')[1].split()[1].split(':')[0] if '#' in l else '?'
                per[obj] = per.get(obj, 0) + int(w[1], 16)
    return {'objects': len(objs), 'compile_failures': fails, 'placed_functions': n, 'placed_bytes': size, 'per_object': per}


if __name__ == '__main__':
    import json
    names = sys.argv[1:] or list(VARIANTS)
    res = {n: run(n) for n in names}
    for n, r in res.items():
        print('%-24s objects %3d  failed %-28s placed %4d functions, %7d bytes'
              % (n, r['objects'], ','.join(r['compile_failures'])[:28] or '-', r['placed_functions'], r['placed_bytes']))
    if len(res) > 1:
        base = res[names[0]]['per_object']
        for n in names[1:]:
            d = {k: res[n]['per_object'].get(k, 0) - base.get(k, 0) for k in set(base) | set(res[n]['per_object'])}
            gains = sorted((v, k) for k, v in d.items() if v)
            print('%s vs %s, per object (bytes): %s' % (n, names[0], ' '.join('%s%+d' % (k, v) for v, k in gains[:12] + gains[-12:])))
    json.dump(res, open(os.path.join(ROOT, 'work', 'gimex_flags_test.json'), 'w'), indent=1)
