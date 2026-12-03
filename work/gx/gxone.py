"""Write the raw Ghidra->C conversion of one function, nothing dropped.

    python work/gx/gxone.py <VA> <out.c>

Then compile with `sh tools/dec.sh <out.c>`, fix the errors by hand, and
repeat until dec.sh lists the VA (MATCH/DIFF). Same prelude and conventions
as work/gx/gx.py (C, Ghidra artifact macros, unprototyped calls).
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.argv, args = sys.argv[:1], sys.argv[1:]
import gx  # noqa: E402

va, out = args[0].upper().replace('0X', '').zfill(8), args[1]
cv, why = gx.convert(va)
if cv is None:
    sys.exit('cannot convert %s: %s' % (va, why))
txt, lines = gx.build([(va, cv)])
open(out, 'w', newline='\n').write(txt)
print('wrote', out, 'function lines %d-%d' % lines[va])
