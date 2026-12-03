# gm1720 report: 25 x87 draft functions (work/bt/gm1720_list.tsv)

Diff counts are changed-line counts from the full fdiff diff (work/bt/gm1720_run.sh, the same as
work/fp1/run.sh but with output in work/bt/gm1720_d/). "before" is the best_file draft compiled
unchanged, measured the same way. These counts are larger than the list's diff_lines column for
some VAs. Variants were run with work/bt/gm1720_var.py (`//--- name` blocks, `//@@common`
include) from the work/bt/gm1720_*.cpp variant files.

## Per VA

| VA | size | status | diff before -> after | file | recipe / notes |
|---|---|---|---|---|---|
| 0058E170 | 85 | MATCH READY | 32 -> 0 | dec/gm1720_0058E170_m.cpp | clean STL unguarded insertion sort; element struct needs a USER copy ctor (NEW-G) |
| 007FBFC0 | 94 | near | 18 -> 8 | dec/gm1720_007FBFC0_nm.cpp | FP1 `*v = m * *v`, rows `x*a0 + (y*a1 + z*a2)` (G1). Left: row 2 loads v.x first (1 commuted fmul); 40+ operand-order/cast/matrix-shape forms gave no change |
| 006E9520 | 105 | near | 22 -> 20 | dec/gm1720_006E9520_nm.cpp | call before the *a2 store. Left: orig forwards bv=esi to the store (bv not address-taken) while the compare runs from memory; the clean float, Min-ref and Less-ref forms all keep the loop on the FPU (34-36) |
| 006F5E40 | 111 | skipped (draft kept) | 14 -> 42 best clean | - | clean R1 forms (named float + magic) give the right shape but the wrong register allocation (eax/edx/esi rotation, 12 forms). The draft scores better only because of a volatile/dead-code hack |
| 005BA180 | 142 | MATCH READY | 16 -> 0 | dec/gm1720_005BA180_m.cpp | FP1 V2 twin of 005BA210: `va = a->vel + ra.Perp() * a->w` (first try) |
| 0054DFB0 | 149 | not attempted | - | - | out of turns |
| 006EB5F0 | 166 | near | 28 -> 24 | dec/gm1720_006EB5F0_nm.cpp | NEW-H (hidden-pointer 4-byte result struct with only a user op=, so copies are bitwise); global typed as the struct. Left: the final product goes through e's slot plus an int copy |
| 006F9670 | 191 | skipped (draft kept) | 30 -> 56 best clean | - | found the real layout (std::vector<int> at 0x1a4/0x1b0, hidden-ptr return), but the orig keeps the initial acc in ebx for the zero-iteration exit and no form reproduced that |
| 006F9730 | 191 | skipped | 34 | - | twin of 006F9670, same blocker |
| 006E10C0 | 194 | skipped (draft kept) | 52 -> 60 best clean | - | same family as 006E0F90, but find() result/list reload order resisted (7 forms) |
| 0054E5B0 | 211 | MATCH READY | 60 -> 0 | dec/gm1720_0054E5B0_m.cpp | FP1 + FP2 (`V3 q = pos; q.y = target.y; V3 d = target - q;`), R4 (`d.Length() > 0` then `ONE / d.Length()`), FP11 extern DAT_00b0a07c |
| 006F9390 | 217 | not attempted | - | - | out of turns |
| 0058E720 | 219 | not attempted | - | - | out of turns |
| 006E0F90 | 220 | near | 58 -> 32 | dec/gm1720_006E0F90_nm.cpp | NEW-H with a user DTOR (implicit op= gives the int copies), `Bf.v` typed as the result struct, do/while, `n = n->next` after the curve call. Left: v=g int copy scheduled late, flag-path load order, 1 byte long |
| 006AD950 | 220 | near | 51 -> 32 | dec/gm1720_006AD950_nm.cpp | exact twin of 006E0F90 (same file with offsets/globals renamed) |
| 0067C060 | 232 | near | 76 -> 66 | dec/gm1720_0067C060_nm.cpp | clean rewrite: hidden-ptr V3 return, vector struct with a real dtor (no EH frame), b/e read into locals before the throw. Left: orig frame is 4 bytes larger (a dead copy of the default at f+0) |
| 0067BE90 | 248 | skipped | 66 | - | an error object appears to share the vector's slot; not understood |
| 006AB0C0 | 275 | skipped | 70 | - | mostly non-float (map/set/int64 frame layout); the only float op is a single `_ftol` |
| 0064AC70 | 276 | MATCH READY | 48 -> 0 | dec/gm1720_0064AC70_m.cpp | clean rewrite: FP1 V3 `pos + *(V3*)v.b`, Xf ctor in the orig store order (column identity, s, t, b, a), vector struct with a dtor, `void* pr = ...GetProps();` named, NEW-I (`Model* md = mbc;` inside the if) |
| 006F85F0 | 282 | not attempted | - | - | out of turns |
| 0079F620 | 308 | near | 58 -> 32 | dec/gm1720_0079F620_nm.cpp | __forceinline Desc ctor (identity, t, s, flags), FP1 V3 copy, AR op= with a named new pointer (NEW-J). Left: vf7 arg/this load order, scale kept on the FPU (fst) for the `!= 1` compare |
| 0051BB60 | 310 | not attempted | - | - | out of turns |
| 0080B530 | 335 | MATCH READY | 38 -> 0 | dec/gm1720_0080B530_m.cpp | FP1/FP5 + N1 (`float m[3][3]`, SetCol), cross products as members, FP11 extern DAT_00b0ec64, NEW-K (member-wise init, `-n` double negation, Length `y*y + (x*x + z*z)`) |
| 005CE580 | 481 | not attempted | - | - | out of turns |
| 005B2490 | 532 | not attempted | - | - | out of turns |

Matches: 5 (0058E170 85 B, 005BA180 142 B, 0054E5B0 211 B, 0064AC70 276 B, 0080B530 335 B = 1049 B),
all READY through tools/keep.py (in work/ready.txt). No exclude.txt lines needed.
Improved near misses: 7.

## New recipes (RECIPES.md style)

### NEW-G  STL insertion-sort element: user copy ctor
- Trigger: `_Unguarded_insertion_sort` over a {float key; int v} pair. The orig int-copies the key
  to a frame slot (`mov eax,[esi]; mov [esp+c],eax`) and keeps only v in a callee-saved register.
  Ours keeps both in registers (one more push).
- Write: `struct P { float k; int v; P() {} P(const P& o) : k(o.k), v(o.v) {} };` with the plain
  `next = last; --next; while (comp(val, *next)) { *last = *next; last = next; --next; } *last = val;`
  insert, called as `for (i = first; i != last; ++i) ulinsert(i, *i, comp);`.
- Wrong: an implicit copy ctor (52 lines), a by-value comparator (44).
- Evidence: 0058E170 (32 -> MATCH).

### NEW-H  4-byte float struct returned through a hidden pointer, with int-copied values
- Trigger: a `ret 4`/`ret 8` function that stores its result through `[esp+argN]` and returns that
  pointer in eax. The result and default values move by int (`mov ecx,[global]; ... mov [eax],ecx`),
  not by fld/fstp. Usually seen with a float "efficiency/value" result (cSC4 simulators).
- Write: a result struct that is non-POD but still has a bitwise copy: `struct R { float v; R() {}
  R(float f) : v(f) {} ~R() {} };` (user dtor) or with only a user `operator=`. Type the globals
  and the struct fields that are copied (`Bf.v`) as R too, so `v = b.v` is a struct copy (int moves).
- Wrong: a user copy ctor (copies become fld/fstp: +6-18 lines), a plain float out-param with
  int puns (the drafts), `return R(e)` from a modified float local (fld/fstp).
- Evidence: 006EB5F0 (28 -> 24), 006E0F90 (58 -> 32), 006AD950 (51 -> 32). Not yet a MATCH; the
  rest is scheduling.

### NEW-I  name the member pointer INSIDE the null-check block to keep it in ecx
- Trigger: `mov ecx,[esi+X]; xor ebx,ebx; cmp ecx,ebx; je` followed by `mov eax,[ecx]; call [eax+k]`,
  where ours loads it into eax and later does `mov ecx,eax`.
- Write: `if (mbc) { Xf xf; Model* md = mbc; md->GetXf(&xf); ... mbc->SetXf(&xf); }`.
- Wrong: a named local before the `if` (`Model* md = mbc; if (md)`: the ctor stores reorder, 30
  lines), `if (!mbc) return;`, `mbc != 0`, a member wrapper (all 18 lines).
- Evidence: 0064AC70 (18 -> MATCH).

### NEW-J  ref-counted assignment keeps the new pointer in a callee-saved register
- Trigger: `mov ecx,[src]; mov edi,[dst]; cmp ecx,edi; mov ebx,ecx; je` ... `mov [dst],ebx`
  (one more push than ours).
- Write: `Obj* old = p; Obj* np = o.p; if (np != old) { if (np) np->AddRef(); p = np; if (old) old->Release(); }`.
- Wrong: using `o.p` directly (reloads after AddRef, no ebx, all frame offsets shift by 4).
- Evidence: 0079F620 (84 -> 32 together with the __forceinline ctor).

### NEW-K  per-branch vector construction decides negation and sum order (AlignYToDir)
- Trigger: `fld [d+8]; fld [d+4]; fchs; fxch; fchs; fstp; fchs` (two loads, then a double
  negation of one of them).
- Write: `V3 n(0.0f, d->z, -d->y); V3 a(-n.x, -n.y, -n.z);`. For the other branch, write the members
  one by one (`V3 a; a.x = d->y; a.y = -d->x; a.z = 0.0f;`), and set Length to
  `y*y + (x*x + z*z)` (FP6c: only the bracketed form moved the first square).
- Wrong: `V3 a(0, -d->z, -(-d->y))` (cl folds the double negation), a named `float ny = -d->y`,
  ctor-built `a(d->y, -d->x, 0)` (20 lines), every other Length bracketing (20).
- Evidence: 0080B530 (38 -> MATCH; N1 SetCol on `float m[3][3]` gave the store order first try).

### Confirmations
- FP2 copy-then-patch (`V3 q = pos; q.y = target.y; V3 d = target - q;`) matched 0054E5B0, where
  the direct `V3(pos.x, target.y, pos.z)` and `target - V3(...)` forms gave 44 lines.
- R4 (Length called twice: `if (d.Length() > 0) dir = d * (ONE / d.Length())`) gave the
  fcom/fdivr pair in 0054E5B0.
- N1 (`float m[3][3]` SetCol helper) gave the z, x, y column store order with forwarding in 0080B530.
- Draft junk: in most of these drafts the semantics were wrong (dead code after `return`,
  uninitialised reads, a 26-byte function from a template deduction slip, wrong struct offsets
  `char b[0x70]` vs 0x74). Fixing the semantics first exposed the real shape. Three drafts
  (006F5E40, 006F9670, 006E10C0) score better than any clean rewrite only because their dead code
  or puns accidentally fix the register allocation. Keep them out of integration.
- Vector-of-int members: the 0x10-byte stride at 0x1a4/0x1b0 (allocator word first) shows a
  VC7.1 std::vector. `std::vector<int>` with `size()` and `&v[i]` reproduces the `mov e; sub b`
  size code.

## Open shapes
- 007FBFC0: in `*v = m * *v`, row 2 loads `v.x` first (`fld [eax]; fmul [m+0x50]`). Every
  commutation and bracketing of the row, casts on rows 0-2, `float m[3][3]`, V3 rows and Dot
  helpers all gave the same code.
- 006F9670/006F9730: the initial accumulator is kept in ebx (callee-saved) through a virtual call
  and returned directly on the zero-iteration path, while the loop value lives in memory.
