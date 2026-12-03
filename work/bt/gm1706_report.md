# gm1706: x87 float recipes FP1-FP11 on work/bt/gm1706_list.tsv (25 functions, 103-4045 B)

Metrics. "fdiff" = `-`/`+` line count from tools/fdiff.py diff (work/fp1/run.sh). That count is
misleading for large functions, because fdiff cuts the reference at compiled length + 16 and every
stack-offset shift counts. So for functions over 600 B I use a normalized metric: difflib over the
full instruction lists, with `[esp + k]` folded to `[esp+N]` and jump targets folded, reported
as "changed insns" (opcode-level edit count) and a ratio. The script was a scratch file and is
not in the repo.

## Status per VA

| VA | size | status | before -> after | recipes used / notes |
|---|---|---|---|---|
| 0063D460 | 103 | nm `dec/gm1706_0063D460_nm.cpp` | fdiff 30 -> 18 | Float body identical (tan intrinsic). The only difference is `mov eax,[esp+4]`: x is passed in eax to static helper 0063CBE0 (gm1095 Info::Load, custom register convention). It needs merging into that file as a `static` helper, which a single-function file can't do. |
| 007DC2F0 | 167 | nm `dec/gm1706_007DC2F0_nm.cpp` | fdiff 36 -> 30 | FP2 user copy ctor on the colour struct gives the right size (181 -> 167 = orig) and the copy pattern. Left: scheduling of the byte store vs `fstp [esp]` in the float->byte pipeline. 9 spellings tried (macro, helpers, union/struct packing, signed/unsigned): no change. |
| 00581560 | 218 | nm `dec/gm1706_00581560_nm.cpp` | fdiff 116 -> 24 | FP1 + FP2: copy ctor order with the flag bytes copied LAST makes the copy block identical. Left: the 2nd dot product sums x,z,y instead of z,x,y, and orig keeps d1 live (`fld s; fmul st(2)` ... `fstp st(0)`). Dot as member/free/inline/permuted/by-value and friend `s*v`: 24-26. |
| 005690D0 | 339 | **MATCH** `dec/gm1706_005690D0_m.cpp` (READY) | fdiff 79 -> 0 | FP1 header; `Vec59 d = a->GetPos() - o->GetPos()` with a by-value accessor (both operand copies); `float s = ...; return sqrt(s)` in Length (pops before fsqrt); named compare operand `float br = big->GetRadius(); if (dist < br)`. |
| 00649BA0 | 345 | **MATCH** `dec/gm1706_00649BA0_m.cpp` (READY) | fdiff 64 -> 0 | `out[i] = corners[b+i]; out[i] += GetPos();` (by-value accessor = one 12-byte temp per +=, z int-copied). Named index base `int b = k*4;` gives `shl edx,2; lea edi,[edx+edx*2]`. |
| 00506DC0 | 392 | nm `dec/gm1706_00506DC0_nm.cpp` | fdiff 84 -> 80 | Only `bool` return fixed. Every FP1 form tried was worse (94-124 lines): in-place Normalize, `*this = *this * inv`, `*this = V3(x*inv,...)`, by-value Length, `*out = *out * r + *c`, named n. The scalar draft stays the best (frame 0xc = one temp). |
| 005560D0 | 400 | nm `dec/gm1706_005560D0_nm.cpp` | fdiff 132 -> 10 | FP1 + NEW R1 (`(double)` in the fabs tests) + NEW R3 (statement order of the A/B points). Left: cl merges the two `return false` tails (orig has a separate outer tail `pop edi; fstp st(0); xor al,al`). Tried 7 return structures. |
| 0053D6C0 | 454 | nm `dec/gm1706_0053D6C0_nm.cpp` | fdiff 144 -> 30 | FP1 + NEW R2 (`V3 v; v = *p - *from;` gives frame 0x30 and forwarded copies) + NEW R4 (`1/v.Length()` after `len = v.Length()`: sqrt reused, `fdivr`). Left: in `u = v*k`, and the dot product u is not consumed (orig pops 4). |
| 0055CFD0 | 562 | nm `dec/gm1706_0055CFD0_nm.cpp` | fdiff 248 -> 206 | Draft used volatile and dead code; rewritten clean with FP1/FP5/FP11 + R4 (`if (v.Length() > eps) n = v * (1/v.Length())`, exact fcom/fdivr pair). Left: orig pushes ebp/edi late (inside the outer if), same unconsumed dot registers as 0053D6C0, 545 vs 562 B. |
| 007A9500 | 614 | skipped | - | No vector math (int rect + log() ratios). FP recipes don't apply. |
| 00585190 | 793 | attempted (header only) | changed 154 -> 154 | Copy ctor/op= on Vec3: no effect. The function is mostly string/COM code. No nm written. |
| 0053F360 | 863 | skipped | - | Draft is 536 B of 863 and full of volatile casts; needs a full rewrite of the hash_map walk first. |
| 00585C20 | 1032 | attempted (header only) | changed 122 -> 122 | No effect; aligned frame, 8-corner init from a global. No nm written. |
| 00555C70 | 1119 | nm `dec/gm1706_00555C70_nm.cpp` | changed 183 -> 88 (ratio .64 -> .81) | FP1 header alone 183 -> 136. Then the 2nd normalize as `v.Length()` twice (R4), `Vec3 off = m_58 * r2 * 2.0f` with member `Vec3 m_58` (the p57 branch became identical), and `Vec3 n; n = a - g;`. Left: frame 0xf4 vs 0xe0, 1st normalize (orig keeps n.x on the FPU and inv in memory), and the `((n+e)*0.5f)*v38()` temp order. |
| 005BA2F0 | 1437 | attempted (header only) | changed 270 -> 446 (worse) | Adding a copy ctor to C3V hurts the draft. Not kept. |
| 005B6600 | 1594 | attempted (header only) | changed 322 -> 372 (worse) | Not kept. |
| 005A9150 | 1733 | attempted (header only) | changed 311 -> 311 | No effect. |
| 004FE050 | 2043 | attempted (header only) | changed 580 -> 580 | No effect (G26h_V3 is used only through scalar code in the draft). |
| 005368B0 | 2170 | skipped | - | Quaternion/scalar code, no vector struct in the draft. Out of turns. |
| 005B8DC0 | 2321 | nm `dec/gm1706_005B8DC0_nm.cpp` | changed 763 -> 727 | Header-only FP1 on I9V; I removed the draft's volatile cast (with that cast kept, the same header gives 565). Body untouched. |
| 0065B700 | 2414 | attempted (header only) | changed 523 -> 523 | No effect. |
| 005591A0 | 2696 | skipped | - | No vector struct; out of turns. |
| 00542FC0 | 2920 | attempted (header only) | changed 598 -> 679 (worse) | Not kept. |
| 0056AF90 | 3506 | skipped | - | The draft already has the FP1 header (copy ctor + operator=). |
| 00757650 | 4045 | skipped | - | Out of turns. |

## Do the recipes scale?

- **Up to about 450 B: yes, with care.** The FP1 header plus FP2 copy order gave 2 MATCHes
  (339 B, 345 B) and cut the diff by 75-90% on four more (00581560, 005560D0, 0053D6C0,
  00555C70). Each needed one or two NEW shape rules on top (below). The residues left are
  register-liveness and tail-merge effects, not vector-temp shape.
- **Over about 800 B: header-only application is not a recipe.** Adding the user copy ctor and
  operator= to a draft that was written for implicit copies was neutral on 5 functions, better on
  2 (00555C70, 005B8DC0) and worse on 3 (005BA2F0, 005B6600, 00542FC0). FP1 pays off only when the
  body is rewritten into by-value operator expressions at the same time. On 00555C70 that took
  about 8 compiles to go from .64 to .81. The large drafts also carry non-float structural errors
  (frame layout, missing code, volatile casts) that dominate the diff.
- **FP4 (named scalar) needs the inverse case too.** In 00555C70's first normalize the original
  keeps `inv` IN MEMORY (`fld 1.0; fdiv st(1); fstp [inv]; fstp st(0)`, then `fmul [inv]` x3).
  A named `float len`, `float inv` did not reproduce it.
- **FP5 in-place Normalize was wrong on 00506DC0 and 005560D0.** There the original computes
  `d * inv` into a temp (or scalars) and never stores the normalized vector. Check for stores of
  the normalized components before using FP5.

## NEW recipes (RECIPES.md style)

### R1  `(double)` operand in a fabs test blocks CSE with an earlier vector difference
- Trigger: the original computes `d = *p1 - *p0` (stored or on the FPU) and then recomputes
  `fld [p1+k]; fsub [p0+k]; fabs; fcomp eps` for each component, instead of reusing d.
  The draft and the FP1 form both reuse d (`fld [esp+d.y]; fabs`).
- Write: `fabs((double)p1->x - p0->x) < 0.0001f` (same x87 code, different expression type, so no CSE).
- Wrong: `fabs(p1->x - p0->x)`, `fabs(d.x)`.
- Evidence: 005560D0 (158 -> 66 lines in one step; 10 at the end).

### R2  `V3 v; v = a - b;` (declare, then assign) instead of `V3 v = a - b;`
- Trigger: the original frame is one V3 (12 B) larger than the draft. The difference temp is
  written to one slot (x, z), and the member that is modified later (here v.y = 0 under a
  condition) lives in a DIFFERENT 12-byte slot. The other members are read back from the temp
  slot (the fieldwise operator= copy is forwarded).
- Write: `V3 v; v = *p - *from; if (!Is3D()) v.y = 0.0f;` (FP1 header with user operator=).
- Wrong: `V3 v = *p - *from;` (RVO builds v directly, so the frame is 12 B too small).
- Evidence: 0053D6C0 (84 -> 32 lines). Neutral on 00555C70.

### R3  interleave scalar uses in statement order to match a spill-and-keep (`fst [slot]`)
- Trigger: the original computes c, keeps it with `fst [argslot]`, uses it at once
  (`fadd [pt.x]; fstp A.x`), and only then computes the next value. The draft computes both
  values first and spills with `fstp`/reload.
- Write: `K5V2 A, B; float nz = u.z * 100.0f; A.x = pt->x + nz; float nx = u.x * 100.0f;
  A.z = pt->z - nx; B.x = pt->x - nz; B.z = pt->z + nx;`
- Wrong: `K5V2 A(pt->x + nz, pt->z - nx)` after both scalars, or a `n = d*inv*100` V3 (66 lines).
- Evidence: 005560D0 (54 -> 10 lines).

### R4  sqrt reuse: `if (v.Length() > eps) ... 1.0f / v.Length()`
- Trigger: `fsqrt; fcom [eps]; fnstsw; test ah,0x41; jne; fdivr [1.0]`. The divide uses the
  unrounded sqrt still on the stack, and the else path starts with `fstp st(0)`. A variant has
  `fst [len]; fld [len]; fcomp [0.0]` (the compare reloads the stored len while the register
  copy is kept for the divide).
- Write: call the inline Length() twice: `float len = v.Length(); if (len > 0.0f) {
  float k = ONE / v.Length(); ... }`, or `if (v.Length() > 1e-5f) v = v * (ONE / v.Length());`.
  cl 7.1 CSEs the second sqrt.
- Wrong: `float k = ONE / len;` (`fld 1.0; fdiv [len]`, compare without the reload).
- Evidence: 0053D6C0 (32 -> 30), 0055CFD0 (exact fcom/fdivr pairs), 00555C70 (2nd normalize).

### R5  by-value accessor for an operand copy (`GetPos()` returning V3)
- Trigger: a member vector of another object is read into a temp each time it is used: all
  three fld from the source while some members are int-copied to a 12-byte frame slot, and
  this repeats per use (no reuse across statements).
- Write: `V3 GetPos() const { return pos; }` and use `a->GetPos() - o->GetPos()` or
  `out[i] += GetPos();`.
- Wrong: `a->pos` directly, or `V3 ap = a->pos;` named copies (52 lines on 005690D0).
- Evidence: 005690D0 MATCH, 00649BA0 MATCH.

### R6  named array base `int b = k * 4;` for `arr[k*4 + i]`
- Trigger: `shl edx,2; lea edi,[edx+edx*2]; shl edi,2`, with edx kept for later `lea [edx+edx*2+6]`.
- Write: `int b = k * 4; out[i] = quads[b + i];`. Wrong: `quads[k*4+i]` or `quads[k].v[i]`
  (both fold to k*48).
- Evidence: 00649BA0.

### Open shapes (not solved; candidates for a follow-up run)
- **Dot product not consuming the dead operand registers.** The original computes
  `fld n.z; fmul st(1); fld n.y; fmul st(3); faddp; fld n.x; fmul st(4); faddp` and pops all
  4 values afterwards (seen in 0053D6C0 and 0055CFD0, probably the same source helper). cl
  instead consumes the dead u.y/u.x in place with `fxch; fmul [mem]`. Tried without effect:
  member/free Dot, by-value Dot, swapped receiver, `V3(u)` copy, `const V3& n = ...` bound
  temp, n at function scope.
- **Two `return false` tails.** On 005560D0 the outer early-out tail is
  `pop edi; fstp st(0); xor al,al` at the very end, after the inner tail. cl 7.1 merges them,
  or moves the outer one inline.
- **Late callee-saved pushes.** On 0055CFD0, ebp/edi are pushed inside the outer if, after
  the fabs tests.

## Files
- MATCH (READY via tools/keep.py, appended to work/ready.txt): dec/gm1706_005690D0_m.cpp,
  dec/gm1706_00649BA0_m.cpp. No exclude.txt lines needed.
- Near misses: dec/gm1706_{0063D460,007DC2F0,00581560,00506DC0,005560D0,0053D6C0,0055CFD0,
  00555C70,005B8DC0}_nm.cpp.
- Note: work/fp1/run.sh writes its .out/.diff into work/fp1/. I deleted my own `_gm1706_*`
  outputs there afterwards, so the folder holds nothing from this run.
