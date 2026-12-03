# gm1705 report: x87 recipes FP1-FP11 on 25 float-heavy functions (76 B - 4964 B)

Diff counts = changed lines in the full fdiff diff (work/bt/gm1705_run.sh, same as work/fp1/run.sh but
output in work/bt/gm1705_d/). "before" = the best_file draft as given.

## Per-VA status

| VA | size | before | after | status | file / note |
|---|---|---|---|---|---|
| 00505240 | 76 | 12 | 0 | MATCH (READY) | dec/gm1705_00505240_m.cpp (NEW-1) |
| 004C38D0 | 194 | 92 | - | skipped | `this` arrives in esi (register-arg static); its 5 callers (4C5F85, 4C6003, 4C62CC, 4CA780, 4CA963) would have to be in the same file. Not a float problem |
| 00567ED0 | 241 | 66 | 0 | MATCH (READY) | dec/gm1705_00567ED0_m.cpp (FP1 FP5 FP7 FP11 + NEW-2) |
| 00470CA0 | 275 | 144 | 96 | near | dec/gm1705_00470CA0_nm.cpp (NEW-3: double angle params) |
| 00630F70 | 377 | 100 | 50 | near | dec/gm1705_00630F70_nm.cpp (FP1, loop identical) |
| 005637E0 | 393 | 166 | 161 | not kept | scalar -> V3 rewrite gave 161-165; no file |
| 0075D190 | 413 | 105 | - | skipped | integer loop strength reduction (cell stride is 0x24, not 0x20 as the draft has); not float work. Loop rewrites made it worse (134-172) |
| 005D7800 | 457 | 128 | 104 | near | dec/gm1705_005D7800_nm.cpp, the draft's `volatile` hack is gone (NEW-4) |
| 007AAF20 | 521 | 152 | 106 | near | dec/gm1705_007AAF20_nm.cpp, the draft's `volatile` hack is gone (FP1 V2 + FP4) |
| 007DD0D0 | 694 | 300 | 244 | near | dec/gm1705_007DD0D0_nm.cpp (FP1 + FP5) |
| 00569940 | 1314 | 328 | 346-370 | not kept | header swap to FP1 V3/Normalize made it worse |
| 004F8920 ... 005F5FB0 (14 functions, 961-4964 B) | | 318-1570 | - | not attempted | out of turns; see "scaling" below |

Matches: 2 of 25. Improved near misses: 5. Two near misses (005D7800, 007AAF20) now have no volatile;
the drafts needed it.

## What I learned about scaling (do the recipes work on larger functions?)

- FP1/FP4/FP5/FP7/FP11 do carry over to 240-700 B functions **locally**: in every near miss above
  the vector blocks rewritten with the header take the original's shape (frame, spill slots,
  fst/fstp pairs, the zero component in Normalize). The diff that is left is almost never
  vector arithmetic. It comes from (a) block layout: cl moving an if/else arm past the `ret`
  (005D7800, 007AAF20), (b) one commuted fmul (FP6) per function, or (c) a value the original
  spills that ours keeps in registers (00630F70 prologue, 007DD0D0 Length copy).
- A blind header swap on a 1.3 KB function (00569940) made it WORSE (328 -> 346/370). The recipes
  need per-block analysis of the original (which values are in memory and which stay on the
  FPU stack). That costs about 5-10 turns per 300 B, so 14 functions over 960 B were not
  reachable in one session. Suggest 1-2 large functions per worker.
- The two drafts with `volatile` (005D7800, 007AAF20) were both fixed by legitimate forms
  (NEW-4 and FP4). Treat any `volatile` in a float draft as an FP4/FP1 trigger.

## NEW recipes

### NEW-1  source operand order DOES matter for a sum of two products in a plain scalar
- Trigger: `fld a.x; fmul o.y ... fld a.y; fmul o.x; faddp` where ours loads `a.y*o.x` first.
- Write: `float ny = a.y * o.x + a.x * o.y;` (this exact order). `a.x * o.y + a.y * o.x`,
  `o.y * a.x + o.x * a.y` and `a.x * o.y + o.x * a.y` all give the reversed load (8 lines).
  `ny = a.x*o.y; ny += a.y*o.x;` also MATCHes.
- Also: the result was written into the local copy (`C50 a(*this); ... a.x = ...; a.y = ny;
  return a;`) with the implicit copy ctor. That gives the original's `fstp [esp]; mov edx,[esp];
  mov [ret],edx` result copy. A user copy ctor/op= (FP1 header) made it worse (24-34 lines).
  So for a 2-float struct returned by value, do NOT use the FP1 header.
- Evidence: 00505240 (12 -> MATCH). This limits FP6 ("operand order mostly ignored"): it holds
  for 3-term sums and matrix rows, but not here.

### NEW-2  double intrinsic result * float constant, then compared with a float
- Trigger: `call _CIacos` (or another double intrinsic) then `fmul dword [k]; fcomp dword [c]`
  where ours gives `fmul qword` / `fcomp qword` or `fld k; fmul st(1) ... fstp st(0)`.
- Write: `extern const float DAT_k; float r = acos(c) * DAT_k; return r < 2.0f;` (FP11 for the
  multiplier, FP9 named float result for the compare).
- Wrong: `acos(c) * 57.29578f < 2.0f` (fmul qword), `(float)acos(c) * 57.29578f` (fld/fmul st(1)
  junk), `acos(c) * DAT_k < DAT_c` (fcompp), inline float Acos wrapper (14 lines).
- Evidence: 00567ED0 (a byte diff only, `d8` vs `dc` opcode; check.py showed DIFF with an
  identical-looking listing). Check the raw bytes when the listing looks the same
  (work/bt/gm1705_bytes.py obj sym VA).

### NEW-3  sin/cos of an angle that is constant 0: double parameters give the double stores
- Trigger: `fld qword [0.0]; fcos; fst [a]; fstp [b]` (one cos(0) value stored to TWO slots,
  and the same for sin), from an inlined SetEuler(0, ang, 0).
- Write: the helper takes `double rx, double ry, double rz` (float casts on each sin/cos).
  `float` params keep the value on the FPU stack (fld st(0)).
- Evidence: 00470CA0 (144 -> 96, near). The rest of that function is the matrix product order.

### NEW-4  2D polygon code: float arrays, not an 8-byte struct local
- Trigger: original frame is `sub esp,N` with plain esp addressing, but ours gets
  `push ebp; mov ebp,esp; and esp,-8`.
- Cause: any local of an 8-byte struct type (`V2c e, d, hit;`), and also an `out[i] = poly[i]`
  struct assignment, makes cl 7.1 align the frame to 8.
- Write: `float e[2], d[2], hit[2];` cast to `(V2c*)` at the call. Copy the struct field by field
  (`out[*cnt].x = poly[i].x; out[*cnt].y = poly[i].y;`). That also gives the original's
  reload of `*cnt` between the two stores.
- Evidence: 005D7800 (244 with V2 locals -> 108 -> 104 with an inline Side() helper).
  Note: the FP1 V2 class in 007AAF20 did NOT trigger the alignment (a V2 built from casts and
  used only in register arithmetic), so the cause is the struct being copied or passed by
  address, not its size alone.

### Confirmations of existing recipes on larger functions
- FP4 (007AAF20, 521 B): `float k = FMax(t, one) / len; vel = d * k;` reproduces the original
  `fstp [k]; fstp st(0); fld [k]` spill with no volatile.
- FP1 V2 local (007AAF20): `V2 d((float)(x - mdc), (float)(y - me0));` gives the original
  frame (sub esp,8) and puts d.x in a local slot instead of the arg slot (152 -> 116).
- FP5 with zero component (007DD0D0): `V3 e = *to - *from; V3 n(e.z, 0.0f, -e.x); n.Normalize();`
  gives the original `fld inv; fmul [0.0]` (300 -> 244).
- FP7 clamp form + FP1 by-value param `int F(V3 a)` with `a *= inv` (00567ED0). `a.Normalize()`
  on the by-value param was worse (24 lines): the param case wants `float inv = k / a.Length();
  a *= inv;`.
- Loop body (00630F70): writing `(float)i` at each use, not a named `fi`, made the whole
  loop identical (100 -> 50).

## Left open (for the next worker)
- 00630F70: the original spills `d = *a1 - *a0` to memory component by component before computing
  inv. Tried: d reuse for s2, `G7V d; d = ...`, inv first, s1 computed in place, temp t.
  None spills.
- 007AAF20: `y*k` operand order (fld st(1); fmul [k]). Tried `f*x` in the operator,
  `const float&` param and a named fr. The zero-velocity else arm is placed mid-function in the
  original and at the end in ours (if/else swap: worse).
- 005D7800: the in&&!prevIn arm sits past the `ret` in the original. if/else inversions are
  worse (140-144).

## Files
- dec/gm1705_00505240_m.cpp, dec/gm1705_00567ED0_m.cpp (READY, in work/ready.txt)
- dec/gm1705_{00470CA0,00630F70,005D7800,007AAF20,007DD0D0}_nm.cpp
- helpers: work/bt/gm1705_run.sh, gm1705_vr.sh, gm1705_gen.py (variant generator writing only
  dec/gm1705_*), gm1705_bytes.py (raw byte diff), gm1705_h_v3.txt (FP1 header), gm1705_s*.txt
  (variant sets); outputs in work/bt/gm1705_d/.
- I did not use tools/var.py: it writes dec/varq_* files, which are outside my prefix.
