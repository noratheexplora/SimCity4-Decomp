"""Keep the project's git submodules checked out at the commit this checkout records.

New clones (even without --recurse-submodules) and existing checkouts that just
pulled a commit adding or moving a submodule both end up here: ./sc4 calls
ensure() at every start, so the first command after a `git pull` fetches what is
missing. It does nothing when there is no .gitmodules, so it costs nothing until
the first submodule exists.

Safety (a submodule URL is data chosen by whoever last changed .gitmodules):
  * only https:// URLs without credentials are accepted, checked here and enforced
    by git itself (protocol.allow=never, protocol.https.allow=always: no ext::,
    file:, git:, ssh);
  * git runs without fsmonitor and hooks (core.fsmonitor, core.hooksPath), and an
    `update = !command` setting in .gitmodules is refused by git;
  * a failure (offline, no access) is reported and never blocks the command.
SC4_NO_SUBMODULES=1 turns it off.

    python tools/submodules.py            # same as ensure(), prints what it did
    python tools/submodules.py --status   # one line per submodule, exit 1 if any is missing
"""
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SAFE = ['-c', 'core.fsmonitor=false', '-c', 'core.hooksPath=' + ('NUL' if os.name == 'nt' else '/dev/null'),
        '-c', 'protocol.allow=never', '-c', 'protocol.https.allow=always',
        '-c', 'core.symlinks=false', '-c', 'submodule.recurse=false', '-c', 'credential.interactive=never']
URL_OK = re.compile(r'^https://[A-Za-z0-9._~%-]+(:\d+)?/[A-Za-z0-9._~%/+-]+$')


def git(*args, timeout=900):
    # (never wait for a password: an agent or a script would hang; a private repo just fails with a message)
    env = dict(os.environ, GIT_TERMINAL_PROMPT='0', GCM_INTERACTIVE='never')
    r = subprocess.run(['git', '--no-pager'] + SAFE + ['-C', ROOT] + list(args), capture_output=True,
                       text=True, errors='replace', timeout=timeout, env=env)
    return r.returncode, (r.stdout + r.stderr)


def declared():
    """[(name, path, url)] from .gitmodules ([] when there is none)."""
    gm = os.path.join(ROOT, '.gitmodules')
    if not os.path.isfile(gm):
        return []
    rc, out = git('config', '-f', '.gitmodules', '--null', '--list')
    subs = {}
    for ent in out.split('\0'):
        m = re.match(r'submodule\.(.+)\.(path|url)\n(.*)$', ent, re.S)
        if m:
            subs.setdefault(m.group(1), {})[m.group(2)] = m.group(3)
    return [(n, d.get('path', ''), d.get('url', '')) for n, d in sorted(subs.items())]


def bad_entry(path, url):
    """Why a .gitmodules entry is refused, or ''."""
    if not URL_OK.match(url) or '@' in url.split('/')[2]:
        return 'url %r is not a plain https:// address' % url
    p = path.replace('\\', '/')
    if not p or p.startswith('/') or re.match(r'^[A-Za-z]:', p) or '..' in p.split('/') or p.startswith('.git'):
        return 'path %r is not a plain relative folder' % path
    return ''


def status():
    """[(flag, path)]: flag ' ' ok, '-' not checked out, '+' at another commit than recorded, 'U' conflict."""
    rc, out = git('submodule', 'status')
    if rc:
        return None
    return [(l[0], l[1:].split()[1] if len(l[1:].split()) > 1 else '') for l in out.splitlines() if l.strip()]


def ensure(quiet=False):
    """Check out every declared submodule at its recorded commit. Returns a list of problems (empty = ok)."""
    say = (lambda s: None) if quiet else (lambda s: print('submodules: ' + s, file=sys.stderr, flush=True))
    if os.environ.get('SC4_NO_SUBMODULES') or not os.path.isfile(os.path.join(ROOT, '.gitmodules')):
        return []
    if not os.path.exists(os.path.join(ROOT, '.git')):
        return ['this folder is not a git checkout (a downloaded zip?); the submodules need `git clone`']
    try:
        subs = declared()
        problems = []
        for name, path, url in subs:
            why = bad_entry(path, url)
            if why:
                problems.append('refusing submodule %s: %s' % (name, why))
        if problems:
            return problems
        st = status()
        if st is None:
            return ['git could not read the submodule state']
        need = [p for f, p in st if f in '-+']
        if not need:
            return ['submodule %s has a merge conflict' % p for f, p in st if f == 'U']
        say('updating %s (first time: a clone) ...' % ', '.join(need))
        # (sync first: a changed URL in .gitmodules reaches the checkout's own config)
        git('submodule', 'sync', '--recursive')
        rc, out = git('submodule', 'update', '--init', '--recursive', '--', *need)
        if rc:
            return ['git submodule update failed (offline, or no access to the repository?):\n  '
                    + '\n  '.join(out.strip().splitlines()[-6:])]
        # later `git pull` / `git checkout` then keep them in step by themselves
        git('config', '--local', 'submodule.recurse', 'true')
        say('ready')
        return []
    except (OSError, subprocess.TimeoutExpired) as e:
        return ['submodule update did not run: %s' % e]


if __name__ == '__main__':
    if '--status' in sys.argv:
        st = status() or []
        names = {p: n for n, p, u in declared()}
        for f, p in st:
            print('%s %s' % ({' ': 'ok     ', '-': 'MISSING', '+': 'moved  ', 'U': 'CONFLICT'}.get(f, f), p))
        sys.exit(1 if any(f != ' ' for f, p in st) else 0)
    errs = ensure()
    for e in errs:
        print('submodules: ' + e)
    sys.exit(1 if errs else 0)
