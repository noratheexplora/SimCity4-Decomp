"""One atomic integration where functions move between sources:
    python work/intfix.py <queue of replacements> <queue of new files>
Replacements register first, so the new files find their addresses free. One build;
any failure restores the snapshot and keeps work/built.exe for inspection. Honours
intq2's lock and crash marker."""
import os, sys
qa, qb = sys.argv[1], sys.argv[2]
sys.argv = ['intq2', '--no-split']
sys.path.insert(0, 'tools')
import intq2

if os.path.exists(intq2.STOP):
    sys.exit('stop file present')
fd = os.open(intq2.LOCK, os.O_CREAT | os.O_EXCL | os.O_WRONLY)
os.write(fd, ('pid %d\n' % os.getpid()).encode())
os.close(fd)
try:
    if os.path.exists(intq2.DIRTY):
        intq2.clean_restore()
    open(intq2.LOG, 'w').close()
    A = [intq2.Item(l.strip()) for l in open(qa) if l.strip()]
    B = [intq2.Item(l.strip()) for l in open(qb) if l.strip()]
    for it in A:
        e = intq2.precheck(it)
        if e:
            sys.exit('precheck %s: %s' % (it.stem, e))
    intq2.snapshot()
    intq2.mark_dirty()
    fail = None
    for it in A:
        fail = intq2.register(it)
        if fail:
            fail = '%s: %s' % (it.stem, fail)
            break
    if not fail:
        for it in B:
            fail = intq2.precheck(it)
            if not fail:
                fail = intq2.register(it)
            if fail:
                fail = '%s: %s' % (it.stem, fail)
                break
    if fail:
        intq2.clean_restore()
        print('FAIL before build, restored:', fail[:400])
    else:
        ok, out = intq2.finalize()
        open('work/intfix_build.log', 'w').write(out)
        if ok:
            intq2.mark_clean()
            print('IDENTICAL: %d replaced, %d new' % (len(A), len(B)))
        else:
            intq2.clean_restore()
            print('NOT IDENTICAL, restored. See work/intfix_build.log')
finally:
    os.remove(intq2.LOCK)
