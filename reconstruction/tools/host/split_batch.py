"""Keep the matching functions of a decompilation batch.

A batch file has its declarations first, then function blocks that each start
with `#pragma code_seg(".text$<VA>")`. Several blocks may target the same VA
(variants). With /Gy every function gets its own section, in source order, so
the n-th section for a VA belongs to the n-th block for that VA.

    python split_batch.py <batch.cpp> <batch.obj> <out.cpp> <near_miss.cpp>

<out.cpp> receives the declarations and the first matching block per VA;
non-matching VAs are appended to <near_miss.cpp>. Prints the counts.
"""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(__file__))
import coff  # noqa: E402
from place import Image, reloc_mask  # noqa: E402

HERE = os.path.dirname(os.path.abspath(__file__))
FUNCTION_STARTS = {int(l.split('\t')[0], 16)
                   for l in open(os.path.join(HERE, '..', 'work', 'functions_all.tsv'))}


def main():
    src_path, obj_path, out_path, miss_path = sys.argv[1:5]
    img = Image(os.path.join(HERE, '..', 'work', 'reference.exe'))
    text = open(src_path).read()
    parts = re.split(r'(?m)^(?=#pragma code_seg\("\.text\$[0-9A-Fa-f]{8}"\))', text)
    head, blocks = parts[0], parts[1:]

    # per VA, in order: did the n-th section match?
    results = {}
    for sec in coff.Obj(obj_path).sections:
        m = re.match(r'\.text\$([0-9A-Fa-f]{8})$', sec.name)
        if not m or not sec.size or sec.comdat_sel == 2:
            continue
        va = int(m.group(1), 16)
        orig = img.bytes_at(va, len(sec.data))
        mask = reloc_mask(sec)
        ok = orig is not None and all(mk or a == b for a, b, mk in zip(sec.data, orig, mask))
        end = va + len(sec.data)
        ok = ok and (img.bytes_at(end, 1) == b'\xcc' or end in FUNCTION_STARTS)
        results.setdefault(va, []).append(ok)

    keep, miss, seen = [], [], {}
    done = set()
    for b in blocks:
        va = int(re.match(r'#pragma code_seg\("\.text\$([0-9A-Fa-f]{8})"\)', b).group(1), 16)
        n = seen.get(va, 0)
        seen[va] = n + 1
        res = results.get(va, [])
        if n < len(res) and res[n] and va not in done:
            keep.append(b)
            done.add(va)
        elif va not in done and not any(res):
            if n == 0:
                miss.append(b)
    with open(out_path, 'w', newline='\n') as f:
        f.write(head + ''.join(keep))
    if miss:
        with open(miss_path, 'a', newline='\n') as f:
            f.write('\n/* ---- near misses from %s ---- */\n' % os.path.basename(src_path))
            f.write(''.join(miss))
    print('%d functions kept, %d near misses' % (len(done), len(set(results) - done)))


if __name__ == '__main__':
    main()
