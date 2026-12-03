# prm6 moves

`work/prm/prm6.py` is a copy of prm5.py with 8 more moves added through a fourth `MOVES.update` (source kept in
`bt6/moves6_src.py`, spliced in before the search section), an adaptive no-op reserve, the function's own COMDAT
for scoring, and the strict-0 confirmation kept out of `dec/`. None of the earlier moves changed. With `--steer`
it imports `steer6.py` (steer5.py's GROUPS plus the new moves). The moves turn permuter-shaped techniques of
`work/gx/TECHNIQUES.md` into moves. The companion static linter is `work/lint/lint.py` and the companion
auto-fixer `work/lint/fix.py`. Command line as prm3.py (see MOVES3.md).

The "reference" column is the function the move was written from (the offline check reproduces it). Each
reference's hand fix had several parts; the move reproduces its own part only.

| move | rule / rewrite | reference | weight | steer6 groups |
|---|---|---|---|---|
| inplace_update | `T n = f(x);` where x (a parameter/local/member name) is not used after the statement -> `x = f(x);` and the later uses of n renamed to x. Reverse: `x = f(x);` -> `T x_ipN = f(x);` with the later uses renamed (T from the declarations). One register kept (`mov edi,eax ... inc edi`, not `lea edi,[eax+1]`) | 0081EBD0 | 2 | regcopy 4, stack 2, order 1 |
| for_index | `if (n) { T* p = arr; U j = 0; do { ..p->f.. j++; p++; } while (j < n); }` (or `while (++j < n)`) -> `for (U j = 0; j < n; j++) { ..arr[j].f.. }` (`p->` -> `arr[j].`, `*p` -> `arr[j]`, other p -> `&arr[j]`), keeping the `if` with p=.3 (a signed count). Reverse back to the pointer form when arr is a typed pointer or array (`fp_N`) | 00448AB0 | 2 | branch 2, order 2, stack 1, other 1 |
| split_counter | `do {...} while (--n);` (n not used in the body) -> `{ unsigned k_N = n; do {...} while (--k_N); }` (an `if (n) do ...` body is first made a block). Reverse: drops such a copy when n is used nowhere else | 00801040 | 1 | regcopy 3, stack 2, pushpop 1 |
| compound_float | `x = (float)(e + x);` <-> `x += (float)e;`, `x = (float)(x - e)` <-> `x -= (float)e`, and on float/double lvalues `x = e + x;` / `x = x + e;` <-> `x += e;` | 005BDB60 | 2 | float 4, order 3 |
| early_return_join | `if (C) { A } else { B } return K;` -> `if (C) { A; return K; } B; return K;`, and the reverse. prm3's ret_join only adds/drops a branch's `return K` (the else stays); neg_else needs a return already inside the branch; this is the one-step inverse of both | 0040A2F0 | 2 | pushpop 4, branch 3 |
| dup_tail | `if (C) { A } else { B } T1..Tk` (both branches fall through, k = 1..4 simple statements) -> `if (C) { A; T1..Tk } else { B; T1..Tk }`; reverse: a common suffix of both branches moves after the if. Often the first step of a longer rewrite: alone it can score worse | 00440420 (first step) | 2 | branch 3, pushpop 2, call 2, order 1, other 1 |
| member_reread2 | for a cache `T v = obj->m;` / `T v = member;` (v never written): ONE use of v in a later if/while/for/do condition, `?:`, compare or return becomes the member again (blocks jump threading of the known result); reverse: one such re-read becomes v. prm4's member_reread only removes a cache used by a run of consecutive ifs (all uses at once), so it does not cover a cache tested again later. Also takes globals cached in a local (`m = DAT_..; ... m->F()`) | 005E9410, 00426CE0 | 2 | branch 4, regcopy 2, other 2 |
| sink_invariant | `double ix = 1.0 / sx;` among the 4 statements before a loop, with no call, used only in the loop -> every use becomes `(1.0 / sx)`, the declaration goes; reverse: a parenthesised `(a / b)` / `(a * b)` in a loop body whose names the loop never writes becomes a local before the loop | 00475820 | 1 | float 3, regcopy 2, order 2 |

inplace_update's reverse direction picks the type from the declarations and fails to compile on members or
expressions it cannot type; such a variant costs one compile slot, nothing else.

## Adaptive no-op reserve

prm5 keeps no-op variants (code equal to one already seen) as reserve parents and draws from them with p=.1, and
always once a batch comes out under batch/4. On a small function most texts reachable from the elites in 1-3 moves
are already seen, the batches stay small and the cl call overhead cuts the throughput. prm6 measures the last
batch: when it was under 3/4 full or more than half no-ops, the next batch gets 32 x batch tries instead of 8 x,
move chains of 1..4 (1,2,2,3,3,4) instead of 1..3, and the reserve parent probability rises to .1 + .4 x the
no-op share. A full and useful batch goes back to prm5's settings. `PRM_ADAPT_OFF=1` restores prm5's behaviour.

## Other prm6 changes

- Scoring reads the function's own COMDAT: `fn_section` is `work/lint/objsec.py`'s, which picks the `.text$VA`
  section with COMDAT selection NODUPLICATES (the non-inline function) over an inline function emitted out of line
  in the same block (selection ANY). prm5 takes the first section of that name, which can be the wrong function
  (on 0047F950 it is a 14-byte inline dtor, not the 174-byte function; `work/lint/regions_comdat_test.txt`), so
  prm5 and prm6 scores are not comparable on such functions. prm5's version stays as `fn_section_first`.
- `confirm()` does not go through dec.sh with a temporary `dec/prm_tmp_*` source: `work/lint/confirm.py`
  compiles the text with the same cl line as `tools/dec_template.bat` (prm5's Compiler, container, own try/
  folder) and runs `tools/check.py` on that object. `bt6/run5.py` is prm5 with only this confirm swapped in, for
  comparisons that must not write under `dec/`.

## Checks

- `python work/prm/bt6/offline.py [--score]` (as bt5's): each move must reproduce its rewrite on the reference
  function's start file, both directions (`_rev` checks start from the matched file, so they score worse by
  construction); `--score` compiles start and variant in one batch with prm6's scorer.
- `python work/prm/bt6/one.py <file> <VA> <move> [n]`: variants as diffs.
- `python work/prm/bt6/csanity.py <list.tsv>`: bt5's compile sanity on prm6 (up to 4 distinct variants per move
  per file, one batch compile per file).
- `sh work/prm/bt6/ab.sh <list.tsv>`: prm5 (via `bt6/run5.py`) and prm6 side by side (`--time 60 --steer --beam 6
  --seed 1`, 2 jobs); logs and best sources in `bt6/ab/<VA>_prm{5,6}.{log,cpp}`; table by `bt6/abtable.py`.
