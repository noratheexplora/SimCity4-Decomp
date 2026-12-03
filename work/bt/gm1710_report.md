# gm1710 report: 25 NEAR x87_float game functions (work/bt/gm1710_list.tsv)

Result: 17 MATCH (5917 B), all READY via tools/keep.py (in work/ready.txt). 4 improved near misses.
No exclude.txt lines needed. The diff counts are `-`/`+` lines from tools/fdiff.py diff, including
the int3 padding lines (a MATCH shows 4).

| VA | size | status | diff before -> after | file | recipes |
|---|---|---|---|---|---|
| 00546CC0 | 92 | MATCH | 10 -> 0 | dec/gm1710_00546CC0_m.cpp | FP1 (`V3 v = -g->p;` unary operator-) |
| 004E1530 | 111 | MATCH | 16 -> 0 | dec/gm1710_004E1530_m.cpp | FP7 (u clamp var), literal 127.0f, N3 (named bool) |
| 004E1610 | 111 | MATCH | 16 -> 0 | dec/gm1710_004E1610_m.cpp | twin of 004E1530 |
| 007FC020 | 116 | MATCH | 6 -> 0 | dec/gm1710_007FC020_m.cpp | FP1 (M3 * V3 by value, user op=) |
| 0065FA10 | 183 | no gain | 36 -> 44 (clean, no volatile) | - | std::list walk; Q-struct slot order and end-iterator register not reproduced |
| 005F0F40 | 199 | near | 32 -> 28 | dec/gm1710_005F0F40_nm.cpp | FP1 copies, FP4 named d; register rotation remains |
| 0080BAD0 | 214 | MATCH | 18 -> 0 | dec/gm1710_0080BAD0_m.cpp | FP1, R3 (`u = n * (ONE/len)`), FP11, Cross member |
| 0080B910 | 214 | MATCH | 24 -> 0 | dec/gm1710_0080B910_m.cpp | as 0080BAD0 + N1 (float m[3][3] SetCol) |
| 006E0E70 | 232 | no gain | 12 (draft, int-punning) | - | clean forms 53+ |
| 00740AB0 | 249 | no gain | 8 -> 8 | - | corner stores fixed, then one unrolled iteration's fmul order flips |
| 007D7840 | 251 | MATCH | 42 -> 0 | dec/gm1710_007D7840_m.cpp | FP1 V3 returned by value (hidden ptr), literal magic |
| 005AAFE0 | 262 | MATCH | 9 -> 0 | dec/gm1710_005AAFE0_m.cpp | FP1 member assign `M = (mx+mn)*0.5f`, then y overwrite |
| 0053D160 | 278 | MATCH | 14 -> 0 | dec/gm1710_0053D160_m.cpp | FP1 + FP9 (named V3 result) |
| 006BF6A0 | 345 | MATCH | 32 -> 0 | dec/gm1710_006BF6A0_m.cpp | N2 (float-param ratio helper) |
| 00643E10 | 402 | no gain | 26 -> 26 (volatile/W_addr removed) | - | branch hoist of `t->off + k` |
| 005CD570 | 412 | MATCH | 80 -> 0 | dec/gm1710_005CD570_m.cpp | field type fix, N4 (assign then compare), R1 + FP11 extern magic |
| 00515E60 | 424 | near | 101 -> 88 | dec/gm1710_00515E60_nm.cpp | uninitialised tm fixed, `(float)r` compare; ebx/edi + Tm copy remain |
| 0052F570 | 433 | MATCH | 38 -> 0 | dec/gm1710_0052F570_m.cpp | FP1 `-=`, FP6c Length, struct sizes from the frame |
| 0056D310 | 440 | near | 72 -> 24 | dec/gm1710_0056D310_nm.cpp | FP1/FP5/FP11, FP4 named r, product grouping; clamp layout remains |
| 00545D60 | 442 | MATCH | 28 -> 0 | dec/gm1710_00545D60_m.cpp | FP1 header swap, volatile removed |
| 00800340 | 506 | MATCH | 24 -> 0 | dec/gm1710_00800340_m.cpp | global type float, V3(g,g,g) from the global, R-cast (N5) |
| 0040AF90 | 608 | MATCH | 72 -> 0 | dec/gm1710_0040AF90_m.cpp | statement order, `return 0` vs goto (register rotation) |
| 00538330 | 656 | MATCH | 34 -> 0 | dec/gm1710_00538330_m.cpp | FP1 `t.t = Pos(p->x, alt, pos.z)`, call order |
| 007C1B30 | 730 | near | 136 -> 12 | dec/gm1710_007C1B30_nm.cpp | clean rewrite; `p.y = -p.y; p.y += oy`; arg register remains |
| 005633C0 | 866 | MATCH | 20 -> 0 | dec/gm1710_005633C0_m.cpp | N6 (named zz in Length) |

## New recipes (RECIPES.md style)

### N1  matrix columns: a 2D `float m[3][3]`, not `float m[9]`, decides store order
- Trigger: a column-write helper (`m[i], m[i+3], m[i+6]`) where the original stores a forwarded
  vector as z, x, y (`mov [m+0x1c],edx` before `fstp [m+4]; fstp [m+0x10]`) and ours gives x, z, y.
  The same in the zero/one else-branch store order.
- Write: `float m[3][3]; void SetCol(int i, const V3& v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }`
  (or rows of V3 with `(&r[k].x)[i]`).
- Wrong: `float m[9]` with `m[i + 3]` indexing (same code, two stores swapped, 10 lines).
- Evidence: 0080B910 (MATCH; the row twin 0080BAD0 used `V3 r[3]` and matched first try).

### N2  int/int ratio as float: `fild a; fild b; fdivp` = inline helper with float parameters
- Trigger: original `fild [a]; fild [b]; fdivp st(1)` where ours gives `fild [a]; fidiv [b]`.
- Write: `__forceinline float Ratio(float a, float b) { return a / b; }` called as
  `Ratio(abs(x - y), maxref(x, y))` (the int-to-float conversion happens at the parameter).
- Wrong: `(float)a / (float)b`, `(double)a / (double)b`, an int-parameter helper (all fidiv).
- Evidence: 006BF6A0 (32 lines -> MATCH).

### N3  `return r >= 0;` with no `xor eax,eax` = named bool
- Trigger: `test esi,esi; setge al; ret` with no zeroing of eax before.
- Write: `bool b = r >= 0; return b;`. `return r >= 0;` adds `xor eax,eax`.
- Evidence: 004E1530, 004E1610.

### N4  member copy + compare: assign first, then compare the destination
- Trigger: `fld [src]; fst [dst]; fcomp st(1)` (one load stored to a member and compared), where ours
  int-copies the member (`mov edx,[src]; mov [dst],edx`) and compares later from memory.
- Write the copy AFTER the value it is compared with is computed, and compare the copy:
  `mid = ...; yaw0 = yaw; if (yaw0 < mid)` (or `if ((yaw0 = yaw) < mid)`).
- Wrong: `yaw0 = yaw;` before computing mid (int copy), or comparing `yaw` instead of `yaw0` (92 lines).
- Evidence: 005CD570 (80 -> MATCH; the draft also had a float field typed int).

### N5  an operand-order flip elsewhere can be undone by an explicit no-op cast
- Trigger: after fixing a constant (`1.0` -> `1.0f`, which fixed a `dc`/`d8` opcode byte), an unrelated
  `fld [a]; fadd [b]` in a later V3 sum flipped to `fld [b]; fadd [a]`.
- Write: `sx = (float)(sx + sx - 1.0f);` restored the order (MATCH). cl's operand order depends on
  the expression tree shape of earlier statements; a cast node changes it without changing code.
- Evidence: 00800340. Try this when FP6 levers do not apply and the flip appeared after an edit.

### N6  Length loads z, y, x and squares z first: name the z*z term
- Trigger: `fld [z]; fld [y]; fld [x]; fld st(2); fmulp st(3); ...` (z squared first in its own
  register, x*x and y*y added to it) where ours squares x first.
- Write: `float Length() const { float zz = z * z; return (float)sqrt(x * x + y * y + zz); }`.
- Wrong: every permutation of `x*x + y*y + z*z` and `x*x + (y*y + z*z)` (5 tried, identical 20 lines).
- Evidence: 005633C0 (866 B, MATCH).

### N7  frame layout gives struct sizes
- Trigger: a temporary passed by const ref (`G998_T(m40)`) and a struct local whose slots are 4 bytes off.
- Compute every local's offset from the original frame (`sub esp,N` + pushes) and size the opaque
  structs to fit. In 0052F570 the ctor temporary was 0x14 and the pair 0x14 (the draft had 0x18/0x10).
- Evidence: 0052F570 (6 -> MATCH).

### Confirmations
- FP1 (user copy ctor + op=, member operators) closed 0080BAD0, 007FC020, 00546CC0, 005AAFE0,
  0053D160, 00545D60, 00538330, 0052F570 and 007D7840. A V3 with a user copy ctor is non-POD, so a
  function returning it uses the hidden pointer. That matched `GetCol(&tmp, n)` in 007D7840
  (`V3 GetCol(const V3&)`), and Bend works the same way.
- R1/FP11: the magic 12582912.0f in 005CD570 is a per-function copy (WRONG at 0xAA1E8C) and needs
  `extern const float DAT_00aa1e8c;`. In 007D7840 the extern for 49152.0f changed the fadd operand
  order, so the literal was right there (FP11 note: the extern can flip fadd).
- FP7: the self-copy `mov eax,[x]; mov [x],eax` in the else branch = `float u; if.. u=0; else if.. u=1;
  else u = x;` (004E1530). In 0056D310 the same shape with an address-taken `dt` did NOT reproduce.
- FP4: `float r = F(m_2dc); bool a = r > 0; n = m_2dc - (dt * 0.001f) * m_350 * r;` (0056D310). The
  grouping matters: without the parentheses cl gives r*m_350*dt*0.001.

## Near-miss notes (what remains)
- 005F0F40 (28): all x87 code is identical. The int copy chain and the arg leas use registers shifted by
  one (orig ecx/edx/eax, ours edx/eax/ecx). 10 variants tried (copy order, p->q first, member arg,
  cos double, implicit copy): no change.
- 007C1B30 (12): only `lea edx,[p]` vs `lea eax,[p]` before the first Project call, and the placement
  of `mov ecx,[view]` before the second. Reference/const/void Project and pointer locals: no change.
- 0056D310 (24): the dt clamp `if (dt < 0) dt = 0; else if (dt > mx) dt = mx; else dt = dt;` with
  `&dt` passed afterwards. cl places the else-if block after the return, or (with the
  `if (!(dt < 0))` form) drops the self copy. Tried: u temp, ternary, inline Clamp (4 forms), member
  compare, nested if.
- 00515E60 (88): Tm5E6 {int d; short h;} copy. The original copies d by int and h by word in dx and
  shifts by dl. A fieldwise copy ctor gives a word store plus a byte reload. ebx/edi are swapped
  between `type` and `&acc`.
- 0065FA10: the two Q65 locals get swapped slots whatever the declaration order, temporary or named
  form, or goto layout. The end sentinel goes in edx instead of eax (extra reload). The draft (36
  lines, uses volatile) stays best_file.
- 00740AB0: fixing the corner stores to the original order (`o[0].x = w = ..; o[0].y = h = ..;`) gives
  the right 249 B, but then the third unrolled iteration loads `c*y` before `s*x` (the original does
  the same for the fourth). Loop/helper/temp spellings: no change.
- 00643E10: the original keeps `o = t->off + k` inside both if/else branches with different
  registers. cl hoists it out of every spelling tried (idx, ternary, &off[k], o after use).
- 006E0E70: the original copies the float `v` memory to memory (int) in three branches before a join.
  Every clean form keeps v on the FPU across the join. The draft's int-punning form stays best_file.

## Tools written
- work/bt/gm1710_run.sh `<stem> <VA>`: dec.sh + full fdiff diff into work/bt/gm1710_o/.
- work/bt/gm1710_var.py `<base.cpp> <VA> <variants.py>`: string-replacement variants, compiled in parallel.
  It normalizes CRLF. Files written by Python on Windows get CRLF, and that silently broke the first
  replacement runs.
