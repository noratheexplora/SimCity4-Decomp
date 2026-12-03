# gm1709 report: 25 NEAR x87_float functions (work/bt/gm1709_list.tsv)

Diff counts are my full-diff line counts (work/bt/gm1709_run.sh: tools/fdiff.py diff, `^[-+]` lines,
including the 4 trailing int3 lines that every MATCH also shows). "before" is the best_file as given.

| VA | B | status | diff before -> after | file | recipes |
|---|---|---|---|---|---|
| 00586030 | 107 | MATCH | 14 -> 0 | dec/gm1709_00586030_m.cpp | rewrite of Ghidra draft; const-ref Max helper (lea/lea select) |
| 004E15A0 | 111 | MATCH | 16 -> 0 | dec/gm1709_004E15A0_m.cpp | FP7-like clamp into a temp, then x = c (self copy kept); literal 127.0f; `r < 0 ? false : true` |
| 005479F0 | 113 | MATCH | 10 -> 0 | dec/gm1709_005479F0_m.cpp | FP1 `V3 L = -g->pos; s16(0, &L);` |
| 007FCE20 | 116 | MATCH | 6 -> 0 | dec/gm1709_007FCE20_m.cpp | FP1 `V3 t(*v); *v = m * t;`, rows `x*a0 + (y*a1 + z*a2)` (G1) |
| 007479B0 | 127 | skipped | 44 | - | original uses an inline-asm `fld; fistp` helper (as ep1/src/ColorHsvRgb.cpp FistB); inline asm is banned for me |
| 00534D80 | 151 | MATCH | 16 -> 0 | dec/gm1709_00534D80_m.cpp | G2 (all sin/cos as float), named float cc*sb, m[] in index order |
| 0050AF10 | 188 | MATCH | 35 -> 0 | dec/gm1709_0050AF10_m.cpp | G3 `dir = dir.Normalize()` |
| 007C2EB0 | 195 | near | 24 -> 20 | dec/gm1709_007C2EB0_nm.cpp | FP1 center/extent; abs-sum term order left |
| 00546150 | 200 | MATCH | 22 -> 0 | dec/gm1709_00546150_m.cpp | FP1 + FP5 + FP11, by-value float ctor from an extern zero |
| 007CBD70 | 200 | MATCH | 50 -> 0 | dec/gm1709_007CBD70_m.cpp | FP1 header, draft's Rotate(float, const float&, float) kept, G4 `w = v*inv; w += pos; *out = w;` |
| 005367C0 | 229 | near | 30 -> 16 | dec/gm1709_005367C0_nm.cpp | FP1 + in-place normalize-if-nonzero; one fxch/fmul st(2) vs fld st0/fmulp |
| 0055C8C0 | 265 | MATCH | 26 -> 0 | dec/gm1709_0055C8C0_m.cpp | volatile removed: V3 returned by value (hidden ptr) `pos += F(&q) * 0.5f; pos.Normalize();` |
| 007D7AE0 | 269 | MATCH | 26 -> 0 | dec/gm1709_007D7AE0_m.cpp | FP1 header, G5 `vf23(n) * amb` |
| 0054D8D0 | 293 | MATCH | 22 -> 0 | dec/gm1709_0054D8D0_m.cpp | V3 table, G6 `d.x*p.x + p.y*d.y + d.z*p.z` |
| 00743A10 | 299 | MATCH | 22 -> 0 | dec/gm1709_00743A10_m.cpp | G7 `unsigned w = g->w, h = g->h;` at the top; FP11 16.0f (DAT_00ab3b5c, literal was WRONG) |
| 00508E10 | 357 | MATCH | 30 -> 0 | dec/gm1709_00508E10_m.cpp | FP1, G8 `p -= pos; ... p *= ONE / len;` |
| 006E1AF0 | 406 | no gain | 90 -> 128 | - | list find + push_back: structure fixed (lo is a float, list members inline) but edi/esi swap everywhere; not kept |
| 006D5E50 | 417 | no gain | 49 -> 88 | - | rewrite to V3 a/b + extern zero: slot order (a/b swapped) and tail merging; not kept |
| 00695AF0 | 420 | MATCH | 48 -> 0 | dec/gm1709_00695AF0_m.cpp | clean rewrite (volatile gone), G9 scoped blocks and named max |
| 007FF3D0 | 421 | no gain | 22 -> 28 | - | transform inverse (0061B1D0 family): FP2/FP3 parts fixed, the M*t rows commute (48 source orders, same code) |
| 00535180 | 571 | no gain | 50 | - | clamp forms (const-ref, if/else chain) tried: 50/76 |
| 005CE110 | 588 | MATCH | 50 -> 0 | dec/gm1709_005CE110_m.cpp | FP11 (3.0f copy DAT_00b0a7c8), named product, G10 redundant float cast |
| 005B6390 | 617 | near | 36 -> 14 | dec/gm1709_005B6390_nm.cpp | FP1, G4 (`c += t`), G11 __forceinline Box::Add |
| 0080B090 | 656 | not attempted | 71 | - | out of turns (the "12 errs" in my log are C4554 warnings, not errors) |
| 0062E690 | 722 | not attempted | 44 | - | out of turns |

15 MATCH, 3677 B total. All 15 went through tools/keep.py with READY (in work/ready.txt). No exclude.txt lines.
Note: I deleted the 15 *_m.cpp files by mistake with a glob after keep.py, then re-created them as exact
copies of dec/gm1709_<VA>.cpp. Each source has a single code_seg block, so keep.py's output is the same
file. I re-checked each copy with tools/dec.sh (MATCH, 1 matched, 0 different). work/ready.txt has
one entry per file. No duplicates: I did not re-run keep.py.

## New recipes (RECIPES.md style)

### G1  3x3 * vector row: `x*a0 + (y*a1 + z*a2)` sets the sum order
- Trigger: rows computed z, y, x in the original (`fld z; fmul a2; fld y; fmul a1; faddp; fld x; fmul a0; faddp`),
  and ours computes rows 1 and 2 as (z + x) + y.
- Write: `V3(v.x*a[0] + (v.y*a[1] + v.z*a[2]), ...)` in a by-value M*v operator (FP1 copy `V3 t(*v); *v = m * t;`).
- Wrong: plain left-to-right sums, written reversed (`z*a2 + y*a1 + x*a0`) or commuted (`a2*z`): 16 lines.
- Evidence: 007FCE20 (6 -> MATCH). Same idea as FP6c. Source order alone does nothing. The parentheses do.
  This did NOT help 007FF3D0 or row 1 of 005B6390.

### G2  Euler matrix: float sin/cos locals
- Trigger: six fsin/fcos kept on the FPU, one of them stored to a dead float arg slot (`fstp [esp+8]`).
  The products of the stored one load the other operand first (`fld st(2); fmul [cb]`).
- Write: `float sa = (float)sin(a), ca = ..., cc = (float)cos(c);`, plus a named `float ccsb = cc * sb;` where
  the original does `fst [tmp]`. Store m[0..8] in index order.
- Wrong: double locals with a float cb (12-14 lines: `fld [cb]; fmul st(3)` order).
- Evidence: 00534D80 (16 -> MATCH).

### G3  `v = v.Normalize()` self-assignment
- Trigger: after `fdivr [1.0]` the original does `fld st0; fmul [x]; fst [x]` ... `fstp [x]` (x stored TWICE) and then
  `mov eax,[y]; mov [y],eax; mov ecx,[z]; mov [z],ecx` (self int-copies of y and z).
- Write: `V3& Normalize() { float inv = ONE / Length(); x *= inv; y *= inv; z *= inv; return *this; }` and
  `dir = dir.Normalize();` with the FP1 user operator=.
- Wrong: `dir.Normalize();` alone, or `*this = *this * inv` (46 lines, extra frame).
- Evidence: 0050AF10 (35 -> MATCH).

### G4  named temp + compound `+=` gives the original's shared slot
- Trigger: the result of `a * s + t` is stored in the SAME stack slots as the `a * s` temporary
  (frame 0x1c, not 0x28), then copied out.
- Write: `V3 w = v * inv; w += pos; *out = w;` (007CBD70), `V3 c = rot * p * s; c += t;` (005B6390).
- Wrong: `*out = v * inv + pos`, a named `w + pos`, `pos + v * inv` (8 lines, distinct slots).
- Evidence: 007CBD70 (MATCH), 005B6390 (frame and loop fixed).

### G5  operand order of a by-value V3 product with a returned temporary
- Trigger: `fld [this+0x70]; fmul [eax]` (member first, returned vector second).
- Write: `V3 base = vf23(n) * amb;` (the returned temporary on the LEFT).
- Wrong: `amb * vf23(n)` (`fld [eax]; fmul [member]`), or a named copy of the result (32 lines).
- Evidence: 007D7AE0 (26 -> MATCH).

### G6  dot product sum order: commute ONE product
- Trigger: original `x*px + z*pz` first, then `+ py*y`, with the y product loaded p-first (`fld [p+4]; fmul [d]`).
- Write: `d.x * p->x + p->y * d.y + d.z * p->z` inline in the loop.
- Wrong: all 12 orderings/bracketings of a Dot() member, and compound `v += ...` forms (8-18 lines).
  Swapping the operands inside the middle product is what changes cl's sum order.
- Evidence: 0054D8D0 (22 -> MATCH). Extends NEW-1.

### G7  unsigned -> float with fild straight from the member
- Trigger: `mov eax,[ebx+0xc]; test eax,eax; ... fild dword [ebx+0xc]; jge; fadd [2^32]`,
  where ours copies eax to a stack slot first.
- Write: read both unsigned members into named locals at the TOP (`unsigned int w = g->w, h = g->h;`) and use
  `(float)h` and `v < h` later.
- Wrong: `(float)g->h` at the use, a named `hh` next to the use, an unsigned long or int member type (22 lines).
- Evidence: 00743A10 (22 -> MATCH; FP11 also needed for 16.0f).

### G8  `p -= pos` keeps x and z on the FPU; unnamed inverse with `*=`
- Trigger: after a call that fills p, `fld p.x; fsub pos.x` (kept), `fld p.y; fsub; fstp p.y` (only y
  stored), z kept. Then `fld st0; fmul st(3); fstp p.x` ... and two `fstp st(0)` at the end.
- Write: `p -= pos; float len = p.Length(); if (len > eps) { p *= ONE / len; ... }` with
  `operator-=` and `operator*=(float)` members.
- Wrong: `p = p - pos` or `V3 d = p - pos` (temp materialised, 56 lines), a named `inv` with `*=` (18),
  `p.x = inv * p.x` (30).
- Evidence: 00508E10 (30 -> MATCH).

### G9  scope blocks for address-taken structs, named max before field stores
- Trigger: frame too large (0x2c vs 0x20): a struct whose address goes to a call shares slots with an
  earlier rect in the original. Also the max via `lea eax,[a]; jnp; lea eax,[b]; mov edx,[eax]` loaded
  BEFORE the other fields' int copies.
- Write: `{ FORect r; ...; Calc(&r, &o); }` then `{ float mx = FMax(hh, 0.5f); FV3 sz; sz.x = w; sz.y = mx;
  sz.z = d; ... }` with `template<class T> const T& FMax(const T& a, const T& b) { return a < b ? b : a; }`.
  `double hw = w * 0.5;` is declared where it is first used.
- Wrong: sz in the enclosing if-block (frame 0x2c), `sz.y = FMax(...)` inline (38 lines).
- Evidence: 00695AF0 (48 -> MATCH; the draft had volatile).

### G10  a redundant `(float)` cast moves an fdivr in the schedule
- Trigger: `fdivr dword [1.0]` comes BEFORE an unrelated integer load (`mov ecx,[esi+0x16c]`). Ours puts the
  load first.
- Write: `float inv = (float)(1.0f / (float)m150);` (an explicit float cast on an expression that is
  already float).
- Wrong: the plain form (fdivr after the mov), `1.0 / (double)m150` (right schedule but qword constants:
  `dc` instead of `d8` opcode, found only with work/bt/gm1705_bytes.py), a named float operand (20 lines).
- Evidence: 005CE110 (50 -> MATCH, with FP11 for 3.0f and a named `(m154-1)*inv`. Without the named
  product cl factored `(k + p) * inv`).

### G11  stop cl hoisting a member float out of a loop: __forceinline member of a sub-struct
- Trigger: the original reloads `this->s` inside the loop and has `jmp loop; lea ecx,[ecx]` (aligned loop
  head). Ours hoists `fld [s]` into the preheader (7 B shorter).
- Write: put the stores the loop does (bbox mn/mx) behind `__forceinline void Box::Add(const V3& c)` on a
  member `Box box;`. Accessing the floats through the sub-object's `this` stops the hoist. Naming
  `float sc = s;` in the loop or a wrapper type for s did not.
- Evidence: 005B6390 (36 -> 14, size now 617 = original).

## Negative results
- 005367C0: in-place `x*=s; y*=s; z*=s` in any order, `x = s*x; y = y*s; ...`, Normalize member,
  scalar locals, literal or extern 1.0: the y multiply is always `fld st0; fmulp st3` (orig: `fxch st2;
  fmul st2; fxch st2`). 16 lines.
- 007C2EB0: 6 permutations of the abs-sum and dot (named or inline), parentheses, V3 Abs(), inline
  Abs(float) by value or const ref, V3 product temp: the original computes e.y, e.x and then spills e.z.
  Best is 20 lines.
- 007FF3D0: 48 row orders (term order x operand order), V3-temp copy of t, pointer alias for the negation,
  int-pointer transpose, W_prmw<float> s, an M3 struct vs a plain float m[9]: the rows stay commuted.
  The draft (22 lines) has the right rows but a broken copy and transpose.
- 005B6390: 12 row-1 forms give the same code. The else arm with mx = c; mn = c (op=) or chained
  assignments is worse.
- 00535180: const-ref clamp params (76 lines), if/else-chain clamp (50): no gain.

## Files
- MATCH: dec/gm1709_{00586030,004E15A0,005479F0,007FCE20,00534D80,0050AF10,00546150,007CBD70,0055C8C0,
  007D7AE0,0054D8D0,00743A10,00508E10,00695AF0,005CE110}_m.cpp (working copies without _m are the same files).
- Near: dec/gm1709_007C2EB0_nm.cpp, dec/gm1709_005367C0_nm.cpp, dec/gm1709_005B6390_nm.cpp.
- Scripts: work/bt/gm1709_run.sh (compile and write the full diff), work/bt/gm1709_v.py (template variant
  runner), work/bt/gm1709_t_*.cpp (templates), work/bt/gm1709_o/ (outputs).
