# Similar-function search (relatives and fragments)

Scripts and outputs are in `work/sim/`. Pure Python (capstone, no numpy). Nothing is compiled. The inputs that change between runs are `work/fndb.tsv` and `reconstruction/decompiled.txt`; the scripts also read `work/reference.exe`, `work/functions_all.tsv` and `reconstruction/src`.

## What it produces

For each rough function, the integrated functions whose code most resembles it ("relatives"), and, where no whole function is close, exact runs of instructions shared with integrated code ("fragments") traced back to donor source lines.

- `work/gx/mkpro.py` takes `relative_src` from rank-1 rows of `relatives.tsv` with score >= .6.
- `work/gx/bt.py packet <N> --frag` adds fragment hints from `fragments.tsv`.
- `work/gx/mkseed.py` builds seed lists from `seeds.tsv`.
- `work/gx/families.tsv` (from `work/gx/cluster.py`, threshold 0.9) is still used for family dealing. That is a different purpose: looser clustering chains into giant, mixed groups. Do not replace relatives with `cluster.py` output or `families_0.6.tsv`. Its MinHash candidate step (bands of 3 of 12 hashes) drops many pairs that its own threshold would accept.

## Run

From the project root (`venv/Scripts/python.exe`), about a minute:

```
sh work/sim/refresh.sh        # simlib.py build && rel.py && fragout.py
```

Re-run after each integration, since every newly integrated function can be a relative for the rest.

| Step | Command | Output |
|---|---|---|
| Disassembly and feature cache | `python work/sim/simlib.py build` | `work/sim/cache.pkl` (about 68 MB, regenerates in about 9 s) |
| Relatives | `python work/sim/rel.py [--drafts] [--library] [--region framework] [--tmp]` | `work/sim/relatives.tsv`; `--region framework` writes `relatives_fw.tsv`; `--tmp` writes `relatives_int.tsv` or, with `--drafts`, `relatives_all.tsv` |
| Fragments | `python work/sim/fragout.py` | `work/sim/fragments.tsv`, `work/sim/fragments_sample.txt` |
| Seeds | `python work/sim/seeds.py [threshold=0.7]` | `work/sim/seeds.tsv` |

Evaluation scripts (only needed to re-test methods): `gt.py` (source-similarity ground truth), `ev.py <methods...>` (leave-one-out ranking, appends `ev_results.jsonl`; `show.py` prints it; `runall.sh` runs the full method list), `m0.py`, `robust.py`, `ev2.py`, `frag.py measure [n]`, `frag2.py`, `miss.py`, `svd.py`, `outcome.py`, `retro.py`, `retro2.py`. Methods and views are in `meth.py`; extraction is in `simlib.py`.

## Output files

- `relatives.tsv`: up to three relatives per rough function at score >= .5. Columns: `va, relative_va, relative_src, score, method, rank, instr, rel_instr`.
- `relatives_all.tsv`: the same with near and draft worker sources included as candidates (method `nc3+rr:draft`; machine `gx_` drafts excluded).
- `fragments.tsv`: `va, qpos, instr, donor_va, donor_src, dpos, exact_frac, src_first, src_last, placed` (`placed` is `anchored` or position-only).
- `fragments_sample.txt`: sample functions as a worker would see the hints (class sequences and donor source lines, no instructions to transcribe).
- `seeds.tsv`: `va, size, gain, total, shape, members`.

## Method: nc3+rr

1. Each instruction becomes a class token: the mnemonic plus operand classes, with registers, offsets and constants hidden (`simlib.opclass`; stack operands become `S<size>`).
2. Candidates: IDF-weighted cosine over 3-grams of class tokens, using an inverted index.
3. The top 30 are re-ranked by `difflib` ratio over the class-token sequences. The re-rank score is the reported `score`. Functions over 3,000 instructions (`MAXRR`) skip the re-rank and keep the cosine order.
4. Exact mnemonic twins are handled by the exact tiers and are not the point of this search.

About 10-15 ms per query; all rough game functions in about 23 s with 5 processes.

### Reading the score

| Score | Meaning for a worker |
|---|---|
| .8 and above | Structure likely the same; start from it. |
| .7-.8 | Probably related. |
| .6-.7 | May share parts; check before copying. |
| Below .6 | Do not show as a relative. |

Giving up to three relatives (each >= .6) helps more than a better rank-1 choice. Draft-tier relatives (`relatives_all.tsv`) are much weaker than integrated ones: offer them only as a last, unverified suggestion when no integrated relative scores >= .6.

A high score also marks code that is easy anyway, and precision on unsolved functions is somewhat lower than on solved ones, which are smaller and more repetitive.

### Methods that do not help

Measured against nc3+rr on the same ground truth; do not build these:

- FFT, wavelet and autocorrelation views of the instruction stream. A magnitude spectrum is invariant under a circular shift, not under permuting blocks, and collapses under inserted spills or code. Fused with n-grams they add nothing.
- SVD / random projection (below plain nc3, slower), BM25 (no better than IDF cosine), CFG fingerprints (Weisfeiler-Lehman), call-order or semantic features (callees, vtable slots, offsets, constants) alone or fused.
- Dropping movs ("core" view) for whole-function matching: slightly worse, since mov placement carries information.
- Winnowing for fragments: loses coverage and the index is already fast. A suffix array gives the same maximal runs as seed-and-extend.
- A fixed dictionary of common idioms: repeated fragments are spread too thin for a small set to cover much.

## Fragments

Seed-and-extend over exact runs of class tokens (k = 8, view `nc8`) inside integrated, non-library functions. A run counts only if it has control flow or a call, real token variety, under 65% moves, and is not dominated by FP or MMX code. Without that filter, trivial runs inflate coverage. Shorter windows on the core (mov-dropped) view are too noisy against an order-1 Markov null.

Fragments reach functions with no whole-function relative; renderer functions get few. Different views (`nc8`, `nk6` exact operands, `core8`) complement each other, but only `nc8` is used for output.

**Source lines.** Compiled objects have no line information. A fragment is traced to donor source lines by interpolating between call sites where the number of calls in the instructions equals the number in the source (`placed = anchored`, typically within one or two lines). Otherwise it is placed by position only, which is less accurate, and reordered code breaks the assumption. Exact mapping would need a `/Zd` compile of the sources in the container. Tell workers that source lines are estimates.

Fragment hints are analysis data. Workers read the donor's source and write their own; no asm transcription. Keep hints to about six fragments of at least 8 instructions per function.

## Seeds

Most rough bytes have no whole-function relative, and relatives grow only as functions in each code family are solved. `seeds.py` runs a greedy cover over rough-to-rough similarity (threshold 0.7 by default) and picks the rough functions that would give the most other rough functions a relative if solved. `mkseed.py <first_n> <count> [per=20] [maxbytes=6000] [--dry]` turns them into lists: the worker solves the seed, then carries its shape to the members. The raster range is left out, because its register allocation does not follow the source.

## Ground truth used for evaluation

Source similarity: each integrated function's source slice is abstracted (identifiers and literals hidden, keywords and punctuation kept) and compared by `difflib`; 0.7 or above counts as a true relative. Leave-one-out over integrated functions with usable source, exact mnemonic twins removed. Caveats: the abstraction hides identifiers, so an STL call and a hand-written equivalent look different; files without a per-function `code_seg` pragma have no slices. Names (`work/gx/winmac.tsv` plus Windows mangled names) are a secondary truth, good for ordering methods but not for precision.
