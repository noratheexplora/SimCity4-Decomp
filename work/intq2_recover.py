"""Finish an interrupted intq2 restore from work/intq2_snap, then rebuild."""
import os, re, shutil, sys, time
sys.path.insert(0, 'tools')
import intq2
def rm(d):
    for k in range(30):
        try:
            shutil.rmtree(d); return
        except FileNotFoundError:
            return
        except PermissionError as e:
            print('retry', e); time.sleep(5)
    raise SystemExit('cannot remove ' + d)
for f in intq2.SNAP_FILES:
    shutil.copy(os.path.join(intq2.SNAP, f), os.path.join(intq2.EP1, f))
for d in intq2.SNAP_DIRS:
    rm(os.path.join(intq2.EP1, d))
    shutil.copytree(os.path.join(intq2.SNAP, d), os.path.join(intq2.EP1, d))
ok, out = intq2.finalize()
print('IDENTICAL' if ok else 'NOT IDENTICAL')
print(out[-1500:])
