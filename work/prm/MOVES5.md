# prm5 moves

`work/prm/prm5.py` is a copy of prm4.py with 11 more moves added through a third `MOVES.update`, plus a no-op
filter. None of the earlier moves changed. With `--steer` it imports `steer5.py` (steer4.py's GROUPS plus the
new moves). The moves turn the mechanical techniques of `work/gx/TECHNIQUES.md` into permuter moves; two are
ports of asearch.py enumerators. The companion static linter is `work/lint/lint.py` (it names the same shapes
in a draft without compiling). Command line as prm3.py (see MOVES3.md).

The "reference" column is the function the move was written from (the offline check reproduces it).

| move | rule / rewrite | reference | weight | steer5 groups |
|---|---|---|---|---|
| neg_else_cont | In a loop body: `if (c) { A; continue; } B...` (B = the rest of the body) becomes `if (!c) { B } else { A }`; reverse: a trailing `if (c) { B } else { A }` becomes `if (!c) { A; continue; } B`. The loop skip becomes the trailing else, as cl laid it out. prm3's neg_else only handles `return` forms | 00696A50 | 2 | branch 4, order 2, pushpop 2 |
| const_paren | Adds parens around a sub-sum that ends in a float literal and is followed by + or - (`a() + 16.0f + b` -> `(a() + 16.0f) + b`), or removes such grouping parens (not call/cast parens). cl reorders `x + K + y` as +y then +K; the parens keep source order | 0047BBA0 | 1 | float 3, order 2, const 1 |
| release_null | `p->Release(); p = 0;` -> `T* rn_N = p; p = 0; rn_N->Release();` (T from the member/local declaration, p=.6) or `Rel_prm(p);` (by-reference helper added to the preamble); reverse: the 3-statement form back to `p->Release(); p = 0;`. The original's `mov [slot],0` before `call [vt+8]` | 00553E90 | 2 | order 3, call 2, regcopy 2 |
| rel_helper | An `if (v) { x = 0; v->Release(); }` group that tests the pointer itself, with up to 2 declarations before it that copy/cast member x (volatile forms included), becomes `RelC_prm<R>(x);` (R = a type the group casts to, p=.7) or `Rel_prm(x);`. Helpers: `template<class T> void Rel_prm(T*&p){ if(p){T*t=p;p=0;t->Release();} }` and the RelC_prm cast variant. The `mov ecx,eax` before the null test | 00525330 | 1 | regcopy 3, call 2, stack 1 |
| chain_store | `a = b = e;` stores b first (`fst b; fstp a`): swap the targets (`b = a = e;`), split into `b = e; a = b;`, or merge such a pair back into a chain | 00557A20 | 1 | float 3, order 3 |
| ret_var | `if (C) return K; REST; return K2;` -> `T result_prm; if (C) result_prm = K; else { REST; result_prm = K2; } return result_prm;` at the top level, then again on guards inside the else part; when K == K2 the guard becomes `result_prm = K; if (!C) { REST }`. For bool/int-like return types | 007D9DF0 | 1 | branch 3, pushpop 3, const 2 |
| float_cmp | One compare with a float side (literal, cast, float/double declared name) in an if/while header, return or assignment: swap operands (`a < b` -> `b > a`), toggle the class through `!()` (`a <= b` <-> `!(a > b)`), or both. cl 7.1 emits `fld L; fcomp R` and picks the test by the operator (measured by `work/lint/probe/x87.py`: `<` ah,5+jp; `<=` ah,41h+jp; `>` ah,41h+jne; `>=` ah,1+jne). The NaN behaviour of the original's form is the one that matches | 006F70E0, 007D9DF0 | 2 | float 4, branch 3 |
| vptr_first | A vptr store (`x.vt = &X;`, `*(T**)p = ...`) right after up to 3 free/delete statements moves above them (destructor body order), or back below | 0051F010 | 2 | order 3, offset 2, other 2, branch 1 |
| u64_merge | Calls `F(.., x, 0, ..)` (x not a literal) of a function declared once (no body) in the preamble, both parameters 32-bit integers (a 0 for a pointer parameter is a null pointer): the prototype's two parameters become one `unsigned __int64` and every such call drops the 0 | 00449C70 | 2 | call 4, const 2, stack 1 |
| inline_local_n | asearch.py's `inline_local` enumerator: `T x = e;` never written again -> every use becomes (e), the declaration goes; more than one use only when e has no call | 0069F260 | 2 | regcopy 3, order 2, stack 2, float 1, other 1 |
| split_var | asearch.py's `split_var` enumerator: a local with several live ranges (a later statement whose first touch is a write, or an out-parameter call `f(&x)`) gets a new variable from there on | (none; fires and compiles on 006E6DA0) | 2 | regcopy 3, stack 3, order 2, pushpop 1 |

The two asearch moves import `work/alloc/asearch.py` read-only (lazily) and call its enumerators on a normalised
copy of the tree; one of the enumerated edits is picked at random.

chain_store can give exactly the original instructions and still grade much worse, because register numbering
and a later block shift. It is one step on a path, not an end state.

### No-op filter (asearch port)

After a batch compiles, prm5 hashes each variant's `.text$<VA>` bytes plus relocations. A variant whose code
equals one already seen (the start included) is not scored and gets no pool/beam entry; with `--steer` its moves
are credited as not useful. The summary line shows `noop=N`. `PRM_NOOP_OFF=1` disables the filter. A large
share of compiled variants are typically no-ops.

No-op variants are kept in a reserve (up to 400). Small functions need it: their only new sources are reached
through text changes that compile alike, and without a pool entry for those the search stops early. A parent
comes from the reserve with p=.1, and always once a batch could not be filled (fewer than batch/4 new candidates).

## Checks

- `python work/prm/bt5/offline.py [--score]`: each move (or a chain of up to 2 applications) must reproduce the
  rewrite on the reference function's start file (signatures are whitespace-normalised substrings). `--score`
  compiles the start and the found variant in one batch and prints strict before -> after.
- `python work/prm/bt5/one.py <file> <VA> <move> [n]`: the first n distinct variants as diffs.
- `python work/prm/bt5/csanity.py <list.tsv>`: as bt4's (up to 4 distinct variants per move per file, one batch
  compile per file); files fired / variants / compiled / scored no worse than the base.
- `python work/prm/bt5/cmp2.py <file> <VA> 'old' 'new'`: compile a VA block as-is and with one textual
  replacement; print strict scores and the code around the first difference.
- `sh work/prm/bt5/ab.sh <list.tsv>`: prm4.py and prm5.py side by side (`--time 60 --steer --beam 6 --seed 1`,
  2 jobs); logs and best sources in `bt5/ab/<VA>_prm{4,5}.{log,cpp}`; table by `bt5/abtable.py`.
