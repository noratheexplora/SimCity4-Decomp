"""Copy a decompiled source, keeping only some of its function definitions.

    python splitfuncs.py <in.cpp> <out.cpp> <VA> [<VA> ...]

Every "#pragma code_seg(".text$<VA>")" block whose VA is not listed is removed
(from its pragma up to the next code_seg pragma); the declarations at the top
stay, so calls to the removed functions bind to the originals by address. Used
to split EH functions whose handler stubs and .xdata tables are not adjacent in
the original: without /Gy a file's handlers share one .text$x section and its
tables one .xdata$x section, which can only be placed as one block.
"""
import re
import sys

src, dst = sys.argv[1], sys.argv[2]
keep = {int(v, 16) for v in sys.argv[3:]}
text = open(src).read()
parts = re.split(r'(?m)^(?=#pragma code_seg\()', text)
out = [parts[0]]
for p in parts[1:]:
    m = re.match(r'#pragma code_seg\("\.text\$([0-9A-Fa-f]{8})"\)', p)
    if m and int(m.group(1), 16) not in keep:
        continue
    out.append(p)
result = ''.join(out)
if not result.rstrip().endswith('#pragma code_seg()'):
    result = result.rstrip() + '\n\n#pragma code_seg()\n'
open(dst, 'w', newline='\n').write(result)
