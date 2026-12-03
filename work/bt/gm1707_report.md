# gm1707 report: x87 recipes FP1-FP11 on 25 larger float functions

Diff counts are fdiff instruction-diff lines (work/bt/gm1707_run.sh, same as work/fp1/run.sh but
output in work/bt/gm1707_out/) unless "strict"/"loose" (tools/var.py scores) is said.
Baselines: work/bt/gm1707_out/baseline.txt (best_file copied to dec/gm1707_<VA>.cpp unchanged).

## Per VA
| VA | B | status | before -> after | file | recipes |
|---|---|---|---|---|---|
| 007C3230 | 110 | MATCH | 18 -> 0 | dec/gm1707_007C3230_m.cpp | FP1 (V2), R1 |
| 005D7420 | 173 | MATCH | 58 -> 0 (draft used volatile) | dec/gm1707_005D7420_m.cpp | FP1, R2 |
| 005E1520 | 244 | MATCH | 128 -> 0 | dec/gm1707_005E1520_m.cpp | R1 (stdcall, ret 0x10) |
| 00745CD0 | 263 | MATCH | 182 -> 0 | dec/gm1707_00745CD0_m.cpp | clean rewrite of Ghidra draft |
| 0053DA80 | 390 | MATCH | 110 -> 0 | dec/gm1707_0053DA80_m.cpp | FP1, FP11, R3, R4, R5, R6 |
| 007D83C0 | 399 | MATCH | 146 -> 0 | dec/gm1707_007D83C0_m.cpp | FP1 (M2*V2), named result, R7, R8, R9, FP11 |
| 005EE800 | 440 | near | 104 -> 84 | dec/gm1707_005EE800_nm.cpp | volatile removed, layout fixed; Euler matrix FPU spills differ |
| 005682F0 | 464 | near | 142 -> 65 | dec/gm1707_005682F0_nm.cpp | FP1/FP5/FP11; Length operand loads, zz spill, flag-store placement |
| 005CAA20 | 474 | near | 162 -> 24 | dec/gm1707_005CAA20_nm.cpp | FP1 FP2 FP3 (twin of 0061B1D0: same 5 commuted fmul) |
| 0062DCB0 | 630 | skipped | 332 | - | callee takes register args (ebx/esi/edi set by caller): needs file-static helper + caller; raw Ghidra draft |
| 005B3870 | 786 | near | 232 -> 224 (strict 165, loose 95) | dec/gm1707_005B3870_nm.cpp | full rewrite (draft used uninitialised vars); FP1 FP4 FP5 FP11 |
| 007CC650 | 824 | near | 451 -> 380 | dec/gm1707_007CC650_nm.cpp | FP1 V2 rewrite |
| 007D7F00 | 1086 | near | 337 -> 310 (loose 45) | dec/gm1707_007D7F00_nm.cpp | FP1 header; frame 0x68 vs 0x6c |
| 0046B8F0 | 1154 | no change | strict 181 = 181 | - | FP1 header swap: identical code |
| 005AF390 | 1443 | skipped | 188 | - | raw Ghidra draft with volatile; no vector type to swap |
| 00546F30 | 1530 | near | 524 -> 338 (loose 43) | dec/gm1707_00546F30_nm.cpp | FP1 header swap; rest is slot layout |
| 0055ED10 | 1760 | worse | strict 622 -> 751 | - | FP1 header swap hurt; best_file stays best |
| 007C7E20 | 2052 | skipped | 863 | - | raw Ghidra + volatile |
| 007C86D0 | 2142 | near | 908 -> 865 (strict 533 -> 448) | dec/gm1707_007C86D0_nm.cpp | FP1 V2 header swap |
| 006562B0 | 2362 | skipped | 895 | - | raw Ghidra (fVar/param_ everywhere) |
| 005E6160 | 2515 | worse | strict 762 -> 830 | - | FP1 header swap hurt |
| 0054B7C0 | 2838 | near (mixed) | 1278 -> 1454, loose 971 -> 629, size 3012 -> 2830 (orig 2838) | dec/gm1707_0054B7C0_nm.cpp | FP1 header swap |
| 007D8C80 | 2964 | skipped | 1098 | - | raw Ghidra |
| 005B3DA0 | 3557 | skipped | 1570 (draft has 4 compile errors) | - | raw Ghidra |
| 005A6990 | 3671 | near | strict 927 -> 891, loose 469 -> 431 | dec/gm1707_005A6990_nm.cpp | FP1 header swap |

6 MATCH (1579 B), all READY via tools/keep.py (in work/ready.txt). No exclude.txt lines needed.

## Do the recipes scale?
- Up to ~400 B: yes. FP1 (by-value operators, user operator=/copy ctor) plus FP11 got every
  vector-shaped function in this range to MATCH; the last levers were non-float (slot/register
  order, R1-R6 below).
- 440-800 B (005EE800, 005682F0, 005B3870, 007CC650): FP1 gets the size and the vector temps
  right, but the x87 register-stack allocator decides the rest: which value stays on the FPU
  stack and which is spilled (h kept on the FPU through all of 005B3870, len named in memory in
  007CC650, the Euler cos/sin copies in 005EE800). Source operand order does not move these, and
  I found no lever that does.
- > 1 KB: swapping the draft's __forceinline/free-operator vector type for the FP1 header helps
  when the draft is already vector-structured (00546F30 -186 lines, 007C86D0, 005A6990, 0054B7C0
  loose -342). It does nothing on 0046B8F0 and makes 0055ED10 and 005E6160 worse. What remains
  is mostly stack slot assignment (loose << strict).
- FP5/FP6 order rules held. FP4 confirmed: the named `ih` in 005B3870 was spilled to a slot, and
  the unnamed `n = n * (ONE / hl)` kept it on the FPU (strict 200 -> 165).

## New recipes (RECIPES.md style)

### R1  float->int magic rounding (x + 12582912.0f, bits - 0x4B400000): one named float per conversion
- Trigger: `fadd [__real@4b400000]; fstp [esp+k]; mov r,[esp+k]; add r,0xb4c00000` with a
  DIFFERENT slot k per conversion (frame 8/0xc instead of `push ecx`).
- Write: either named float temps (`float t1 = d.x + 12582912.0f; ... *(int*)&t1 - 0x4b400000`) or
  an inline helper whose int result goes into a named int (`int ix = F2I(d.x); int iy = F2I(d.y);
  x += ix; y += iy;`). When several results stay in registers, declare the floats first, assign
  them, then declare the ints in the order that gives the register assignment (005E1520 needed
  `float t0,t2,t3,t5;` + assignments, ints declared x0,z0,x1,z1 = reverse of computation).
- Wrong: helper used inside `x += F2I(d.x)` (one shared slot, push ecx); floats declared with
  initialisers in computation order (20 lines).
- Evidence: 007C3230, 005E1520 (MATCH).

### R2  V2 difference unpacked into scalars
- Trigger: one difference vector computed first on the FPU (fld; fsub; fld; fsub) and later used
  as scalars; the other vector built from scalars (`fld y; fchs; fld x`).
- Write: `V2 diff = c - a; float dx = diff.x, dy = diff.y; float nx = -d2[1], ny = d2[0];` and
  scalar dot products.
- Wrong: all-V2 (Perp/Dot) 18-24 lines, all scalars 26 lines.
- Evidence: 005D7420 (MATCH).

### R3  normalize-then-scale into a new temporary
- Trigger: after `fsqrt; fdivr [1.0]` the normalized y and z go to NEW slots and x is fused
  (`fmul st(1)` then `fmul st(2)` by the scale factor before its store).
- Write: `V3 dir = d * (ONE / d.Length()); *out = dir * r + b[i];`
- Wrong: in-place `d.Normalize(); *out = d * r + ...` (writes back into d's slots), a
  `Normalized()` member, one single expression.
- Evidence: 0053DA80.

### R4  result flag kept in bl
- Trigger: `xor bl,bl` early, `mov al,bl` on the failure exits, `mov al,1` on the success exit,
  4 callee-saved pushes.
- Write: `bool res = false; ... if (hit) { ...; res = true; break; } ... return res;`
- Wrong: `return true;` inside the loop (bl folded away, one push fewer, all offsets shift).
- Evidence: 0053DA80.

### R5/R6  small ordering levers (0053DA80)
- `bool res = false; float len = 0;` order decides the order of the two zero stores.
- Loop bound written in the for condition (`i < path->size() - 1`, which cl hoists) instead of a
  precomputed `unsigned n = (e - b) - 1;` changed the temp register of `e - b` (edx vs ecx): the
  last 6 strict bytes.

### R7  colour from packed ARGB: byte pointer + named result
- Trigger: `mov eax,[pixel]; ... mov [esp+k],eax` (dead store of the pixel), `movzx ecx,ah`,
  then all three products on the FPU, stored at the end with `fxch st(2); fstp; fstp; fstp`.
- Write: `unsigned c = ...; unsigned char* cb = (unsigned char*)&c;
  Col r(cb[2] * k, cb[1] * k, cb[0] * k); return r;` with a user copy ctor on Col.
- Wrong: `(unsigned char)(c >> 8)` (shr 8), `return Col(...)` (stores interleaved).
- Evidence: 007D83C0.

### R8  float parameter of a rounding helper
- Trigger: `fld dword [0.5f]; fsubr st(1)` on a double product: the helper parameter is float.
- Write: `inline unsigned FF(float f) { float t = (f - 0.5f) + MAGIC; ... }`. A double parameter
  gives `fld qword [0.5]`. Use FP11 for the magic constant when check.py says WRONG
  (`extern const float DAT_00abb4f8;`).
- Evidence: 007D83C0.

### R9  M2 * V2 by value
- FP1 extends to a 2x2 member matrix: `struct M2 { float a,b,c,d; V2 operator*(const V2& v) const
  { return V2(a*v.x + b*v.y, c*v.x + d*v.y); } };  V2 q(p->x, p->z); V2 uv = m * q;` gives the
  spilled-u / forwarded-v pattern (146 -> 58 lines). Placing `V2 q(...)` between the two int
  member reads (`h = img->h; V2 q(...); w = img->w;`) reproduced the load interleaving (007D83C0).

## Negative results
- 005CAA20 (twin of 0061B1D0): 6 more operator* spellings (scalar copies, named row sums,
  member-named matrix, separate negated temp, m-first products): all keep the 5 commuted fmul.
- 005682F0: after the copy has loaded x and y, the original's Length loads z, y, x again from the
  member (no CSE). By-value LenV(axis), Normalize3(V3 v), accessor returning by value or by const
  ref, named inv: none reproduce it (58-78 strict).
- 005EE800: Euler order permutations (xyz/zxy/...), named sy*cx / sy*sx products, V3 angle
  argument, double casts: best 81 strict.
- 005B3870: `double h` (the original keeps h on the FPU) changed nothing; compound vs binary
  operator chains for the inverse transforms made no difference.
- FP1 header swap on the 0055ED10 and 005E6160 drafts made them worse (best_file kept).

## Files
- MATCH: dec/gm1707_{007C3230,005D7420,005E1520,00745CD0,0053DA80,007D83C0}_m.cpp (sources *_c.cpp).
- Near misses: dec/gm1707_{005EE800,005682F0,005CAA20,005B3870,007CC650,007D7F00,00546F30,007C86D0,0054B7C0,005A6990}_nm.cpp.
- Helpers: work/bt/gm1707_run.sh, gm1707_pick.sh, gm1707_exp.py, gm1707_swap.py, gm1707_V.h, gm1707_V3.h.
- dec/gm1707_<VA>.cpp are unchanged copies of best_file; dec/gm1707_*_v*.cpp are var.py variant files.
