# gm1738 report: 30 NEAR game functions (work/bt/gm1738_list.tsv)

Result: **16 of 30 MATCH** (about 3.3 KB), all READY through keep.py (dec/gm1738_<VA>_m.cpp). 3 near misses are parked as _nm, 8 are unchanged (no file beat the best one), and 3 were skipped.
My helpers: work/bt/gm1738_r.sh (compiles files 3 at a time and prints the verdict and diff count), gm1738_mk.py (writes variant files from `//--- name` blocks), gm1738_dis.py (disassembles our function from the .obj), gm1738_a.sh (original disassembly). tools/fdiff.py masks the original at our relocation offsets, so its diff can mislead. gm1738_dis.py shows our real code.

| VA | size | status | lever / what remains |
|---|---|---|---|
| 0047B1F0 | 165 | MATCH | key as `struct K3 {a,b,c}` with a **user operator=**: `out->k = *(K3*)key; out->f0 = out->k.c;` (gives the `mov eax,edx` copy) |
| 0080EBE0 | 163 | MATCH | svc is a `cRZAutoRefCount` member: `if (!svc) svc = g;` (the old value stays live) |
| 007C6D80 | 165 | MATCH | real `std::list<E>`: `!l.empty()`, a cached `end()`, an element **inline `Rel()` method** for the release, `l.clear()`, and a named `vb` local for the vector erase-copy call |
| 00579600 | 169 | MATCH | real `std::list<Ch*>`: `!l.empty()` + cached end + `(*it++)->B()` |
| 0060CF80 | 173 | MATCH | clean rewrite: float vec3 from a float global (int-register copies) and an `int out;` local (lands in the dead `o` slot) |
| 007E4910 | 183 | MATCH | real `std::vector<unsigned long>` local, a `std::vector<Arg>*` param (`&(*p1)[l[0]]`), a hand vector V with inline `resize(n)`, and **`o->idx` re-read** in both the test and the resize |
| 004BC230 | 191 | MATCH | the draft had the mc store order wrong (`mc = h; if (!h) mc = 16;`). The imul operand order was fixed by wrapping **m8** (not mc) in `W_prmw<unsigned>` |
| 00703C50 | 193 | MATCH | clean destructor model: `S : P0, P4, B8(B8a, B8b; out-of-line ~B8), P24` + members Str, Str, Date (out-of-line dtors), Vec (inline free), Tree[11] (inline rb-tree clear+free), Str; empty `~S()` |
| 0050B290 | 208 | MATCH | clean thiscall: real `std::vector<E*>` `erase(it)` loop, `cRZAutoRefCount` m98, **`if (p == m98)`** (operand order) `m98 = 0;` |
| 0052F490 | 216 | MATCH | clean switch with `break` to one `return r` (gives the dead `mov bl,al` before each epilogue); default: `r = F(); if (!r) r = e != Top();` |
| 0049DBA0 | 221 | MATCH | clean rewrite: Pt array, if/else with one common `return *n` (the tail copy keeps the `*n` reload) |
| 007FEEF0 | 231 | MATCH | real destructor of a class with a virtual base: `D : A(: virtual VB), B8(out-of-line ~B8)`, VB at 0x170 (the vtordisp comes from overriding a VB virtual + user ctor/dtor); body = draft loop + frees |
| 00547530 | 250 | MATCH | real `std::vector<Mdl*>` + `front()`, `lim = S12() - 1` first, a **named `unsigned rnd`**, then `(uchar)(m27a*3 + rnd)` |
| 006EAED0 | 253 | MATCH | inline helper `int Cells(Q *const &q) { return q->V93() * q->V94(); }`. The reference parameter gives the dead spill of the pointer |
| 0043AFF0 | 260 | MATCH | private cRZString copy (`cRZString_43AFF0`): inline default ctor `: std::string(std::allocator<char>())` (8-byte block), an empty `__declspec(novtable)` interface base + `GZ_UNKNOWN_NOVTABLE` (no base vptr store), the virtual dtor declared **last** and no early non-virtual `operator=` (both moved vtable slots). Loop string = derived SL with out-of-line ctor + implicit dtor; `*(const std::string*)name == s` |
| 005180E0 | 263 | MATCH | clean rewrite: `unsigned short ver` local, `cRZAutoRefCount rc` + `AsPPVoid()`, real `std::list<unsigned>::push_back` |
| 0057C7C0 | 185 | NM `dec/gm1738_0057C7C0_nm.cpp` | was 6 lines, now 2: float Leak fields fix the zero copies. The f8 store lands one instruction before `mov eax,esp` (in-place iterator copy). Init list, sub-struct, store orders, end()/push_back forms and real std::list (worse) tried |
| 00757560 | 233 | NM `dec/gm1738_00757560_nm.cpp` | was 3 missing instrs + 2 wrong, now 2 je targets: `{ int v = m->V38(); f34 = *(float *)&v; }` (float f34) gives the dead store into the msg slot. What remains is the tail-merge target of the a6b79601/11 cases |
| 004852A0 | 238 | NM `dec/gm1738_004852A0_nm.cpp` | the draft (231 B) stored the flag after the call. The correct `flag = 1; r = SaveAs(); flag = 0;` gives the full 238 B with 2 instrs scheduled differently (orig loads the vptr before the flag store). Comma expression, guard struct, bool type: no |
| 0054D4A0 | 187 | unchanged | a clean rewrite gives 17+ lines (draft 6): cl hoists the `out` load above the fcomp. Tried ++ forms, increments in the for clause, an out copy in branch 2, index forms |
| 0051C3D0 | 193 | unchanged | a clean rewrite gives 18: cl jump-threads the `r = true; break` path and shrink-wraps differently. The orig keeps r in memory and tests it after the loop |
| 00764030 | 194 | unchanged | clean AutoRef `win` + AsPPVoid + key ctor = 8 (draft 6): `xor edi` / `lea ebp` (IA*) are hoisted above the derived vptr stores in the orig |
| 00640E10 | 211 | unchanged | clean hash_map operator[] (gm1730 form) = only a k/zero edi<->ebp swap (the draft uses volatile) |
| 004E3A10 | 218 | unchanged | the draft compares `w > 6`, the orig `w >= 7`. Every `>= 7` form flips the this/occ esi<->edi registers |
| 006155C0 | 225 | unchanged | the draft drops `out->ins = false`. Adding it in any order, through a goto, or as a `pair<It,bool>` by value flips the this/key registers |
| 00434520 | 241 | unchanged | clean rewrite (list with a forceinline ctor that runs the allocator init) = 242 B / 19 lines; the loop tail order differs |
| 007D3D80 | 264 | unchanged | cl rebases the transpose loop pointer to m[4] (orig m[8]) in every form. A struct copy becomes rep movsd; a for loop gets unrolled |
| 00669470 | 163 | SKIP | esi live-in (usercall caller) |
| 0052BC50 | 218 | SKIP | edx kept live across the call to same-file callee 0x524660 (custom convention) |
| 0048F380 | 268 | SKIP | `this` arrives in eax (static custom-convention helper; needs its callers in the same file) |

## Reusable rules (cookbook style)
- **R-gm1738a: real STL containers for list/vector loops that are already near.** Symptom: an empty test `cmp [eax],eax` followed by `mov ebx,eax` (end cached), while ours reloads, or the iterator copy `mov eax,esi; mov ecx,[eax+8]; mov esi,[esi]`. Fix: real `std::list<T>` with `if (!l.empty()) { iterator e = l.end(); for (it = l.begin(); it != e; ) (*it++)->F(); }`. If an element member is released, use an inline element method `it->Rel()`. Fixed 007C6D80, 00579600, also 005180E0 (push_back) and 0050B290/00547530 (vector erase/front).
- **R-gm1738b: copy through a register (`mov eax,edx`) after a 3-field store = a struct with a user operator=.** Fixed 0047B1F0.
- **R-gm1738c: imul operand order is set by which member is a wrapper (W_prmw).** Wrap the other operand: the wrapped member's load comes second. Fixed 004BC230.
- **R-gm1738d: dead spill of a pointer member = an inline helper taking `T *const &`.** Fixed 006EAED0.
- **R-gm1738e: dead `mov bl,al` before each case epilogue = `case: r = f(); break;` to one `return r`.** Fixed 0052F490.
- **R-gm1738f: a vtordisp store in a dtor (`[this+vboff] = vboff - K`) = a real class with a virtual base.** `D : A(: virtual VB), B8`. D overrides a VB virtual and has a user ctor/dtor. Size the members so VB lands at K+4. Fixed 007FEEF0.
- **R-gm1738g: game cRZString default-constructed inline (new(8), no base vptr store).** The ep1 header declares `cRZString()` out of line, so use a private copy class with `: std::string(std::allocator<char>())`, a `__declspec(novtable)` empty interface base + `GZ_UNKNOWN_NOVTABLE`, the virtual dtor declared last, and no non-virtual `operator=` declared before the virtuals (overload grouping moves slots). Fixed 0043AFF0.
- **R-gm1738h: dead store of a call result into the msg param slot = a type pun `f = *(float *)&v`** (v is address-taken, so it lives in memory). 00757560 (NM).
- **Clean rewrites keep beating generator drafts:** 0060CF80, 0049DBA0, 004BC230 (the draft had the wrong store order), 006155C0/004852A0 (the drafts dropped or moved a store).

## Notes for the integrator
- 0043AFF0 defines its own `cRZString_43AFF0` (its vtable is the cRZString vtable 0xA80810, the same approach as dec/fxm_0094AB94_m.cpp). check.py printed no vtable PLACE line for it; please check the vtable binding.
- 00703C50 and 007FEEF0 place small dummy vtables (4 bytes, PLACE lines) at the real vtable addresses 0xAB2F44..0xAB2FB8 and 0xABD1D0/0xABD21C/0xABD220.
- All compiles went through tools/dec.sh. I did not use var.py and integrated nothing. I wrote only dec/gm1738_* and work/bt/gm1738_* files and removed my own variant files afterwards.
