"""Count duplicated class/struct definitions across dec/ and reconstruction/src.

    python classaudit.py [--top N] [--show NAME]

For every class/struct name defined (with a body) in more than one file,
prints: copies in dec/, copies in reconstruction/src, how many distinct bodies those
copies have (whitespace/comment-normalized), and the integrated files that
place a vtable for it (?? _7NAME@@6B@ lines in reconstruction/decompiled.txt). --show
prints the distinct bodies of one class with the files using each.
Shared models live in reconstruction/include/models/ (PROCESS_PLAN item 1)."""
import collections
import os
import re
import sys

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
HEAD = re.compile(r'^[ \t]*(?:class|struct)\s+(?:__declspec\([^)]*\)\s*)*(\w+)\s*(?::[^{;]*)?\{', re.M)


def bodies(text):
    """(name, body text) for every top-level class/struct definition"""
    for m in HEAD.finditer(text):
        i = m.end() - 1
        depth = 0
        for j in range(i, len(text)):
            c = text[j]
            if c == '{':
                depth += 1
            elif c == '}':
                depth -= 1
                if depth == 0:
                    yield m.group(1), text[m.start():j + 1]
                    break


def norm(body):
    body = re.sub(r'//[^\n]*', '', body)
    body = re.sub(r'/\*.*?\*/', '', body, flags=re.S)
    return ' '.join(body.split())


def files():
    for root, sub in (('dec', 'dec'), (os.path.join('reconstruction', 'src'), 'src')):
        for dp, _, fns in os.walk(os.path.join(D, root)):
            for fn in fns:
                if fn.endswith(('.cpp', '.c', '.h')):
                    p = os.path.join(dp, fn)
                    yield sub, os.path.relpath(p, D).replace('\\', '/')


def main():
    top = 40
    show = None
    a = sys.argv[1:]
    if '--top' in a:
        top = int(a[a.index('--top') + 1])
    if '--show' in a:
        show = a[a.index('--show') + 1]
    defs = collections.defaultdict(list)    # name -> [(where, path, norm body)]
    for where, path in files():
        text = open(os.path.join(D, path), encoding='utf-8', errors='replace').read()
        for name, body in bodies(text):
            defs[name].append((where, path, norm(body)))
    vt = collections.defaultdict(list)
    for line in open(os.path.join(D, 'reconstruction', 'decompiled.txt'), encoding='utf-8', errors='replace'):
        m = re.search(r'\?\?_7(\w+)@@6B@\S*\s+(\S+)$', line.strip())
        if m:
            vt[m.group(1)].append(m.group(2))
    if show:
        groups = collections.defaultdict(list)
        for where, path, b in defs.get(show, []):
            groups[b].append(path)
        for b, paths in sorted(groups.items(), key=lambda kv: -len(kv[1])):
            print('== %d files: %s%s' % (len(paths), ', '.join(paths[:6]), ' ...' if len(paths) > 6 else ''))
            print(b[:1500])
            print()
        print('vtable placed by:', ', '.join(sorted(set(vt.get(show, [])))) or '-')
        return
    rows = []
    for name, lst in defs.items():
        if len(lst) < 2:
            continue
        nd = sum(1 for w, _, _ in lst if w == 'dec')
        ns = sum(1 for w, _, _ in lst if w == 'src')
        rows.append((len(lst), nd, ns, len(set(b for _, _, b in lst)), name))
    rows.sort(reverse=True)
    print('%6s %6s %5s %8s  %-28s %s' % ('copies', 'dec', 'src', 'variants', 'name', 'vtable placed by'))
    for n, nd, ns, nv, name in rows[:top]:
        print('%6d %6d %5d %8d  %-28s %s' % (n, nd, ns, nv, name, ','.join(sorted(set(vt.get(name, []))))[:60]))


if __name__ == '__main__':
    main()
