"""Undo the permuter's broken local copies: python work/prm/uncopy.py [--write] [files...]

Until 6 Nov, prm.py's local_copy move (`T c_N = expr;` then use c_N for expr) also replaced
occurrences that were written, so `n = l;` became `c_17 = l;` and loops stopped advancing. When the
compiled bytes scored closer, the permuter kept it, so many drafts behave unlike the original.

For each `T c_N = INIT;` whose c_N is later written (assigned, ++/--, compound-assigned, address
taken), this undoes the move completely within the declaration's scope: every c_N back to INIT
(the original expression; a `*(T volatile*)&x` read becomes x) and the declaration removed.
Read-only copies are correct and are left alone.

Default files: every dec/*.c, dec/*.cpp and work/prm/best/* source. Without --write it only reports.
"""
import glob, re, sys

DECL = re.compile(r'^([ \t]*)((?:const\s+)?[A-Za-z_][\w:<>]*(?:\s+[A-Za-z_]\w*)*\s*\**)\s*\b(c_\d+)\s*=\s*([^;]+);[ \t]*\n', re.M)
VOLA = re.compile(r'^\*\s*\(\s*[^()]*\bvolatile\s*\*\s*\)\s*&\s*(.+)$')


def scope_end(t, i):
    """End of the block that encloses position i."""
    depth = 0
    for j in range(i, len(t)):
        c = t[j]
        if c == '{':
            depth += 1
        elif c == '}':
            if depth == 0:
                return j
            depth -= 1
    return len(t)


# a member of a by-value copy written, or a method called on it (11 Nov, gm957's 004D07C0: `Str4 c_60 =
# line.str; c_60.b = 0; ...` built the string in the copy and left line.str untouched)
MEMW = re.compile(r'(?:\.\w+|\[[^\]]*\])+\s*(?:(?:[-+*/%&|^]|<<|>>)?=(?!=)|\+\+|--)|(?:\.\w+)*\.\w+\s*\(')


def written(body, name, by_value=False):
    r = re.compile(r'(?<![\w.>])%s(?!\w)' % re.escape(name))
    for m in r.finditer(body):
        pre, post = body[:m.start()], body[m.end():]
        if by_value and MEMW.match(post):
            return True
        if re.match(r'\s*(?:[-+*/%&|^]|<<|>>)?=(?!=)', post) or re.match(r'\s*(?:\+\+|--)', post):
            return True
        if re.search(r'(?:\+\+|--)\s*$', pre) or (re.search(r'&\s*$', pre) and not re.search(r'&&\s*$', pre)):
            return True
    return False


def fix(t):
    n = 0
    while True:
        done = True
        for m in DECL.finditer(t):
            name, init = m.group(3), m.group(4).strip()
            end = scope_end(t, m.end())
            body = t[m.end():end]
            if not written(body, name, '*' not in m.group(2)):
                continue
            v = VOLA.match(init)
            orig = v.group(1).strip() if v else init
            if not re.fullmatch(r'[A-Za-z_]\w*', orig):
                orig = '(%s)' % orig
            body2 = re.sub(r'(?<![\w.>])%s(?!\w)' % re.escape(name), lambda _: orig, body)
            t = t[:m.start()] + t[m.end():m.end()] + body2 + t[end:]
            n += 1
            done = False
            break               # positions moved: rescan
        if done:
            return t, n


def main():
    write = '--write' in sys.argv
    files = [a for a in sys.argv[1:] if not a.startswith('--')] or (
        glob.glob('dec/*.cpp') + glob.glob('dec/*.c') + glob.glob('work/prm/best/*'))
    files = [f for f in files if not re.search(r'_m\.(c|cpp)$', f)]    # exact matches behave like the original
    nf = nc = 0
    for f in files:
        try:
            t = open(f, encoding='latin-1', newline='').read()
        except OSError:
            continue
        if 'c_' not in t:
            continue
        t2, n = fix(t)
        if n:
            nf += 1
            nc += n
            if write:
                open(f, 'w', encoding='latin-1', newline='').write(t2)
    print('%s: %d files, %d written copies undone' % ('fixed' if write else 'would fix', nf, nc))


if __name__ == '__main__':
    main()
