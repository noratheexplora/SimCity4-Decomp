# x87 float pattern recipes

Scope: game code, cl 7.1 /O2 (flags.rsp). Each recipe was established by controlled
compiles with tools/dec.sh. The example VAs are byte-identical matches unless marked (near);
their sources are `dec/gm1703_<VA>.cpp` (near misses `dec/gm1703_<VA>_nm.cpp`).

Helper scripts (all in work/fp1/, run from the project root):
- `sh work/fp1/run.sh <stem> <VA>`: compile dec/<stem>.cpp with dec.sh and write the FULL
  diff to work/fp1/_<stem>.diff (check.py cuts its diff at 40 lines), check.py output to
  work/fp1/_<stem>.out, plus a one-line summary with the diff-line count.
- `sh work/fp1/fd.sh <stem> <symbol> <VA>`: full diff of an already compiled work/<stem>.obj.
- `python work/fp1/scan.py [list.tsv]`: trigger scan (T1..T8, defined in its docstring) over a
  list with columns va,size,...; default list work/bt/gm1703_list.tsv. Counts are heuristic
  upper bounds (it matches instruction shapes, not semantics). Use it to pick which
  recipes to try on a list.
- `xfgen.py bagen.py dcgen.py s8gen.py fagen.py d5gen.py b6gen.py p9gen.py g4gen.py`:
  variant generators (one dict entry per variant); copy one as a template for new experiments.

The original keeps vector temporaries in stack memory because the S3D vector operators
were inlined by value. Scalar drafts get a smaller frame and keep everything in FPU
registers; the operator header below reproduces the original frame and memory traffic.

## The vector header that reproduces the original memory traffic (FP1)

```cpp
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}        // floats BY VALUE
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}                // user copy ctor, fieldwise
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }  // REQUIRED
    V3 operator-() const { return V3(-x, -y, -z); }
    V3 operator-(const V3& o) const { return V3(x - o.x, y - o.y, z - o.z); }  // ctor-return
    V3 operator+(const V3& o) const { return V3(x + o.x, y + o.y, z + o.z); }
    V3 operator*(float f) const { return V3(x * f, y * f, z * f); }
    V3 operator*(const V3& o) const { return V3(x * o.x, y * o.y, z * o.z); }
    V3& operator+=(const V3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }   // const member
    void Normalize() { float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; }
};
```
Same shape for V2 (x, y; `Perp() const { return V2(-y, x); }`, `Dot`). Members inside the
class, not friends (member vs free function makes no codegen difference).
Write the function body as vector expressions, one named V3 per source-level value:
`V3 f = *p1 - drag; V3 a = f * (1.0f / b->mass); b->vel += a * sc;`.

---

### FP1  by-value vector operators instead of scalar locals
- Trigger: frame larger than the draft's by 12/16/24 (multiples of a V2/V3); runs of
  `fstp [esp+k]; fstp [esp+k+4]; (fstp [esp+k+8])` to adjacent slots where some members of
  the triple stay on the FPU stack instead; a result stored with `fstp [esp+X]` and at once
  copied `mov r,[esp+X]; mov [dst],r` (scan T1, T2).
- Write: the header above; every intermediate as an operator expression or named V3.
- Wrong form: `float nx, ny, nz` scalars or `float v[3]` (frame too small, all values in
  FPU registers, fewer fld/fstp/mov).
- The piece that matters most is the USER-DEFINED fieldwise `operator=`: cl copies the
  by-value temporary member by member, forwards the members still on the FPU stack and
  int-copies the rest; the implicit one does not. `V3(const float&, ...)` instead of
  by-value ctor args is slightly worse for arithmetic temporaries (it is right only for
  the "three-way reg copy" case in work/gx/TECHNIQUES.md).
- Operators must RETURN A CONSTRUCTOR CALL. A named result (`V3 r; r.x = ...; return r;`)
  is much worse.
- Examples: 00534C90, 005BA210 (V2), 00568230, 007DCE60, 00545360, 0054EA80, 0061B6C0;
  near: 0061B1D0 (twin 00654340), 005BA080.

### FP2  struct copy = user copy ctor with one statement per scalar, in memory order, flags last
- Trigger: a transform/struct local filled by `mov r,[src+i]; mov [esp+j],r` pairs rotating
  through eax/ecx/edx, some members never copied (dead), and the LAST member of a vector
  group copied by int and immediately reloaded `mov [esp+X],r; fld [esp+X]` while the earlier
  members are read straight from the source (scan T6).
- Write: `__forceinline Xf(const Xf& o) { m.m[0]=o.m.m[0]; ... t.x=o.t.x; t.y=o.t.y;
  t.z=o.t.z; s=o.s; fl=o.fl; }` (cl 7.1 does not inline a 14-statement copy ctor at /Ob1
  without __forceinline; a memberwise M3 sub-copy or the implicit copy gives `rep movsd`).
  A byte flag read into `al` after the eax copy chain = that member is copied last.
- The "last member reloaded from the copy" quirk is cl's own, not a source feature: do not
  try to write it.
- Variant of the same quirk for temporaries: `V3 q(in); q.y = pos.y; V3 d = q - pos;`
  loads x, z, then y (00545360); `V3 d(in.x, pos.y, in.z)` int-copies z instead.
- Examples: 0061B1D0 (near, prologue/copy block identical), 00545360.

### FP3  inline Swap<T> gives the swap temporaries
- Trigger: `fld a; mov r,[b]; fst [tmp]; fstp [b]; mov [a],r` (matrix transpose) with the
  swap temp later reused as an operand.
- Write: `template<class T> inline void Swap(T& a, T& b) { T t = a; a = b; b = t; }` and
  `Transpose() { Swap(m[1], m[3]); Swap(m[2], m[6]); Swap(m[5], m[7]); }`.
- Wrong: one shared `float t;` with three manual swaps (no temps, different forwarding).
- Example: 0061B1D0 (near; the transpose block is identical).

### FP4  name the scalar before passing it to a by-value operator
- Trigger: a member scalar loaded as an int early (`mov ecx,[ecx+0x10]`) and stored to an
  argument slot or local much later, then used as `fmul [esp+slot]` three times; or
  `fld k; fdiv st(1); fstp [esp+argslot]` followed by three `fmul [esp+argslot]` (scan T3).
- Write: `float ww = w; V3 r = n * ww;` / `float inv = k / len; out = d * inv;`.
- Wrong: `n * w`, `d * (k / len)`: same instructions but x term commuted
  (`fld [slot]; fmul [x]`) and an extra FPU copy (`fld slot; fmul st(2)` ... `fstp st(1)`).
- Examples: 007DCE60, 00545360 (with FP6b).

### FP5  in-place Normalize, and its zero component
- Trigger: `fsqrt; fdivr [1.0]` then the three components multiplied by the kept inverse;
  a constant component shows as `fld inv; fmul [0.0]` or `fld [0.0]; fmul st(n)` (scan T4).
- Write: `V3 n(d.z, 0.0f, -d.x); n.Normalize();` with Normalize as in the header
  (`float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv;`). Build the vector from a
  difference VECTOR (`V3 d = *b - *a;`), not from scalar differences.
- Wrong: `*this = *this * (1.0f / Length())`, `Normalized()` returning a copy;
  `n *= 1.0f / n.Length()` at the call site equals Normalize() only in some cases.
- Examples: 007DCE60, 00568230.

### FP6  what decides commutative operand order and sum order (fld a; fmul b vs fld b; fmul a)
cl canonicalises `a*b` and `a+b+c`; source operand order and parentheses are mostly
ignored (9 spellings of a 3x3 * vector product gave identical code). What does change it:
- (a) pointer aliases: `Body* b = (Body*)p2;` flips the x term compared with using a typed
  parameter or writing the cast inline at each use (00534C90: typed params and inline casts
  match, local alias does not). Give parameters their real struct types; avoid local alias
  pointers/references in float code.
- (b) binary operator vs compound: `V3 d = q - pos;` vs `d -= pos;` changes the order of
  LATER products and of the squares in Length() (00545360: binary matches, `-=` does not).
- (c) direct construction vs operator for a difference used by Length():
  `V3 d(in.x - pos.x, in.y - pos.y, in.z - pos.z)` or `x*x + (y*y + z*z)` in Length gives
  z*z + y*y + x*x; `V3 d = in - pos` with the plain Length gives z*z + x*x + y*y
  (0054EA80: both first forms match).
- (d) FP4 (named scalar).
- Trigger: any residue that is only `fld A; fmul B` <-> `fld B; fmul A` or reordered
  `faddp` terms. Do not permute the source expression; change how the operands are DEFINED.
- Unresolved case: 0061B1D0 (5 commuted fmul remain).

### FP7  branch-assigned float (clamp) -> triplicated tail with `fmul st(1)` ... `fstp st(0)`
- Trigger: the same FP tail two or three times, each copy starting with
  `fld [const]` / `fld [esp+t]`, using `fmul st(1); faddp st(2); fstp st(0)` (the selected
  value is kept and popped at the end), the tested value spilled once (`fstp [esp]`) and
  reloaded for every compare.
- Write: `float u; if (t < 0.0f) u = 0.0f; else if (t > 1.0f) u = 1.0f; else u = t;
  return a0 + (b - a0) * u;` (one variable assigned in an if/else chain, one use after it).
- Wrong: inline Clamp helpers with early returns or ?: (too short), template const-ref
  clamp (literals become stack temporaries), three explicit returns.
- Example: 004FA960.

### FP8  compare first, arithmetic, then the branch: ternary with a shared subexpression
- Trigger: `fld v; fcomp [0.0]; fld v; fmul v; fnstsw ax; fmul c; test ah,0x41; jne; fchs`
  (FP arithmetic between fcomp and fnstsw/test; scan T8).
- Write: `float t = (v > 0.0f) ? -(v * v * c) : (v * v * c);`
- Wrong: `float t = v * v * c; if (v > 0.0f) t = -t;` (product first).
- Example: 00533D50 (with FP9).

### FP9  `fxch st(1); fstp st(0)` before ret = named result
- Trigger: function returns a float while another value is still on the FPU stack; the
  original pops it with `fxch st(1); fstp st(0)`, the draft with `fstp st(1)` (scan T7).
- Write: `float r = expr; return r;` (or assign to a parameter and return it).
- Wrong: `return expr;`.
- Example: 00533D50.

### FP10  compare operand order with two computed sides
- Trigger: `fld A; fld B; fcompp; test ah,0x41; jne else`.
- Write: `if (A < B)`; `if (B > A)` evaluates the sides in the other order.
  (Extends "FLOAT COMPARE OPERAND ORDER" in work/gx/TECHNIQUES.md to fcompp.)
- Example: 0061B6C0 (also needed the local array stores in the right order).

### FP11  per-function copies of 1.0f
- Trigger: `fld/fdivr dword ptr [abs]` where abs holds 0x3F800000 but is not 0xA81228
  (scan T5).
- Write: `extern const float DAT_00b0a18c;` and use it in the (function-local copy of the)
  Normalize helper. With the literal, check.py prints either LOCALIZED (accepted) or
  WRONG; the extern did not change the operand order of `fdivr` here, though it can for fadd.
- Examples: 00568230 (extern needed: WRONG -> READY), 00545360/0054EA80 (extern),
  00534C90/007DCE60 (literal, LOCALIZED).

## Forms that do not help
- Operator as friend/free function vs member; `v * M` vs `M * v`; operator*= built on
  operator*; Dot() helper rows; source operand order and parentheses inside a
  matrix * vector product.
- By-value `V3 v` parameter: worse (function too short).
- `inline float Length(V3 v)` by value: loads z, y, x and squares in the wrong order. Use a
  const member.
- Removing the user copy ctor from V3: worse.
- `V3(const float&, const float&, const float&)` for arithmetic temporaries: no gain.
- Template const-reference clamp, inline clamp with early returns, ?: clamp: all wrong for
  the FP7 shape.

## Open shapes (not reproduced)
- 005BA080 (near): the original reads `axis.x` by fld and `axis.y` through an int-copied
  temp in `axis * hx`. Not reproduced by a local copy, `V2(b->axis)`, an accessor returning
  by value or by ctor, `Perp().Perp()`, direct ctor, or operator*= forms.
- 005B9BA0: the original keeps each updated velocity component both in the member and in a
  temp (`fst tmp; fstp member`) across `vel += g*dt; vel *= k; pos += (vel+old)*h`.
  Compound operators, value operators, a local copy `V3 v` and a scalar reference form all
  fail. Also `and edx,[mask]; mov [esp+4],edx; je` (a by-value flag-class temporary) is not
  reproduced by a class with operator& and operator bool.
- 00564A60: a zero y component that the original keeps as a live FPU value
  (`fld [0.0]; fst [argslot]`, `dy*dy` computed at run time, reloaded in the second branch).
  `float dy = 0.0f` is folded away; `extern const float DAT_00a81054` gives an int copy and a
  precomputed square; an inline `Zero()` accessor, a `(float)(double)` cast and an explicit
  sqrt expression change nothing. The vector part (copies of back()/[i], `d = V3(...)`
  reassignment, Normalize, cross product) does take the FP1 shape.
- 004FD600 (near): body identical, original ends in plain `ret` with `this` in ecx
  (caller-cleaned stack): not a cl calling convention.
