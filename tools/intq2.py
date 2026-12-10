"""Integrate a queue of matched files in batches, with one build per batch.

    python intq2.py [-b batch size] <dec/file.cpp>:<src name> ... | -f <list file>

Each file is first checked on its own (tools/dec.sh: every function must
match). The files that pass are integrated a batch at a time: registered
(bindings, ranges, placement map, copied into src/), then the scaffold is
regenerated, only changed files are copied (tools/sync.py) and the project
is built once. If that build is not IDENTICAL the batch is undone from a
snapshot and split in two, down to single files. A single file that still
fails gets one retry after excluding the false library placements its failure
reveals (tools/libfalse.py). The project always ends in an IDENTICAL state.

A new source goes to src/<set>/<Class>/<name> (tools/layout.py, dest_for): the first line
picks the flag set, "// flags: o1" -> src/o1/, "// flags: eh" -> src/eh/, "// flags: o1 eh"
-> src/o1eh/, "// flags: od" -> src/od/ (built with flags_od.rsp: /Od), icl, vc6, and no
flags line -> src/game/; <Class> is the class most of its matched functions belong to
(layout's heuristic over their VAs; _unsorted when none). <name> is a basename and must be
unique across all of src/; a source that already exists keeps its folder.
Results go to work/intq.log; per-file logs to work/intq_<stem>.log.
Every 10th successful build and the end of a run are followed by a full-placement build (every
placed object deleted first) that must also be IDENTICAL; INTQ_FULLCHECK=N changes the period, 0 turns
it off. A disagreement stops the run (work/intq_fullcheck.log).
"""
import glob
import os
import re
import shutil
import subprocess
import sys
import time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import layout  # noqa: E402

D = layout.ROOT
EP1 = layout.RECON
PY = os.path.join(D, 'venv', 'Scripts', 'python.exe')
LOG = os.path.join(D, 'work', 'intq.log')
SNAP = os.path.join(D, 'work', 'intq2_snap')
# Only one integration may run at a time (two concurrent runs once corrupted
# the tree). A stale lock after a crash or kill has to be removed by hand,
# after checking that the pid in it is gone and the build is IDENTICAL.
LOCK = os.path.join(D, 'work', '.intq2.lock')


def run(args, **kw):
    r = subprocess.run(args, capture_output=True, **kw)
    return (r.stdout + r.stderr).decode(errors='replace')


def sh(script, *args):
    return run(['sh', os.path.join(D, 'tools', script)] + list(args), cwd=D)


def log(line):
    print(line, flush=True)
    with open(LOG, 'a') as f:
        f.write(line + '\n')


def folder(src):
    """Flag set of a dec file (its first line): game, o1, eh, o1eh, od, icl or vc6 (tools/layout.py)."""
    return layout.set_for_file(src)


_classes = {}


def classes():
    """(strong, weak) va -> class maps for layout.class_for_vas, loaded once per run."""
    if not _classes:
        names = layout.fndb_names()
        _classes['strong'] = layout.class_map(names)
        _classes['weak'] = layout.class_map(names, bracket=True)
    return _classes['strong'], _classes['weak']


class Item:
    def __init__(self, spec):
        self.src, self.name = spec.split(':', 1)
        # "dec/x.cpp:!Name.cpp": replace an integrated source on purpose
        self.replace = self.name.startswith('!')
        # (a basename: the class folder comes from layout; older lists may carry "o1/Name.cpp")
        self.name = os.path.basename(self.name.lstrip('!'))
        if not os.path.splitext(self.name)[1]:   # a name without .cpp would never be compiled
            self.name += '.cpp'
        self.stem = os.path.splitext(os.path.basename(self.src))[0]
        self.flags = open(self.src, encoding='latin-1').readline()
        self.set = layout.set_for_flags(self.flags)
        # an integrated source of that name keeps its class folder (moved to the new set if the flags changed)
        self.old = None
        have = layout.find_source(self.name)
        if have:
            self.old = layout.rel_src(have)[len('src/'):]        # e.g. o1/cRZFile/RZFile.cpp
            cls = self.old.split('/')[-2] if self.old.count('/') >= 2 else layout.UNSORTED
            self.full = '%s/%s/%s' % (self.set, cls, os.path.basename(self.old))
        else:   # provisional until precheck knows the matched functions (set_class)
            self.full = layout.dest_for(self.flags, self.name, None)[len('src/'):]
        self.map = os.path.splitext(os.path.basename(self.name))[0] + '.map'
        self.summary = ''
        self.retried = False

    def set_class(self, out):
        """New sources: class folder from the VAs dec.sh matched (layout's heuristic)."""
        if self.old:
            return
        found = re.findall(r'^MATCH\s+([0-9A-F]{8})\s+\d+\s+(?:\w+\s+)?(\S+)', out, re.M)
        strong, weak = classes()
        cls = layout.class_for_vas([va for va, _ in found], strong, dict(found), weak)
        self.full = layout.dest_for(self.flags, self.name, cls)[len('src/'):]

    def logpath(self):
        return os.path.join(D, 'work', 'intq_%s.log' % self.stem)


def filter_lines(path, drop):
    with open(path) as f:
        lines = [l for l in f if not l.rstrip('\n').endswith(drop)]
    # Windows can refuse an open for writing for a moment (a scanner or indexer holding
    # the file: EINVAL/EACCES); retry before giving up
    for attempt in range(10):
        try:
            with open(path, 'w', newline='\n') as f:
                f.writelines(lines)
            return
        except OSError:
            if attempt == 9:
                raise
            time.sleep(0.5 * (attempt + 1))


def precheck(it):
    # (basenames are unique across src/, whatever the folder: layout.find_source)
    if it.old and not it.replace and open(os.path.join(EP1, 'src', it.old), 'rb').read() != open(it.src, 'rb').read():
        return 'src/%s already exists with other content (pick another name)' % it.old
    out = sh('dec.sh', it.src, '--src', 'src/' + (it.old or it.full))
    open(it.logpath(), 'w').write(out)
    summary = [l for l in out.splitlines() if l.startswith('== ')]
    bad = [l for l in out.splitlines() if re.match(r'(DIFF|SHORT|UNPLACED|TAKEN)\b', l)]
    it.summary = summary[0] if summary else ''
    if not summary:
        return 'compile failed'
    if bad:
        return bad[0][:150]
    it.set_class(out)
    return extra_functions(it, out)


def extra_functions(it, out):
    """dec.sh compiles with /Gy, the project build without: there, a function
    that is neither matched nor placed (e.g. a static helper's out-of-line copy)
    is emitted into whatever .text$ section is current and shifts everything
    after it. Without /Gy only external inline functions stay COMDATs (dropped
    when unused); static functions, inline or not, are emitted as plain code.
    So a static function symbol that is neither matched nor placed is the
    sign; non-inline external functions are no-duplicates COMDATs under /Gy."""
    sys.path.insert(0, os.path.join(D, 'tools'))
    import coff
    known = set()
    for line in out.splitlines():
        m = re.match(r'(MATCH|PLACE|TAKEN)\s+[0-9A-F]{8}\s+\d+\s+(?:\w+\s+)?(\S+)', line)
        if m:
            known.add(m.group(2))
    obj = coff.Obj(os.path.join(D, 'work', it.stem + '.obj'))
    # an ordinary function another source file already defines (same class
    # name in two files): LNK2005 at link time
    others = {}
    for line in open(os.path.join(EP1, 'symbols_src.txt')):
        w = line.split()
        if len(w) >= 5 and w[3] == '#' and w[4] not in ('src/' + it.full, 'src/' + (it.old or it.full)):
            others[w[2]] = w[4]
    for s in obj.sections:
        if s.name.startswith('.text') and s.comdat_sel == 1 and s.label() in others:
            return 'DUP %s is already defined by %s (rename the class)' % (s.label(), others[s.label()])
    for s in obj.sections:
        if not s.name.startswith('.text') or s.label() in known:
            continue
        if s.comdat_sel == 5:   # associative: kept or dropped with its function (e.g. an EH handler)
            continue
        static = any(sym.cls == 3 and sym.name == s.label() for sym in s.symbols)
        if s.comdat_sel == 1 or static:
            return 'EXTRA %s would be emitted into %s' % (s.label(), s.name)
    # a file-scope data definition (e.g. a Ghidra preamble's `uint DAT_x_1;` without extern) shifts
    # every later .data/.bss address: the build then comes out DIFFERENT in hundreds of 1-byte places.
    # Only warned about, as some sources may define data on purpose (gm992_006689C0, 12 Nov).
    for s in obj.sections:
        if s.name in ('.data', '.bss') and s.comdat_sel is None and s.size:
            names = [sym.name for sym in s.symbols if sym.cls == 2]
            if names:
                log('WARN  %s defines data in %s: %s (make it extern if unintended)' % (it.stem, s.name, ' '.join(names[:5])))
    return None


def register(it):
    for rel in sorted(set([it.full, it.old or it.full])):
        filter_lines(os.path.join(EP1, 'decompiled.txt'), '  src/' + rel)
        filter_lines(os.path.join(EP1, 'symbols_src.txt'), '  # src/' + rel)
    out = run([PY, os.path.join(D, 'tools', 'check.py'), os.path.join(D, 'work', it.stem + '.obj'),
               '--bind', os.path.join(EP1, 'symbols.txt'), '--ranges', os.path.join(EP1, 'decompiled.txt'),
               '--defs', os.path.join(EP1, 'symbols_src.txt'), '--src', 'src/' + it.full,
               '--place', os.path.join(EP1, 'place', 'src', it.map), '--hints', it.src])
    with open(it.logpath(), 'a') as f:
        f.write('\n--- register\n' + out)
    if 'Traceback' in out:
        return 'check.py failed'
    m = re.search(r'^BINDING CONFLICT .*$', out, re.M)
    if m:
        # (a name another file binds elsewhere: rename the declaration)
        return m.group(0)[:200]
    dest = os.path.join(EP1, 'src', it.full)
    os.makedirs(os.path.dirname(dest), exist_ok=True)
    shutil.copy(it.src, dest)
    if it.old and it.old != it.full:   # (flags changed: the source moves to its new set's folder)
        os.remove(os.path.join(EP1, 'src', it.old))
    layout.source_index(refresh=True)
    return None


def finalize():
    t0 = time.time()
    r = _finalize()
    log('TIMING finalize %.0f s' % (time.time() - t0))
    return r


def _finalize():
    """Regenerate, upload what changed, build. Returns (identical, output)."""
    run([PY, os.path.join(D, 'tools', 'addstarts.py')])
    shutil.rmtree(os.path.join(EP1, 'scaffold', 'text'), ignore_errors=True)
    out = run([PY, os.path.join(D, 'tools', 'gen_scaffold.py'), os.path.join(D, 'work', 'reference.exe'),
               os.path.join(D, 'work', 'functions_all.tsv'), os.path.join(EP1, 'scaffold'),
               os.path.join(EP1, 'decompiled.txt'), os.path.join(EP1, 'place', 'libs', 'ranges.txt')])
    if 'overlaps' in out:
        return False, out
    # (coverage overcounts and oversized vtables: tools/audit.py; new findings fail)
    r = subprocess.run([PY, os.path.join(D, 'tools', 'audit.py'), '--check'], capture_output=True)
    if r.returncode:
        return False, out + (r.stdout + r.stderr).decode(errors='replace')
    sh('mkdrops.sh')
    a = run([PY, os.path.join(D, 'tools', 'mkalias.py'), EP1])
    if 'mkalias:' in a or 'Traceback' in a:
        return False, out + a     # (no alias files: the link would fail with LNK1104)
    inc = run([PY, os.path.join(D, 'tools', 'mkincludes.py'), EP1])
    if 'mkincludes:' in inc or 'Traceback' in inc:
        return False, out + inc   # (stale srcinc*.rsp would keep /INCLUDEs of removed names)
    out += run([PY, os.path.join(D, 'tools', 'sync.py')])
    out += sh('build.sh')
    return bool(re.search(r'^IDENTICAL', out, re.M)) and 'BUILD FAILED' not in out, out


SNAP_FILES = ['decompiled.txt', 'symbols.txt', 'symbols_src.txt']
SNAP_DIRS = ['src', os.path.join('place', 'src')]


def snapshot():
    shutil.rmtree(SNAP, ignore_errors=True)
    for f in SNAP_FILES:
        os.makedirs(os.path.dirname(os.path.join(SNAP, f)) or SNAP, exist_ok=True)
        shutil.copy(os.path.join(EP1, f), os.path.join(SNAP, f))
    for d in SNAP_DIRS:
        shutil.copytree(os.path.join(EP1, d), os.path.join(SNAP, d))


def rmtree_retry(d):
    # (a worker's dec.sh can hold a place/src map open for a moment; a failed
    # rmtree mid-restore once left the tree half deleted)
    for k in range(60):
        try:
            shutil.rmtree(d)
            return
        except FileNotFoundError:
            return
        except PermissionError:
            time.sleep(5)
    shutil.rmtree(d)


def restore():
    for f in SNAP_FILES:
        shutil.copy(os.path.join(SNAP, f), os.path.join(EP1, f))
    for d in SNAP_DIRS:
        rmtree_retry(os.path.join(EP1, d))
        shutil.copytree(os.path.join(SNAP, d), os.path.join(EP1, d))


state = {'identical': True, 'stopped': False}
# Stop safely: create work/intq2.stop. Checked between builds, where the tree is consistent.
STOP = os.path.join(D, 'work', 'intq2.stop')
# Exists while the tree holds uncommitted changes; a run killed in that window leaves it,
# and the next run restores the snapshot first.
DIRTY = os.path.join(D, 'work', '.intq2.dirty')
NOSPLIT = '--no-split' in sys.argv     # a failed batch is restored, not bisected


def mark_dirty():
    open(DIRTY, 'w').close()


def mark_clean():
    if os.path.exists(DIRTY):
        os.remove(DIRTY)


def clean_restore():
    restore()
    mark_clean()


# Sanity check for the incremental source placement (build.bat/sync.py, 6 Nov, user's request): every
# FULLCHECK_EVERY successful builds and at the end of a run, delete every placed object and build again,
# so every source object is placed from scratch. It must agree with the incremental build; if it does
# not, the incremental logic kept a stale object: stop and say so. INTQ_FULLCHECK=0 turns it off.
FULLCHECK_EVERY = int(os.environ.get('INTQ_FULLCHECK', '10'))
PLACED = os.path.join(D, 'buildroot', 'SC4000Projects', 'Ep1', 'out', 'ReleaseSRT', 'obj', 'src')


def full_check(why):
    for p in glob.glob(os.path.join(PLACED, '*.obj')):
        os.remove(p)
    ok, out = finalize()
    log('FULLCHECK (%s, every source object placed again): %s' % (why, 'IDENTICAL' if ok else 'NOT IDENTICAL'))
    if not ok:
        open(os.path.join(D, 'work', 'intq_fullcheck.log'), 'w').write(out)
        log('FULLCHECK FAILED: the incremental build said IDENTICAL but a full placement does not. '
            'Incremental placement kept a stale object (tools/sync.py, tools/placecache.py); stopping. '
            'Output: work/intq_fullcheck.log')
        state['stopped'] = True
        state['fullcheck_failed'] = True
    return ok


def process(batch):
    if state['stopped'] or os.path.exists(STOP):
        state['stopped'] = True
        for it in batch:
            log('STOP  %s: not processed' % it.stem)
        return
    snapshot()
    mark_dirty()
    live = []
    bad = False
    for it in batch:
        err = register(it)
        if err:
            log('FAIL  %s: %s' % (it.stem, err))
            bad = True
        else:
            live.append(it)
    if not live:
        clean_restore()
        return
    if bad:
        # a failed registration may have written part of its bindings
        clean_restore()
        process(live)
        return
    ok, out = finalize()
    state['identical'] = ok
    if ok:
        mark_clean()
        for it in live:
            log('OK    %s -> src/%s (%s)' % (it.stem, it.full, it.summary))
        state['ok_builds'] = state.get('ok_builds', 0) + 1
        if FULLCHECK_EVERY and state['ok_builds'] % FULLCHECK_EVERY == 0:
            full_check('after %d successful builds' % state['ok_builds'])
        return
    for it in live:
        with open(it.logpath(), 'a') as f:
            f.write('\n--- build of a batch of %d\n%s' % (len(live), out))
    clean_restore()
    state['identical'] = False
    if NOSPLIT:
        why = [l for l in out.splitlines()
               if re.search(r'BINDING CONFLICT|error|DIFFERENT|NO EXE|overlaps|audit: NEW', l)][:5]
        log('FAIL  batch of %d, restored (--no-split): %s' % (len(live), ' '.join(why)[:600]))
        return
    if len(live) > 1:
        half = len(live) // 2
        process(live[:half])
        process(live[half:])
        return
    it = live[0]
    if not it.retried:
        excl = run([PY, os.path.join(D, 'tools', 'libfalse.py'), os.path.join(D, 'work', it.stem + '.obj'),
                    it.logpath(), os.path.join(EP1, 'place', 'libs', 'defined.txt'),
                    os.path.join(EP1, 'place', 'exclude.txt')]).strip()
        excl = '\n'.join(l for l in excl.splitlines() if l.startswith('?'))
        if excl:
            with open(os.path.join(EP1, 'place', 'exclude.txt'), 'a') as f:
                f.write(excl + '\n')
            log('EXCL  %s: %s' % (it.stem, ' '.join(l.split()[0] for l in excl.splitlines())))
            sh('sync_place.sh')
            it.retried = True     # (exclude.txt is not in the snapshot: this survives a restore)
            process([it])
            return
    why = [l for l in out.splitlines()
           if re.search(r'BINDING CONFLICT|error|DIFFERENT|NO EXE|overlaps|audit: NEW', l)][:3]
    log('FAIL  %s: %s' % (it.stem, ' '.join(why)[:300]))


def main():
    args = sys.argv[1:]
    size = int(os.environ.get("INTQ_BATCH", "32"))
    specs = []
    while args:
        a = args.pop(0)
        if a in ('--no-final', '--no-split'):
            continue
        if a == '-b':
            size = int(args.pop(0))
        elif a == '-f':
            specs += [l.strip() for l in open(args.pop(0)) if l.strip() and not l.startswith('#')]
        else:
            specs.append(a)
    open(LOG, 'w').close()
    items = [Item(s) for s in specs]
    ready = []
    for it in items:
        err = precheck(it)
        if err:
            log('SKIP  %s: %s' % (it.stem, err))
        else:
            ready.append(it)
    for i in range(0, len(ready), size):
        process(ready[i:i + size])
    # (--no-final keeps the last failed build's exe in work/built.exe for
    # inspection; the local project is restored either way, and the next run's
    # sync brings buildroot/ back in step)
    if state['stopped']:
        log('stopped by %s; the tree is consistent' % STOP)
    elif not state['identical'] and '--no-final' not in sys.argv:
        ok, out = finalize()
        log('final build: %s' % ('IDENTICAL' if ok else 'NOT IDENTICAL (see work/intq_final.log)'))
        if not ok:
            open(os.path.join(D, 'work', 'intq_final.log'), 'w').write(out)
    # every run ends with a full-placement build, unless it already failed or was stopped
    if FULLCHECK_EVERY and not state['stopped'] and state['identical'] and state.get('ok_builds'):
        full_check('end of run')
    if state['stopped'] and os.path.exists(STOP):
        os.remove(STOP)
    log('done')


if __name__ == '__main__':
    if os.path.exists(STOP):
        sys.exit('intq2: %s exists from an earlier stop; delete it to run' % STOP)
    try:
        fd = os.open(LOCK, os.O_CREAT | os.O_EXCL | os.O_WRONLY)
    except FileExistsError:
        sys.exit('intq2: another integration holds %s (%s); remove it only '
                 'if that run is gone' % (LOCK, open(LOCK).read().strip()))
    os.write(fd, ('pid %d\n' % os.getpid()).encode())
    os.close(fd)
    try:
        if os.path.exists(DIRTY):
            log('previous run did not finish: restoring its snapshot')
            clean_restore()
        main()
    finally:
        os.remove(LOCK)
