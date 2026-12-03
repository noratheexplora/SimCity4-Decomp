# gm1715 report: 25 NEAR x87_float game functions (work/bt/gm1715_list.tsv)

Diff counts are changed lines in the full fdiff diff (work/bt/gm1715_run.sh, same as gm1710_run.sh but output goes
to work/bt/gm1715_o/). "before" = the best_file draft compiled unchanged (dec/gm1715_<VA>.cpp before any edit).

## Per VA

| VA | size | before | after | status | recipes / note |
|---|---|---|---|---|---|
| 007F7E50 | 270 | 36 | 6 | near, dec/gm1715_007F7E50_nm.cpp | FP1 + user `-=`, in-place rotation with a saved component, N5 cast on one product (NEW-E). Left: one int-copy store scheduled one fsub early |
| 006A8300 | 274 | 58 | 58 | no change | fld fb; fld fa; fcomp st(1) and first/middle in ebx/edi swapped. 17 comparator spellings (named/ref/helper/ternary/!>=) gave identical code |
| 007C2400 | 295 | 54 | 0 | MATCH READY dec/gm1715_007C2400_m.cpp | NEW-A (repeat the expression for each field), thiscall instead of the draft's fastcall+volatile |
| 004F8650 | 316 | 34 | 8 | near, dec/gm1715_004F8650_nm.cpp | FP1 header, `d *= ONE / d.Length()` (R4), `len != 0.0f` (FP10), `y*y + (z*z + x*x)` in Length (FP6c), FP11 for 1.0f. Left: y product of `d *= min` is memory-first |
| 00741260 | 337 | 30 | 34 | not kept | branch-named corner loads fix the in-branch loads, but the orig ends both branches with the same faddp (cross-jumped); 8 forms tried |
| 00584250 | 340 | 26 | 6 | near, dec/gm1715_00584250_nm.cpp | NEW-F: const float& params + `t = Vec3(x,y,z)`, sub-struct Identity()/Zero(). Left: m[8]=1 store two slots early |
| 007D8B20 | 347 | 44 | 0 | MATCH READY dec/gm1715_007D8B20_m.cpp | FP1 lerp `(sky - *c) * k + *c`, Color(&tc, &n) (draft passed an uninitialised vector), NEW-B (implicit double->float) |
| 00747510 | 368 | 70 | 54 | near, dec/gm1715_00747510_nm.cpp | NEW-C double angle, float global (draft had int), last test inverted in the draft. All FP code identical. Left: the block order of `return false` vs the final Compute tail (6 goto/if spellings tried) |
| 007D7940 | 406 | 34 | 8 | near, dec/gm1715_007D7940_nm.cpp | rewritten clean (draft read uninitialised vars): FP1 `col = *c * k`, scope block around p (G9). Left: p.y fstp vs p.z int copy order around HeightAboveLand (7 forms) |
| 007A72B0 | 408 | 72 | 0 | MATCH READY dec/gm1715_007A72B0_m.cpp | FP3 Swap(a,b); a=-a, NEW-D (clamp written back into a), draft had a dead `-a` |
| 00762100 | 508 | 66 | 6 | near, dec/gm1715_00762100_nm.cpp | NEW-C, `V2 q[4]` array (frame slots), no extra copy for the last Add. Left: `mov eax,0xff7fffff` one fadd early (9 forms) |
| 00533090 | 512 | 84 | - | not attempted | draft relies on int punning / W_addr / dead stores; needs a full rewrite |
| 007F6200 | 518 | 86 | 100 | not kept | fixed the scroll argument (`(float)(fdt*m320*25.0)` is passed, fdt is not scaled), but cl then caches fdt's bits in edi (extra push ebp). The draft stays best |
| 006B1C70 | 557 | 102 | - | not attempted | volatile hack in draft |
| 00568570 | 582 | 75 | - | not attempted | |
| 004202F0 | 584 | 46 | - | not attempted | |
| 00516C40 | 628 | 70 | 32 | near, dec/gm1715_00516C40_nm.cpp | case 2 rewritten (the draft had a store after `break`), FP1 copy ctor + op=. Left: orig spills result z (8 bytes) |
| 0054FDC0, 00760060, 005A8930, 00516070, 00500980, 0055E550 | 716-1228 | 112-212 | - | not attempted | out of turns |
| 0066C180 | 998 | 62 | - | skipped | the diff is STL vector/allocator code, not float |
| 005CC820 | 1353 | 32 | 22 | near, dec/gm1715_005CC820_nm.cpp | the draft had the wrong field offset (0x184 instead of 0x178) and an int type. FP11 extern for 0.5f, cast on `(m17c - m178*h)`. Left: extern flips `fld [m178]; fmul [DAT]`, RotY product schedule |

Matches: 3 (007C2400 295 B, 007D8B20 347 B, 007A72B0 408 B). Near misses improved: 8.

## New recipes (RECIPES.md style)

### NEW-A  repeated expression per field = cl's CSE temp in a dead parameter slot
- Trigger: a value is converted once (`fild; fst [slot]`), then int-copied `mov r,[slot]; mov [dst],r` into a
  second field, where slot is a dead parameter slot (rc, z) or a 4-byte frame slot that no named local explains.
  Other fields of the same value come from the FPU register (`fst`/`fstp` of the kept value).
- Write: the full expression again for every field: `v[1].x = (float)rc[0]; v[3].y = (float)rc[3];
  v[2].z = -z;`, vertex by vertex in field order (x, y, z, u, v).
- Wrong: `v[1].x = v[0].x` copies (72 lines), named floats `float y1 = (float)rc[3]` (87 lines; cl folds them
  away), chained `a = b = expr` (84-93 lines).
- Evidence: 007C2400 (54 -> MATCH; the draft's `volatile` reload of self was not needed, thiscall was).

### NEW-B  implicit double->float conversion moves the fstp less than an explicit (float) cast
- Trigger: `fld g; fsubr qword [1.0]; ... push; push; fstp [slot]` (the float store comes after the call
  argument pushes); with `(float)(1.0 - g)` the fstp comes before the second push.
- Write: `float k = 1.0 - g;` (no cast). `float k; ... k = 1.0 - g;` also matches.
- Evidence: 007D8B20 (6 -> MATCH). This is G10 the other way round: an explicit cast node pulls the store
  earlier in the schedule.

### NEW-C  one load of the angle for both cos and sin: double local
- Trigger: `fld [ang]; fld st(0); fcos; ... fxch; fsin` (the angle loaded once), ours loads it twice
  (`fld [ang]; fcos ... fld [ang]; fsin`).
- Write: `double da = ang; float c = (float)cos(da); ... float s = (float)sin(da);`.
- Wrong: `cos(ang)`/`sin(ang)`, `float a = ang`, `cos((double)ang)` (all load twice).
- Evidence: 00747510 (62 -> 16 in one step), 00762100 (66 -> 38). Same family as NEW-3 (double params).

### NEW-D  clamp result written back into the source variable
- Trigger: a ref-based Max(lo, Min(hi, t)) whose result is int-copied (`mov edx,[ecx]; mov [esp+X],edx`)
  into the slot of a variable that is dead after the clamp (here the old `u`/`a` slot), while lo/hi literal
  temporaries sit in two other slots.
- Write: `float one = 1.0f, zero = 0.0f; float t = a + 0.5; a = MaxT(zero, MinT(one, t));` and use `a`.
- Wrong: a new result variable (any declaration order: 12 orders tried, all 28 lines), reusing `one` for the
  result (20 lines), a ClampR helper (28-84 lines).
- Also on this function: an axis swap followed by a negation is FP3 `Swap(a, b); a = -a;` (the swap goes
  through memory: `mov ecx,[u]; fstp [u]; mov [v],ecx`). A temp-variable swap gives the same code.
- Evidence: 007A72B0 (72 -> MATCH).

### NEW-E  in-place 2D rotation with a saved component; N5 cast for the sum order
- Trigger: one component copied by int to a dead parameter slot (`mov edx,[q.x]; mov [esp+param],edx`),
  then reused as the rotation's first operand, then the slot is overwritten with the next component.
- Write: `float t = q.x; q.x = t*s0 - q.z*c0; if (...) return false; q.z = (float)(t*c0) + q.z*s0;
  t = q.y; q.y = t*s1 - q.z*c1; ...` and `V3 q = p; q -= pos;` (FP1 user copy ctor, member `-=`) for the
  copy-then-subtract shape (x, y loaded by fld, z int-copied first).
- The `(float)(t*c0)` cast fixes `fld t; fmul c0` coming before `fld z; fmul s0`. All 5 operand orders without
  the cast gave the same reversed code (N5 confirmation).
- Evidence: 007F7E50 (36 -> 6, near).

### NEW-F  reset-then-set transform: delay the loads and fix the store order
- Trigger: a flags-gated identity reset inside an inline SetTranslation, with the new translation loaded only
  after the reset stores (`fld [d+4]; fld [d]` after `mov byte [flags],0`). Ours hoists the loads above the
  `test flags` or int-copies x.
- Write: `SetTranslation(const float& x, const float& y, const float& z) { if (flags) {...} t = Vec3(x, y, z); ... }`
  with an FP1 Vec3 (user copy ctor + op=) as the translation member. Put the zeroing of t behind a
  `__forceinline void Zero()` member of Vec3, and the 3x3 identity behind `__forceinline void Identity()` of a
  sub-struct (`struct M3 { float m[9]; ... }`). Both moved the reset's stores to the original order (G11 analog).
- Wrong: by-value float params (load hoisted), `t[1] = y; t[0] = x; ...` scalar stores (int copy of x).
- Evidence: 00584250 (26 -> 6, near; the last m[8]=1 store did not move with 10 orderings).

### Confirmations
- R4 + FP10 + FP6c on 004F8650: `d *= ONE / d.Length()` after `float len = d.Length(); if (len != 0.0f)`
  gives the compare reload and the `fdivr`. `0.0f != len` loads the operands in the other order. Squares
  z, x, y = `y*y + (z*z + x*x)` in Length.
- G9 on 007D7940: a scope block `{ V3 p; ...; sd = ShadowDepth(p); }` lets the later result vector share p's
  slot (frame 0x30 -> 0x24).
- FP11 on 005CC820: the extern for 0.5f is needed, but it flips `fld [m]; fmul [k]` (FP11 note confirmed:
  the extern can flip fmul too, and casts did not flip it back).
- Several drafts in this list had real semantic bugs (dead stores after `break`, uninitialised reads, an
  inverted test, a wrong field offset/type). Fixing these first often removed most of the diff (005CC820,
  007D7940, 00516C40, 00747510).

## Negative results
- 006A8300: the inlined comparator `At(a) < At(b)` loads fb first and keeps it (`fld fb; fld fa; fcomp st(1);
  fstp st(0)`). Named/ref/by-value helper, ternary, `!(>=)`, `fb > fa`: no change.
- 00747510: `return false` placement (gotos, early returns, `&&` chain, bool local): cl always puts the false
  tail after the final Compute.
- 00741260: if/else with named corner loads (34), s/t branch products (76), helper functions (34-54).

## Files
- MATCH: dec/gm1715_007C2400_m.cpp, dec/gm1715_007D8B20_m.cpp, dec/gm1715_007A72B0_m.cpp (all READY in work/ready.txt).
- Near: dec/gm1715_{007F7E50,004F8650,00584250,00747510,007D7940,00762100,00516C40,005CC820}_nm.cpp.
- dec/gm1715_<VA>.cpp are working copies. For untouched VAs they are unchanged copies of best_file.
- Scripts: work/bt/gm1715_run.sh, work/bt/gm1715_var.py (copies of the gm1710 tools with gm1715 paths),
  work/bt/gm1715_v*.py (the last variant sets), work/bt/gm1715_o/ (outputs).
