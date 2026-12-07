#!/usr/bin/env python3
"""Replay the changes of a git commit (or range) onto a second, non-git copy.

    python tools/git_to_mirror.py <target-dir> [<commit>] [options]

Reads what <commit> changed relative to its first parent (or --base) and
applies it to <target-dir>: added and modified files are written with the
content they have at <commit>, deleted files are removed, renames are a
delete plus an add. Only files git tracks are ever touched, so anything
.gitignore excludes is left alone; --skip-ignored additionally skips tracked
files that match an ignore rule (force-added files). Metadata directories of
other version-control systems (.svn, .hg, .bzr, CVS, _darcs, .jj, .pijul,
.p4*) are never written to.

Files are written as git would check them out (`git cat-file --filters`), so
.gitattributes eol/text rules and filters are honoured.

Safety: before changing a file the script compares the target's current
content with the file at the base revision. If they differ (the target has
diverged, e.g. edited on the other side), the file is reported as a conflict
and left untouched. --force overwrites anyway. Nothing is changed at all if
any conflict is found unless --partial is given. --dry-run only reports.

Hooks for the other VCS (each a command template; {path} is the absolute
path, {rel} the repository-relative path; run with the target dir as cwd):
    --edit-cmd    run before an existing file is modified   (e.g. "p4 edit {path}")
    --add-cmd     run after a new file has been written     (e.g. "p4 add {path}")
    --delete-cmd  run INSTEAD of deleting the file ourselves (e.g. "p4 delete {path}")

Finding where the copy is (assumes it has no edits of its own):
    --detect      report which commit the target's files match, change nothing
    --base auto   detect that commit and replay everything from it to <commit>
Detection searches the ancestry of <commit> (--search-all: every branch;
--max-commits N to limit) and reads only the target files whose content
differs somewhere in that history, so it stays fast on very large trees.
Files present in the target but not tracked (build output, ignored files)
do not affect it. If several commits have identical trees the newest wins.

Examples:
    python tools/git_to_mirror.py D:/mirror --detect
    python tools/git_to_mirror.py D:/mirror HEAD --base auto
    python tools/git_to_mirror.py D:/mirror HEAD --dry-run
    python tools/git_to_mirror.py D:/mirror e76970e8
    python tools/git_to_mirror.py D:/mirror HEAD --base HEAD~3      # three commits at once
    python tools/git_to_mirror.py D:/mirror HEAD --edit-cmd "p4 edit {path}" \\
        --add-cmd "p4 add {path}" --delete-cmd "p4 delete {path}"
"""
import argparse
import hashlib
import os
import shlex
import stat
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor

EMPTY_TREE = "4b825dc642cb6eb9a060e54bf8d69288fbee4904"
FOREIGN_VCS = {".git", ".svn", ".hg", ".bzr", "cvs", "_darcs", ".jj", ".pijul",
               ".fslckout", "_fossil_", ".plastic", "$tf", ".tf"}


def git(repo, *args, data=None):
    r = subprocess.run(["git", "-C", repo, *args], input=data,
                       stdout=subprocess.PIPE, stderr=subprocess.PIPE)
    if r.returncode != 0:
        raise SystemExit("git %s failed: %s" % (" ".join(args),
                                                 r.stderr.decode(errors="replace").strip()))
    return r.stdout


def resolve(repo, rev):
    return git(repo, "rev-parse", "--verify", rev + "^{commit}").decode().strip()


def first_parent(repo, commit):
    out = git(repo, "rev-list", "--parents", "-n", "1", commit).decode().split()
    return out[1] if len(out) > 1 else EMPTY_TREE


def changes(repo, base, commit):
    """Yield (status, old_path, new_path, new_mode) for base..commit."""
    raw = git(repo, "diff", "--raw", "-z", "-M", "--no-ext-diff", "--no-textconv",
              base, commit).split(b"\0")
    i = 0
    while i < len(raw) - 1:
        meta = raw[i].decode()
        i += 1
        _, new_mode, _, _, status = meta.lstrip(":").split(" ")
        kind = status[0]
        p1 = raw[i].decode("utf-8", "surrogateescape"); i += 1
        if kind in "RC":
            p2 = raw[i].decode("utf-8", "surrogateescape"); i += 1
            yield kind, p1, p2, new_mode
        else:
            yield kind, p1, p1, new_mode


def blob(repo, rev, path):
    """File content as git would check it out (eol/filters applied), or None."""
    if rev == EMPTY_TREE:
        return None
    r = subprocess.run(["git", "-C", repo, "cat-file", "--filters", "--path=" + path,
                        rev + ":" + path], stdout=subprocess.PIPE, stderr=subprocess.PIPE)
    return r.stdout if r.returncode == 0 else None


def ignored(repo, paths):
    if not paths:
        return set()
    r = subprocess.run(["git", "-C", repo, "check-ignore", "--no-index", "-z", "--stdin"],
                       input="\0".join(paths).encode("utf-8", "surrogateescape") + b"\0",
                       stdout=subprocess.PIPE, stderr=subprocess.PIPE)
    return {p.decode("utf-8", "surrogateescape") for p in r.stdout.split(b"\0") if p}


def foreign(rel):
    return any(part.lower() in FOREIGN_VCS or part.lower().startswith(".p4")
               for part in rel.split("/"))


def read(path):
    try:
        with open(path, "rb") as f:
            return f.read()
    except FileNotFoundError:
        return None
    except IsADirectoryError:
        return b"<directory>"


def hook(template, target, rel, dry):
    if not template:
        return
    path = os.path.join(target, *rel.split("/"))
    cmd = template.replace("{path}", path).replace("{rel}", rel)
    print("    $ " + cmd)
    if not dry:
        r = subprocess.run(cmd, shell=True, cwd=target)
        if r.returncode != 0:
            raise SystemExit("hook failed (%d): %s" % (r.returncode, cmd))


def make_writable(path):
    try:
        mode = os.stat(path).st_mode
        if not mode & stat.S_IWRITE:
            os.chmod(path, mode | stat.S_IWRITE)
    except FileNotFoundError:
        pass


def prune_empty_dirs(target, rel):
    d = os.path.dirname(os.path.join(target, *rel.split("/")))
    root = os.path.abspath(target)
    while os.path.abspath(d) != root:
        try:
            os.rmdir(d)          # only succeeds when empty
        except OSError:
            break
        d = os.path.dirname(d)


# ---------------------------------------------------------------------------
# Revision detection
#
# Only paths that change somewhere in the searched history can tell two
# commits apart; every other tracked file is identical in all candidates and
# is never read. So:
#   1. list candidate commits (newest first) and get every step's diff in one
#      batched `git diff-tree --stdin` call; the union of changed paths is P;
#   2. take the blob ids of P at the newest commit (one `git ls-tree`);
#   3. hash only the files of P in the target (git blob hashes, in threads);
#   4. walk the candidates, updating the mismatch count from each step's diff:
#      O(size of that diff) per commit instead of O(files).
# Cost: one ls-tree + one diff-tree process, and reading |P| target files.
# ---------------------------------------------------------------------------

def object_hash(repo):
    r = subprocess.run(["git", "-C", repo, "rev-parse", "--show-object-format"],
                       stdout=subprocess.PIPE, stderr=subprocess.DEVNULL)
    return "sha256" if r.stdout.strip() == b"sha256" else "sha1"


def blob_id(algo, path):
    try:
        with open(path, "rb") as f:
            data = f.read()
    except OSError:          # missing, or a directory (PermissionError on Windows)
        return None
    h = hashlib.new(algo)
    h.update(b"blob %d\0" % len(data))
    h.update(data)
    return h.hexdigest()


def filtered_blob_id(repo, target, rel):
    """Blob id after git's clean filters/eol conversion for this path."""
    path = os.path.join(target, *rel.split("/"))
    try:
        with open(path, "rb") as f:
            data = f.read()
    except OSError:
        return None
    r = subprocess.run(["git", "-C", repo, "hash-object", "--path=" + rel, "--stdin"],
                       input=data, stdout=subprocess.PIPE, stderr=subprocess.DEVNULL)
    return r.stdout.decode().strip() or None


def step_diffs(repo, order):
    """{older_commit: [(path, blob_or_None)]}: the change from order[i] to order[i+1]."""
    if len(order) < 2:
        return {}
    feed = "".join("%s %s\n" % (order[i + 1], order[i]) for i in range(len(order) - 1))
    raw = git(repo, "diff-tree", "--stdin", "--always", "-r", "-z", "--raw",
              "--no-renames", "--no-ext-diff", data=feed.encode()).split(b"\0")
    diffs, cur, i = {}, None, 0
    while i < len(raw):
        tok = raw[i]; i += 1
        if not tok:
            continue
        if tok.startswith(b":"):
            _, new_mode, _, new_blob, status = tok[1:].decode().split(" ")
            path = raw[i].decode("utf-8", "surrogateescape"); i += 1
            if "160000" in tok.decode():          # submodule gitlink: not a file
                continue
            gone = status == "D" or set(new_blob) == {"0"}
            diffs[cur].append((path, None if gone else new_blob))
        else:
            cur = tok.decode()
            diffs[cur] = []
    return diffs


def tree_blobs(repo, commit, paths):
    out = git(repo, "ls-tree", "-r", "-z", "--full-tree", commit).split(b"\0")
    state = dict.fromkeys(paths)
    for line in out:
        if not line:
            continue
        meta, path = line.split(b"\t", 1)
        path = path.decode("utf-8", "surrogateescape")
        if path in state:
            mode, kind, oid = meta.decode().split(" ")
            if kind == "blob":
                state[path] = oid
    return state


def detect_revision(repo, target, ref="HEAD", search_all=False, max_commits=None, verbose=True):
    """Return [(mismatches, commit)] for every candidate, best first."""
    args = ["rev-list", "--topo-order"]
    if max_commits:
        args.append("--max-count=%d" % max_commits)
    args += ["--all"] if search_all else [ref]
    order = git(repo, *args).decode().split()
    if not order:
        raise SystemExit("no commits to search")
    diffs = step_diffs(repo, order)
    paths = sorted({p for d in diffs.values() for p, _ in d})
    if verbose:
        print("detect: %d candidate commits, %d distinguishing paths" % (len(order), len(paths)))

    state = tree_blobs(repo, order[0], paths)
    algo = object_hash(repo)
    with ThreadPoolExecutor(max_workers=16) as ex:
        found = dict(zip(paths, ex.map(
            lambda p: blob_id(algo, os.path.join(target, *p.split("/"))), paths)))

    # A file whose raw bytes never match any version git has for that path may
    # differ only by eol/clean-filter conversion: re-hash those through git.
    known = {p: {state[p]} for p in paths}
    for d in diffs.values():
        for p, b in d:
            known[p].add(b)
    odd = [p for p in paths if found[p] is not None and found[p] not in known[p]]
    if odd:
        with ThreadPoolExecutor(max_workers=8) as ex:
            for p, oid in zip(odd, ex.map(lambda p: filtered_blob_id(repo, target, p), odd)):
                found[p] = oid

    bad = sum(state[p] != found[p] for p in paths)
    scores = [(bad, 0, order[0])]
    for idx, older in enumerate(order[1:], 1):
        for p, b in diffs[older]:
            bad -= state[p] != found[p]
            state[p] = b
            bad += state[p] != found[p]
        scores.append((bad, idx, older))
    scores.sort()
    return [(s, c) for s, _, c in scores]


def describe(repo, commit):
    return git(repo, "log", "-1", "--format=%h %ad %s", "--date=short", commit).decode().strip()


def run_detect(repo, target, ref, search_all, max_commits, verbose=True):
    scores = detect_revision(repo, target, ref, search_all, max_commits, verbose)
    best = scores[0][0]
    exact = [c for s, c in scores if s == 0]
    if verbose:
        if exact:
            print("target matches %d commit(s) exactly:" % len(exact))
            for c in exact[:10]:
                print("  " + describe(repo, c))
        else:
            print("no exact match; closest candidates (mismatching files):")
            for s, c in scores[:5]:
                print("  %5d  %s" % (s, describe(repo, c)))
    return scores[0][1], best


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0],
                                 formatter_class=argparse.RawDescriptionHelpFormatter,
                                 epilog=__doc__.split("\n\n", 1)[1])
    ap.add_argument("target", help="root of the second copy")
    ap.add_argument("commit", nargs="?", default="HEAD", help="commit to replay (default HEAD)")
    ap.add_argument("--base", help="compare against this revision instead of the first parent; "
                    "'auto' = the revision detected from the target's files")
    ap.add_argument("--detect", action="store_true",
                    help="only report which commit the target is at, change nothing")
    ap.add_argument("--search-all", action="store_true",
                    help="detection searches all branches, not just the ancestry of <commit>")
    ap.add_argument("--max-commits", type=int, help="detection searches at most this many commits")
    ap.add_argument("--repo", default=".", help="git repository (default: current directory)")
    ap.add_argument("--dry-run", "-n", action="store_true", help="report only, change nothing")
    ap.add_argument("--force", action="store_true", help="overwrite/delete even when the target diverged")
    ap.add_argument("--partial", action="store_true", help="apply the clean files even if some conflict")
    ap.add_argument("--skip-ignored", action="store_true",
                    help="also skip tracked files that match a .gitignore rule")
    ap.add_argument("--prune-dirs", action="store_true", help="remove directories left empty by deletions")
    ap.add_argument("--edit-cmd"); ap.add_argument("--add-cmd"); ap.add_argument("--delete-cmd")
    a = ap.parse_args()

    repo = git(a.repo, "rev-parse", "--show-toplevel").decode().strip()
    target = os.path.abspath(a.target)
    if not os.path.isdir(target):
        raise SystemExit("target is not a directory: " + target)
    if os.path.samefile(repo, target):
        raise SystemExit("target is the git repository itself")
    commit = resolve(repo, a.commit)
    if a.detect:
        found, bad = run_detect(repo, target, commit, a.search_all, a.max_commits)
        return 0 if bad == 0 else 1
    if a.base == "auto":
        found, bad = run_detect(repo, target, commit, a.search_all, a.max_commits)
        if bad and not a.force:
            raise SystemExit("target does not match any commit exactly; pass --base <rev> "
                             "or --force to use the closest one")
        base = found
    else:
        base = resolve(repo, a.base) if a.base else first_parent(repo, commit)
    if base == commit:
        print("target is already at %s; nothing to do" % commit[:10])
        return 0
    print("replaying %s..%s onto %s" % (base[:10], commit[:10], target))

    # Build the plan: list of (op, rel, new_content) with op in write/delete.
    plan, skipped, conflicts = [], [], []
    entries = list(changes(repo, base, commit))
    skip_ign = ignored(repo, [p for e in entries for p in {e[1], e[2]}]) if a.skip_ignored else set()

    def want(rel):
        if foreign(rel):
            skipped.append((rel, "foreign VCS metadata")); return False
        if rel in skip_ign:
            skipped.append((rel, "matches .gitignore")); return False
        return True

    def check(rel, expected):
        """True if the target's file is what base had (safe to change)."""
        cur = read(os.path.join(target, *rel.split("/")))
        if cur == expected:
            return True
        if a.force:
            return True
        why = ("missing in target" if cur is None else
               "already exists in target" if expected is None else "target differs from base")
        conflicts.append((rel, why))
        return False

    for kind, old, new, mode in entries:
        if mode == "160000":
            skipped.append((new, "submodule")); continue
        if kind in "RD" and want(old):
            if check(old, blob(repo, base, old)):
                plan.append(("delete", old, None))
        if kind == "D":
            continue
        if not want(new):
            continue
        content = blob(repo, commit, new)
        if content is None:
            skipped.append((new, "unreadable at commit")); continue
        before = blob(repo, base, new) if kind in "MT" else None
        cur = read(os.path.join(target, *new.split("/")))
        if cur == content:
            skipped.append((new, "already up to date")); continue
        if check(new, before):
            plan.append(("write", new, content))

    for rel, why in skipped:
        print("  skip     %s (%s)" % (rel, why))
    for rel, why in conflicts:
        print("  CONFLICT %s (%s)" % (rel, why))
    if conflicts and not a.partial and not a.dry_run:
        raise SystemExit("%d conflict(s); nothing changed. Use --force to overwrite, "
                         "--partial to apply the rest." % len(conflicts))

    for op, rel, content in plan:
        path = os.path.join(target, *rel.split("/"))
        if op == "delete":
            print("  delete   " + rel)
            if a.delete_cmd:
                hook(a.delete_cmd, target, rel, a.dry_run)
            elif not a.dry_run and os.path.lexists(path):
                make_writable(path)
                os.remove(path)
            if a.prune_dirs and not a.dry_run:
                prune_empty_dirs(target, rel)
        else:
            exists = os.path.exists(path)
            print("  %s %s" % ("modify  " if exists else "add     ", rel))
            if exists:
                hook(a.edit_cmd, target, rel, a.dry_run)
            if not a.dry_run:
                os.makedirs(os.path.dirname(path), exist_ok=True)
                make_writable(path)
                with open(path, "wb") as f:
                    f.write(content)
            if not exists:
                hook(a.add_cmd, target, rel, a.dry_run)

    n_w = sum(op == "write" for op, _, _ in plan)
    print("%s%d written, %d deleted, %d skipped, %d conflict(s)" % (
        "(dry run) " if a.dry_run else "", n_w, len(plan) - n_w, len(skipped), len(conflicts)))
    return 1 if conflicts else 0


if __name__ == "__main__":
    sys.exit(main())
