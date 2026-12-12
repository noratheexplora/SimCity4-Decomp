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
INTQ_PRECHECK=1 puts a fast pre-check before every build (tools/lldcheck.py --prep: build.bat's
compile and placement, then lld-link, ~15-30 s instead of the ~200 s MSVC build): a pre-check that
is not IDENTICAL fails the batch like a failed build (restore, bisect), and only an IDENTICAL one
is followed by the MSVC build, which stays the authority. A single file the pre-check fails is
confirmed with the MSVC build (INTQ_PRECHECK_CONFIRM=0: not). INTQ_PRECHECK=shadow runs both on
every build, uses the MSVC verdict and logs whether they agree. Default: off (work/lld/README.md).
A single file whose build failed is recorded in work/intq_bad.tsv (stem, sha1 of the source,
reason); later runs skip a file with a recorded sha1 (INTQ_RETRY_BAD=1 tries it again).

The above is the serial procedure (INTQ_MODE=serial). Since 12 Dec the default is FAST MODE (see the
comment block above fast_main): parallel dec.sh prechecks and queue hygiene, journal snapshots, an
lld pre-check gate per batch, MSVC links of hard-linked snapshots in the background, one final
full-placement MSVC build. Env: INTQ_MODE, INTQ_JOBS (6), INTQ_MSVC_JOBS (2), INTQ_BATCH (32, start),
INTQ_BATCH_MIN (8) / INTQ_BATCH_MAX (128), INTQ_FULLCHECK (fast: periodic only when set; 0 = the
final check is a plain build), INTQ_PRECHECK_CONFIRM (0: no MSVC confirmation of single failures).
"""
import glob
import hashlib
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
# lld pre-check before each build (module docstring): '1' gate, 'shadow' both, else off
PRECHECK = os.environ.get('INTQ_PRECHECK', '0').strip().lower()
PRECHECK_CONFIRM = os.environ.get('INTQ_PRECHECK_CONFIRM', '1') != '0'
# single files whose build failed: stem, sha1 of the source, reason (skipped later unless INTQ_RETRY_BAD=1)
BAD = os.path.join(D, 'work', 'intq_bad.tsv')
RETRY_BAD = os.environ.get('INTQ_RETRY_BAD', '0') == '1'
# Fast mode (12 Dec, the default; INTQ_MODE=serial is the procedure above, unchanged). See FAST MODE below.
FAST = os.environ.get('INTQ_MODE', 'fast').strip().lower() != 'serial'
MSVC_JOBS = max(1, int(os.environ.get('INTQ_MSVC_JOBS', '2')))   # background MSVC links at once
PJOBS = max(1, int(os.environ.get('INTQ_JOBS', '6')))            # dec.sh checks at once
BATCH_MAX = int(os.environ.get('INTQ_BATCH_MAX', '128'))
BATCH_MIN = int(os.environ.get('INTQ_BATCH_MIN', '8'))
JOURNAL = os.path.join(D, 'work', 'intq2_journal')
MSNAP = os.path.join(D, 'buildroot', 'msnap')                   # (inside the container's mount)
CMSNAP = 'C:\\SimCity4\\msnap'
EP1B = layout.BUILD_EP1
OBJB = os.path.join(EP1B, 'out', 'ReleaseSRT', 'obj')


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


def sha1_of(path):
    return hashlib.sha1(open(path, 'rb').read()).hexdigest()


def known_bad():
    """sha1 -> (stem, reason) from work/intq_bad.tsv."""
    out = {}
    if os.path.exists(BAD):
        for line in open(BAD, encoding='utf-8', errors='replace'):
            w = line.rstrip('\n').split('\t')
            if len(w) >= 2 and not line.startswith('#'):
                out[w[1]] = (w[0], w[2] if len(w) > 2 else '')
    return out


def record_bad(it, reason):
    try:
        h = sha1_of(it.src)
    except OSError:
        return
    with open(BAD, 'a', encoding='utf-8', newline='\n') as f:
        f.write('%s\t%s\t%s\n' % (it.stem, h, ' '.join(reason.split())[:300]))


def precheck(it):
    if not RETRY_BAD:
        bad = known_bad().get(sha1_of(it.src))
        if bad:
            return 'failed before, same source (work/intq_bad.tsv, as %s: %s; INTQ_RETRY_BAD=1 retries)' % (
                bad[0], bad[1][:120])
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


def finalize(confirm=False, msvc=True, lld=None):
    t0 = time.time()
    r = _finalize(confirm, msvc, lld)
    log('TIMING finalize %.0f s' % (time.time() - t0))
    return r


def lld_precheck():
    """tools/lldcheck.py --prep: (verdict IDENTICAL/DIFFERENT/ERROR, output)."""
    t0 = time.time()
    out = run([PY, os.path.join(D, 'tools', 'lldcheck.py'), '--prep', '-q'], cwd=D,
              env=dict(os.environ, INTQ_CHILD='1'))   # (lldcheck refuses --prep under someone else's lock)
    m = re.findall(r'^PRECHECK (IDENTICAL|DIFFERENT|ERROR)', out, re.M)
    verdict = m[-1] if m else 'ERROR'
    first = [l for l in out.splitlines() if l.startswith('first difference') or 'error' in l][:1]
    log('PRECHECK %s (%.0f s)%s' % (verdict, time.time() - t0, (': ' + first[0][:200]) if first and verdict != 'IDENTICAL' else ''))
    state['precheck'] = verdict
    return verdict, out


def _finalize(confirm=False, msvc=True, lld=None):
    """Regenerate, upload what changed, build. Returns (identical, output).
    With INTQ_PRECHECK=1 a pre-check that is not IDENTICAL returns before the build, unless
    `confirm` (a single file: the MSVC build decides, and disagreement is logged).
    Fast mode: msvc=False stops after the lld pre-check (its verdict is the result; the MSVC link
    runs later on a snapshot), lld=False runs the MSVC build without a pre-check."""
    state['precheck'] = None
    state['prepfail'] = False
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
    pv, pout = None, ''
    if (PRECHECK in ('1', 'shadow')) if lld is None else lld:
        pv, pout = lld_precheck()
        state['prepfail'] = 'prep (build.bat compile/place) failed' in pout or 'flagcheck refused' in pout
        if not msvc:
            return pv == 'IDENTICAL', out + '\n--- lld pre-check (tools/lldcheck.py)\n' + pout
        if PRECHECK == '1' and pv != 'IDENTICAL' and not (confirm and PRECHECK_CONFIRM):
            return False, out + '\n--- lld pre-check (tools/lldcheck.py), MSVC build skipped\n' + pout
    out += sh('build.sh')
    ok = bool(re.search(r'^IDENTICAL', out, re.M)) and 'BUILD FAILED' not in out
    if pv is not None:
        agree = (pv == 'IDENTICAL') == ok
        if PRECHECK == 'shadow' or not agree or pv != 'IDENTICAL':
            log('PRECHECK %s, MSVC build %s: %s' % (pv, 'IDENTICAL' if ok else 'NOT IDENTICAL',
                                                    'agree' if agree else 'DISAGREE (the MSVC build decides)'))
        out += '\n--- lld pre-check (tools/lldcheck.py): %s\n%s' % (pv, pout if not ok or not agree else '')
    return ok, out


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


def mark_dirty(kind=''):
    # (fast mode writes 'journal': its recovery undoes work/intq2_journal/, never the old snapshot)
    with open(DIRTY, 'w') as f:
        f.write(kind)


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
FULLCHECK_EVERY = int(os.environ.get('INTQ_FULLCHECK', '0' if FAST else '10'))
# (fast mode: no periodic full check unless INTQ_FULLCHECK=N asks for one; the end of a run always
# has one, which is also the final MSVC verification; INTQ_FULLCHECK=0 makes that a plain build)
FULLCHECK_END = os.environ.get('INTQ_FULLCHECK', '1') != '0'
PLACED = os.path.join(D, 'buildroot', 'SC4000Projects', 'Ep1', 'out', 'ReleaseSRT', 'obj', 'src')


def full_check(why):
    for p in glob.glob(os.path.join(PLACED, '*.obj')):
        os.remove(p)
    # (the MSVC build decides here, whatever the pre-check says; fast mode skips the pre-check)
    ok, out = finalize(confirm=True, lld=False if state.get('fast') else None)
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
    ok, out = finalize(confirm=len(live) == 1)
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
    # (with INTQ_PRECHECK_CONFIRM=0 the MSVC build never ran for it: said in the reason)
    only_lld = PRECHECK == '1' and not PRECHECK_CONFIRM and state.get('precheck') not in (None, 'IDENTICAL')
    record_bad(it, ('lld pre-check only: ' if only_lld else '') + (' '.join(why) or 'build not IDENTICAL'))


# ---------------------------------------------------------------- FAST MODE (12 Dec)
# The serial procedure spends most of its time in the MSVC link (~150 s of a ~215 s build, once per
# batch, on the critical path) and in copying src/ (snapshot ~12 s, restore ~25 s). Fast mode:
#  - prechecks (dec.sh) run INTQ_JOBS at once; queue hygiene first (an _mu twin of an _m file in the
#    queue, a second file with the same source name, a file whose source is integrated unchanged)
#  - snapshot = a journal of what registering a batch writes (the three binding files, each item's
#    src/ path(s) and place/src map), in work/intq2_journal/<n>/: ~0.1 s; undo writes those back
#  - each batch is gated by the lld pre-check only (scripts + sync + lldcheck --prep, ~20 s); not
#    IDENTICAL: undo and bisect (a second half whose first half passed is known to fail: split at
#    once; a first difference inside one item's own object tries the batch without it first)
#  - an IDENTICAL batch is accepted provisionally: the link inputs are hard-linked into
#    buildroot/msnap/<tag>/ (~1.5 s) and the MSVC link + pefix runs there in the background
#    (INTQ_MSVC_JOBS at once; a newer state covers older ones), while the next batch goes on top.
#    OK lines are written when an MSVC link of a state containing the batch is byte-identical to
#    work/reference.exe (or at the final check). A state MSVC rejects: every unconfirmed batch is
#    undone (newest first) and redone with the serial procedure, which the rest of the run then uses.
#  - a single file the pre-check fails is FAILed at once; its MSVC confirmation (for intq_bad.tsv)
#    runs in the background on a snapshot of the failing state
#  - batch size adapts: doubled after a batch passes whole (to INTQ_BATCH_MAX), halved after one
#    fails (to INTQ_BATCH_MIN)
#  - the run ends with one full-placement MSVC build of the live tree (full_check), which confirms
#    every accepted batch and leaves work/built.exe for job.sh's cmp
# A killed run leaves journals: the next start undoes them (back to the last MSVC-confirmed state).

CHAIN = []      # accepted, unconfirmed states, oldest first: dict(tag, items, journal, snap, status)
CONFIRMS = []   # single-file failures waiting for or running their MSVC confirmation
RUNNING = {}    # future -> state dict
_pool = []
_ref = []


def ref_bytes():
    if not _ref:
        _ref.append(open(os.path.join(D, 'work', 'reference.exe'), 'rb').read())
    return _ref[0]


def copy_retry(src, dst):
    for attempt in range(10):
        try:
            shutil.copyfile(src, dst)
            return
        except OSError:
            if attempt == 9:
                raise
            time.sleep(0.5 * (attempt + 1))


class Journal:
    """Prior contents of every file registering `items` writes (fast mode's snapshot)."""

    def __init__(self, items):
        os.makedirs(JOURNAL, exist_ok=True)
        have = [int(n) for n in os.listdir(JOURNAL) if n.isdigit()]
        self.dir = os.path.join(JOURNAL, '%05d' % (max(have + [0]) + 1))
        rels = list(SNAP_FILES)
        for it in items:
            for r in set([it.full, it.old or it.full]):
                rels.append('src/' + r)
            rels.append('place/src/' + it.map)
        os.makedirs(self.dir)
        index = []
        for i, rel in enumerate(sorted(set(rels))):
            p = os.path.join(EP1, *rel.split('/'))
            if os.path.isfile(p):
                shutil.copyfile(p, os.path.join(self.dir, str(i)))
                index.append('1\t' + rel)
            else:
                index.append('0\t' + rel)
        with open(os.path.join(self.dir, 'index.tmp'), 'w', newline='\n') as f:
            f.write('\n'.join(index) + '\n')
        os.replace(os.path.join(self.dir, 'index.tmp'), os.path.join(self.dir, 'index.txt'))

    def undo(self):
        undo_dir(self.dir)

    def drop(self):
        shutil.rmtree(self.dir, ignore_errors=True)


def undo_dir(d):
    """Write a journal's files back (a file that did not exist is deleted) and remove the journal.
    A journal without index.txt was never completed: nothing was registered after it."""
    idx = os.path.join(d, 'index.txt')
    if os.path.exists(idx):
        for i, line in enumerate(open(idx).read().splitlines()):
            had, rel = line.split('\t', 1)
            p = os.path.join(EP1, *rel.split('/'))
            if had == '1':
                os.makedirs(os.path.dirname(p), exist_ok=True)
                copy_retry(os.path.join(d, str(i)), p)
            elif os.path.exists(p):
                os.remove(p)
                try:      # (a class folder the batch created)
                    os.rmdir(os.path.dirname(p))
                except OSError:
                    pass
    rmtree_retry(d)
    layout.source_index(refresh=True)


def undo_all_journals():
    """Crash recovery: undo every journal left, newest first. Returns how many."""
    if not os.path.isdir(JOURNAL):
        return 0
    ds = sorted((n for n in os.listdir(JOURNAL) if n.isdigit()), reverse=True)
    for n in ds:
        undo_dir(os.path.join(JOURNAL, n))
    return len(ds)


def link_bat_lines(cdir):
    """build.bat's link and pefix steps, run in a snapshot folder (OUT=out, OBJ=obj)."""
    lines = open(os.path.join(EP1B, 'build.bat'), encoding='latin-1').read().splitlines()
    vs = next(l for l in lines if l.lower().startswith('call ') and 'vsvars32' in l.lower())
    a = next(k for k, l in enumerate(lines) if l.startswith('set SRCOBJ='))
    b = next(k for k in range(a, len(lines)) if lines[k].lower().startswith('%out%\\pefix.exe'))
    return (['@echo off', vs, 'cd /d ' + cdir, 'set OUT=out', 'set OBJ=obj'] + lines[a:b + 1] +
            ['echo BUILD OK', 'exit /b 0', ':fail', 'echo BUILD FAILED', 'exit /b 1'])


def obj_snapshot(tag):
    """The link inputs as the last prep left them, hard-linked into buildroot/msnap/<tag> (build.bat
    and sync.py only ever delete and recreate those objects; syms.obj, simcity4.res, the response
    files and pefix are rewritten in place, so they are copied). ~1.5 s for ~13,800 objects."""
    t0 = time.time()
    d = os.path.join(MSNAP, tag)
    if os.path.exists(d):
        rmtree_retry(d)
    o = os.path.join(d, 'obj')
    for sub in ('text', 'libs', 'src'):
        os.makedirs(os.path.join(o, sub))
        for e in os.scandir(os.path.join(OBJB, sub)):
            if e.name.lower().endswith('.obj'):
                os.link(e.path, os.path.join(o, sub, e.name))
    for f in ('header_pad.obj', 'data.obj'):
        os.link(os.path.join(OBJB, f), os.path.join(o, f))
    for f in ('syms.obj', 'simcity4.res'):
        shutil.copyfile(os.path.join(OBJB, f), os.path.join(o, f))
    os.makedirs(os.path.join(d, 'place', 'libs'))
    os.makedirs(os.path.join(d, 'out'))
    for p in glob.glob(os.path.join(EP1B, 'place', '*.rsp')):
        shutil.copyfile(p, os.path.join(d, 'place', os.path.basename(p)))
    shutil.copyfile(os.path.join(EP1B, 'place', 'libs', 'includes.txt'), os.path.join(d, 'place', 'libs', 'includes.txt'))
    shutil.copyfile(os.path.join(EP1B, 'pefix.txt'), os.path.join(d, 'pefix.txt'))
    shutil.copyfile(os.path.join(EP1B, 'out', 'ReleaseSRT', 'pefix.exe'), os.path.join(d, 'out', 'pefix.exe'))
    cdir = CMSNAP + '\\' + tag
    # (not link.bat: cmd would find it in the current folder before link.exe and run itself again)
    with open(os.path.join(d, 'msvclink.bat'), 'w', newline='\n') as w:
        w.write('\n'.join(link_bat_lines(cdir)) + '\n')
    with open(os.path.join(d, 'run.bat'), 'w', newline='\r\n') as w:
        w.write('@echo off\ncall %s\\msvclink.bat > %s\\out\\link.log 2>&1\nexit /b %%errorlevel%%\n' % (cdir, cdir))
    log('TIMING snapshot %s %.1f s' % (tag, time.time() - t0))
    return d


def msvc_link(d):
    """(thread) MSVC link + pefix of a snapshot in the container; (identical, seconds, detail)."""
    t0 = time.time()
    import cjob
    try:
        cjob.run(CMSNAP + '\\' + os.path.basename(d) + '\\run.bat', timeout=1500)
    except Exception as e:      # (a timeout: the verdict is NOT IDENTICAL)
        return False, time.time() - t0, 'link job: %r' % e
    exe = os.path.join(d, 'out', 'SimCity 4.exe')
    ok = os.path.exists(exe) and open(exe, 'rb').read() == ref_bytes()
    detail = ''
    if not ok:
        try:
            detail = '\n'.join(open(os.path.join(d, 'out', 'link.log'), errors='replace').read().splitlines()[-30:])
        except OSError:
            detail = 'no link.log'
        if os.path.exists(exe):
            detail += '\n' + run([PY, os.path.join(D, 'tools', 'pecmp.py'), os.path.join(D, 'work', 'reference.exe'),
                                  exe, os.path.join(D, 'work', 'functions.tsv')])[-3000:]
        else:
            detail += '\nNO EXE (link failed)'
    return ok, time.time() - t0, detail


def drop_snap(s):
    if s.get('snap'):
        shutil.rmtree(s['snap'], ignore_errors=True)
        s['snap'] = None


def confirm_upto(s, how):
    """MSVC says the state of `s` is IDENTICAL: it and every older accepted batch are final."""
    while CHAIN:
        st = CHAIN.pop(0)
        for it in st['items']:
            log('OK    %s -> src/%s (%s)' % (it.stem, it.full, it.summary))
        st['journal'].drop()
        st['status'] = 'ok'
        if st is not s and st.get('future') is None:
            drop_snap(st)
        if st is s:
            break
    log('CONFIRMED %s by %s' % (s['tag'], how))
    if not CHAIN:
        mark_clean()


def handle_done(fut):
    s = RUNNING.pop(fut)
    s['future'] = None
    try:
        ok, secs, detail = fut.result()
    except Exception as e:
        ok, secs, detail = False, 0, 'link thread: %r' % e
    log('MSVC  %s %s (%.0f s, background link of the snapshot)' % (s['tag'], 'IDENTICAL' if ok else 'NOT IDENTICAL', secs))
    log('TIMING msvc-bg %.0f s' % secs)
    if s['kind'] == 'chain':
        if s['status'] == 'ok' or s.get('dropped'):
            pass                        # (confirmed meanwhile by a newer state or the final check / undone)
        elif ok:
            if os.path.exists(os.path.join(s['snap'], 'out', 'SimCity 4.exe')):
                copy_retry(os.path.join(s['snap'], 'out', 'SimCity 4.exe'), os.path.join(D, 'work', 'built.exe'))
            confirm_upto(s, 'its MSVC link')
        else:
            s['status'] = 'fail'
            s['detail'] = detail
            state['disagree'] = s
            open(os.path.join(D, 'work', 'intq_disagree.log'), 'w').write(detail)
    else:
        it = s['items'][0]
        if ok:
            log('PRECHECK %s, MSVC build IDENTICAL: DISAGREE for %s (not recorded in intq_bad.tsv; '
                'INTQ_MODE=serial INTQ_PRECHECK=0 integrates it)' % (s['verdict'], it.stem))
        else:
            with open(it.logpath(), 'a') as f:
                f.write('\n--- MSVC link of the failing state (background)\n' + detail)
            excl = '' if it.retried else libfalse(it)
            if excl:
                apply_excl(it, excl)
                state['requeue'].append(it)
            else:
                log('MSVC  confirms the failure of %s' % it.stem)
                record_bad(it, s['reason'])
    drop_snap(s)


def pump(wait=False):
    """Collect finished background links; start waiting ones (the newest chain state first: it
    covers the older ones). wait: until nothing is running or waiting."""
    while True:
        for fut in [f for f in RUNNING if f.done()]:
            handle_done(fut)
        while len(RUNNING) < MSVC_JOBS:
            waiting = [s for s in CHAIN if s['status'] == 'waiting']
            if waiting:
                s = waiting[-1]
                for old in waiting[:-1]:
                    old['status'] = 'covered'
                    drop_snap(old)
            elif CONFIRMS:
                s = CONFIRMS.pop(0)
            else:
                break
            s['status'] = 'running'
            if not _pool:
                from concurrent.futures import ThreadPoolExecutor
                _pool.append(ThreadPoolExecutor(MSVC_JOBS))
            s['future'] = _pool[0].submit(msvc_link, s['snap'])
            RUNNING[s['future']] = s
        if not wait or not RUNNING or state.get('disagree'):
            return
        from concurrent.futures import wait as fwait, FIRST_COMPLETED
        fwait(list(RUNNING), timeout=30, return_when=FIRST_COMPLETED)


def libfalse(it):
    excl = run([PY, os.path.join(D, 'tools', 'libfalse.py'), os.path.join(D, 'work', it.stem + '.obj'),
                it.logpath(), os.path.join(EP1, 'place', 'libs', 'defined.txt'),
                os.path.join(EP1, 'place', 'exclude.txt')]).strip()
    return '\n'.join(l for l in excl.splitlines() if l.startswith('?'))


def apply_excl(it, excl):
    with open(os.path.join(EP1, 'place', 'exclude.txt'), 'a') as f:
        f.write(excl + '\n')
    log('EXCL  %s: %s' % (it.stem, ' '.join(l.split()[0] for l in excl.splitlines())))
    sh('sync_place.sh')
    it.retried = True     # (exclude.txt is not journaled: this survives an undo)


def rollback_unconfirmed():
    """Undo every accepted, unconfirmed batch (newest first). Returns their item lists, oldest first."""
    out = []
    for s in reversed(CHAIN):
        s['journal'].undo()
        s['dropped'] = True
        if s.get('future') is None:
            drop_snap(s)
        out.insert(0, s['items'])
    del CHAIN[:]
    return out


def why_of(out, n=3):
    return [l for l in out.splitlines()
            if re.search(r'BINDING CONFLICT|error|DIFFERENT|NO EXE|overlaps|audit: NEW|first difference', l)][:n]


def fprocess(batch, known_bad=False):
    """Fast mode's process(): True when the batch was accepted whole in one step."""
    if state['stopped'] or os.path.exists(STOP):
        state['stopped'] = True
        for it in batch:
            log('STOP  %s: not processed' % it.stem)
        return False
    pump()
    if state.get('disagree'):
        state['deferred'].append(batch)
        return False
    if known_bad and len(batch) > 1:
        log('SPLIT batch of %d without a build: it fails (the batch before it was the failing one minus it)' % len(batch))
        return fsplit(batch, '')
    t0 = time.time()
    mark_dirty('journal')
    j = Journal(batch)
    live = []
    bad = False
    for it in batch:
        err = register(it)
        if err:
            log('FAIL  %s: %s' % (it.stem, err))
            bad = True
        else:
            live.append(it)
    log('TIMING register %d %.1f s' % (len(batch), time.time() - t0))
    if not live or bad:
        j.undo()
        if not CHAIN:
            mark_clean()
        if live:
            fprocess(live)
        return False
    ok, out = finalize(msvc=False, lld=True)
    state['identical'] = ok
    if ok:
        state['nstate'] = state.get('nstate', 0) + 1
        tag = 's%03d' % state['nstate']
        s = dict(kind='chain', tag=tag, items=live, journal=j, status='waiting', future=None,
                 snap=obj_snapshot(tag))
        CHAIN.append(s)
        state['ok_builds'] = state.get('ok_builds', 0) + 1
        log('PASS  batch of %d: lld IDENTICAL, accepted as %s (MSVC link of its snapshot pending)' % (len(live), tag))
        pump()
        return True
    for it in live:
        with open(it.logpath(), 'a') as f:
            f.write('\n--- build of a batch of %d\n%s' % (len(live), out))
    verdict = state.get('precheck')
    snap = None
    if len(live) == 1 and verdict in ('DIFFERENT', 'ERROR') and not state.get('prepfail') and PRECHECK_CONFIRM:
        state['nconf'] = state.get('nconf', 0) + 1
        snap = obj_snapshot('c%03d' % state['nconf'])       # (the failing state, for MSVC's opinion)
    j.undo()
    if not CHAIN:
        mark_clean()
    if NOSPLIT:
        log('FAIL  batch of %d, restored (--no-split): %s' % (len(live), ' '.join(why_of(out, 5))[:600]))
        if snap:
            shutil.rmtree(snap, ignore_errors=True)
        return False
    if len(live) > 1:
        return fsplit(live, out)
    it = live[0]
    if not it.retried:
        excl = libfalse(it)
        if excl:
            if snap:
                shutil.rmtree(snap, ignore_errors=True)
            apply_excl(it, excl)
            fprocess([it])
            return False
    why = ' '.join(why_of(out)) or 'build not IDENTICAL'
    log('FAIL  %s: %s' % (it.stem, why[:300]))
    if snap:     # (recorded as bad only if the MSVC link of the same state fails too)
        CONFIRMS.append(dict(kind='confirm', tag=os.path.basename(snap), items=[it], snap=snap, status='waiting',
                             future=None, verdict=verdict, reason=why))
        pump()
    else:        # (no link ran: a compile or scaffold failure, which the MSVC build repeats; or CONFIRM=0)
        only_lld = verdict in ('DIFFERENT', 'ERROR') and not state.get('prepfail')
        record_bad(it, ('lld pre-check only: ' if only_lld else '') + why)
    return False


def fsplit(live, out):
    """Bisect a failed batch: a first difference inside one item's own placed object tries the
    others first; else halves. A second part whose first part passed whole fails for sure."""
    m = re.search(r'first difference: \S+ 0x[0-9A-Fa-f]+ in obj\\src\\(\S+?)\.obj', out)
    sus = [it for it in live if m and os.path.splitext(it.name)[0].upper() == m.group(1).upper()]
    if not sus:     # (gen_scaffold: "range <VA>+<n> overlaps": the last item that places that address)
        r = re.search(r'range ([0-9A-Fa-f]{8})\+[0-9A-Fa-f]+ overlaps', out)
        if r:
            va = int(r.group(1), 16)
            sus = [it for it in live if any(a <= va < a + n for a, n in item_ranges(it))][-1:]
    if sus and len(live) > 1:
        log('BLAME %s: the first difference is in its object; the batch without it first' % sus[0].stem)
        whole = fprocess([it for it in live if it is not sus[0]])
        fprocess([sus[0]], known_bad=whole)
        return False
    half = len(live) // 2
    whole = fprocess(live[:half])
    fprocess(live[half:], known_bad=whole)
    return False


def disagree_redo():
    """An MSVC link rejected a state the pre-check accepted: undo every unconfirmed batch and redo
    them (and the rest of the run) with the serial procedure."""
    s = state.pop('disagree')
    pump_drain_quiet()
    batches = rollback_unconfirmed()
    log('DISAGREE lld IDENTICAL but MSVC NOT IDENTICAL for %s (work/intq_disagree.log): %d unconfirmed '
        'batch(es) undone, redone with the serial procedure' % (s['tag'], len(batches)))
    mark_clean()
    state['fast'] = False
    for b in batches + state['deferred']:
        process(b)
    state['deferred'] = []


def pump_drain_quiet():
    """Wait for running links whose results no longer matter (the states are about to be undone)."""
    from concurrent.futures import wait as fwait
    if RUNNING:
        fwait(list(RUNNING))
        for fut in list(RUNNING):
            s = RUNNING.pop(fut)
            s['future'] = None
            if s['kind'] == 'confirm':
                RUNNING[fut] = s
                handle_done(fut)
            else:
                drop_snap(s)


def fast_main(ready, size):
    state['fast'] = True
    state['deferred'] = []
    state['requeue'] = []
    for d in glob.glob(os.path.join(MSNAP, '*')):
        shutil.rmtree(d, ignore_errors=True)
    i = 0
    while i < len(ready) or state['requeue']:
        if state.get('disagree'):
            disagree_redo()
        if not state['fast']:
            for k in range(i, len(ready), size):
                process(ready[k:k + size])
            i = len(ready)
            if state['requeue']:
                process(state['requeue'])
                state['requeue'] = []
            break
        if i < len(ready):
            batch = ready[i:i + size]
            i += len(batch)
        else:
            batch, state['requeue'] = state['requeue'], []
        whole = fprocess(batch)
        if state['stopped']:
            for it in ready[i:]:
                log('STOP  %s: not processed' % it.stem)
            break
        new = min(size * 2, BATCH_MAX) if whole else max(BATCH_MIN, size // 2)
        if new != size:
            log('BATCH size %d -> %d' % (size, new))
        size = new
    if state.get('disagree'):
        disagree_redo()
    if not state['fast']:
        return fast_end_serial()
    if state['stopped']:
        # the tree must be MSVC-confirmed: wait for the newest state's link; undo what it rejects
        pump(wait=True)
        if state.get('disagree'):
            state.pop('disagree')
            pump_drain_quiet()
            for b in rollback_unconfirmed():
                for it in b:
                    log('STOP  %s: not processed (its batch was undone: MSVC rejected the state)' % it.stem)
            mark_clean()
        return
    if state.get('ok_builds'):
        if FULLCHECK_END:
            ok = full_check('end of run, final MSVC verification')
        else:
            ok, out = finalize(confirm=True, lld=False)
            log('final build: %s' % ('IDENTICAL' if ok else 'NOT IDENTICAL'))
        if ok:
            if CHAIN:
                confirm_upto(CHAIN[-1], 'the final MSVC build')
        else:
            # an accepted state MSVC rejects (the newest one's link decides), or the full placement
            state['stopped'] = False
            pump(wait=True)
            if state.get('disagree'):
                state.pop('fullcheck_failed', None)
                disagree_redo()
                return fast_end_serial()
            log('final MSVC build NOT IDENTICAL, the MSVC links of the accepted states IDENTICAL: '
                'the full placement differs from the incremental one (work/intq_fullcheck.log)')
            state['stopped'] = True
    elif not state['identical']:
        # nothing accepted: bring buildroot/ back in step with the (undone) tree; the pre-check says
        # whether it is still the reference (it was MSVC-identical when the run started)
        ok, out = finalize(msvc=False, lld=True)
        log('final pre-check of the unchanged tree: %s' % ('IDENTICAL' if ok else 'NOT IDENTICAL'))
        state['identical'] = ok
    pump(wait=True)
    if state.get('disagree'):     # (only an older state's late link: the final build already decided)
        log('NOTE  a late MSVC link of %s disagreed, but the final MSVC build of the whole tree decided'
            % state.pop('disagree')['tag'])
    for it in state['requeue']:
        log('RETRY %s: library exclusions added after its MSVC link; queue it again' % it.stem)


def fast_end_serial():
    """End of a run that fell back to the serial procedure."""
    if not state['stopped'] and FULLCHECK_END and state.get('ok_builds'):
        full_check('end of run')
    pump(wait=True)


def item_ranges(it):
    """(va, size) of what dec.sh matched or placed for an item (from its log)."""
    if not hasattr(it, 'ranges'):
        it.ranges = []
        try:
            txt = open(it.logpath(), encoding='utf-8', errors='replace').read().split('\n--- ')[0]
        except OSError:
            txt = ''
        for m in re.finditer(r'^(?:MATCH|PLACE)\s+([0-9A-F]{8})\s+(\d+)', txt, re.M):
            it.ranges.append((int(m.group(1), 16), max(1, int(m.group(2)))))
    return it.ranges


def drop_overlaps(ready):
    """Items whose matched/placed ranges overlap an earlier item's in the queue: the build would
    fail on gen_scaffold's overlap check (or place one of them twice). The first one stays."""
    import bisect
    taken, out, items = [], [], []
    for it in ready:
        hit = None
        for a, n in item_ranges(it):
            k = bisect.bisect_right(taken, (a, float('inf'), None)) - 1
            for j in (k, k + 1):
                if 0 <= j < len(taken) and taken[j][0] < a + n and a < taken[j][0] + taken[j][1]:
                    hit = items[taken[j][2]]
            if hit:
                where = '%08X+%d' % (a, n)
                break
        if hit:
            log('SKIP  %s: overlaps %s in this queue at %s (queue it again after that one)' % (
                it.stem, hit.stem, where))
            continue
        for a, n in item_ranges(it):
            bisect.insort(taken, (a, n, len(items)))
        items.append(it)
        out.append(it)
    return out


def fast_prechecks(items):
    """Queue hygiene, then dec.sh for the rest, INTQ_JOBS at once. Returns the ready items."""
    classes()
    seen, ready, todo = {}, [], []
    stems = set(it.stem.lower() for it in items)
    for it in items:
        st = it.stem.lower()
        if st.endswith('_mu') and st[:-1] in stems:
            log('SKIP  %s: twin of %s in this queue' % (it.stem, it.stem[:-1]))
            continue
        if it.name.lower() in seen:
            log('SKIP  %s: same source name as %s in this queue' % (it.stem, seen[it.name.lower()]))
            continue
        seen[it.name.lower()] = it.stem
        if it.old and not it.replace and open(os.path.join(EP1, 'src', it.old), 'rb').read() == open(it.src, 'rb').read():
            log('SKIP  %s: already integrated as src/%s, same content' % (it.stem, it.old))
            continue
        todo.append(it)
    t0 = time.time()
    from concurrent.futures import ThreadPoolExecutor
    with ThreadPoolExecutor(PJOBS) as ex:
        errs = list(ex.map(precheck, todo))
    for it, err in zip(todo, errs):
        if err:
            log('SKIP  %s: %s' % (it.stem, err))
        else:
            ready.append(it)
    ready = drop_overlaps(ready)
    log('TIMING prechecks %d files %.0f s (%d at once)' % (len(todo), time.time() - t0, PJOBS))
    return ready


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
    if FAST:
        t0 = time.time()
        log('MODE  fast (INTQ_MODE=serial: the serial procedure); batch %d, %d..%d; %d MSVC links at once'
            % (size, BATCH_MIN, BATCH_MAX, MSVC_JOBS))
        fast_main(fast_prechecks(items), size)
        for d in glob.glob(os.path.join(MSNAP, '*')):
            shutil.rmtree(d, ignore_errors=True)
        if state['stopped'] and os.path.exists(STOP):
            log('stopped by %s; the tree is consistent' % STOP)
            os.remove(STOP)
        log('TIMING run %.0f s' % (time.time() - t0))
        log('done')
        return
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
        ok, out = finalize(confirm=True)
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
        if os.path.isdir(JOURNAL) and any(n.isdigit() for n in os.listdir(JOURNAL)):
            log('previous run did not finish: undoing its %d unconfirmed batch(es)' % undo_all_journals())
            mark_clean()
        elif os.path.exists(DIRTY) and open(DIRTY).read().startswith('journal'):
            mark_clean()      # (a fast run stopped between its last journal's removal and the marker's)
        elif os.path.exists(DIRTY):
            log('previous run did not finish: restoring its snapshot')
            clean_restore()
        main()
    finally:
        os.remove(LOCK)
