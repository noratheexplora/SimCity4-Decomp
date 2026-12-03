"""Keep git's copy of dec/ in step with the function database.

    python tools/git_dec.py [--dry-run]

dec/ is ignored as a whole (worker output: about 70k superseded
attempts). What is worth versioning is the current best draft of every function
that is not integrated yet (work/fndb.tsv: status != covered, best_file under
dec/), plus any dec/ header those drafts #include. This script `git add -f`s
that set and `git rm --cached`s tracked dec files that dropped out of it (the
files stay on disk). Run it after a regrade (tools/fndb.py build), before
committing.
"""
import csv
import os
import re
import subprocess
import sys

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))   # the repository root
DEC = os.path.join(D, 'dec')


def wanted():
    want = set()
    with open(os.path.join(D, 'work', 'fndb.tsv'), encoding='utf-8', errors='replace') as f:
        for r in csv.DictReader(f, delimiter='\t'):
            bf = r.get('best_file') or ''
            if r.get('status') != 'covered' and bf.startswith('dec/') and os.path.isfile(os.path.join(D, bf)):
                want.add(bf)
    inc = re.compile(r'^\s*#\s*include\s+"([^"]+)"', re.M)
    for bf in list(want):
        try:
            text = open(os.path.join(D, bf), encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        for name in inc.findall(text):
            p = os.path.normpath(os.path.join(DEC, name))
            if os.path.dirname(p) == DEC and os.path.isfile(p):
                want.add('dec/' + os.path.basename(p))
    return want


def git(*args, **kw):
    try:
        return subprocess.run(['git'] + list(args), cwd=D, check=True, **kw)
    except subprocess.CalledProcessError as e:
        err = (e.stderr or b'').decode('utf-8', 'replace') if isinstance(e.stderr, bytes) else (e.stderr or '')
        sys.exit('git %s failed: %s\n(if git reports "dubious ownership", run git with '
                 '-c safe.directory=<repo path> or add it with git config --global --add safe.directory)'
                 % (args[0], err.strip()[:300]))


def main():
    dry = '--dry-run' in sys.argv
    want = wanted()
    out = git('ls-files', '-z', 'dec', capture_output=True).stdout.decode('utf-8', 'replace')
    have = {p for p in out.split('\0') if p}
    add = sorted(want - have)
    drop = sorted(have - want)
    print('dec: %d wanted, %d tracked, %d to add, %d to untrack' % (len(want), len(have), len(add), len(drop)))
    if dry:
        return
    for i in range(0, len(add), 500):
        git('add', '-f', '--', *add[i:i + 500])
    for i in range(0, len(drop), 500):
        git('rm', '--cached', '-q', '--', *drop[i:i + 500])
    # files already tracked and still wanted: stage their edits too
    keep = sorted(want & have)
    for i in range(0, len(keep), 500):
        git('add', '-f', '--', *keep[i:i + 500])


if __name__ == '__main__':
    main()
