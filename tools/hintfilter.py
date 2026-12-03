"""Keep the "// @place" hints of a source that check.py accepts together.

    python hintfilter.py <file.cpp> <file.obj>

Adds the hints one at a time (in file order) and keeps a hint only if check.py
still reports no problem (DIFF, UNPLACED, WRONG, CONFLICT, NOHINT, TAKEN,
DUPLICATE, SHORT); rewrites the source's hint lines to the kept ones."""
import os
import re
import subprocess
import sys
import tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
BAD = re.compile(r'^\s*(DIFF|UNPLACED|WRONG|CONFLICT|NOHINT|TAKEN|DUPLICATE|SHORT)\b', re.M)


def check(obj, hints, body):
    with tempfile.NamedTemporaryFile('w', suffix='.cpp', delete=False) as f:
        f.write(body + ''.join(hints))
        path = f.name
    try:
        out = subprocess.run([sys.executable, os.path.join(HERE, 'check.py'), obj, '--hints', path],
                             capture_output=True, text=True).stdout
    finally:
        os.unlink(path)
    return out


def main():
    src, obj = sys.argv[1], sys.argv[2]
    lines = open(src).readlines()
    hints = [l for l in lines if re.match(r'\s*//\s*@place\s', l)]
    body = ''.join(l for l in lines if l not in hints)
    base = check(obj, [], body)
    if BAD.search(base):
        sys.exit('the source has problems without any hints:\n' + base)
    kept = []
    for h in hints:
        out = check(obj, kept + [h], body)
        if BAD.search(out):
            print('drop', h.split()[2], BAD.search(out).group(1))
        else:
            kept.append(h)
    open(src, 'w', newline='\n').write(body + ''.join(kept))
    print('%d of %d hints kept' % (len(kept), len(hints)))


if __name__ == '__main__':
    main()
