# gm1749 report: 30 NEAR game functions (work/bt/gm1749_list.tsv)

Result: **21 MATCH** (READY via keep.py), 3 improved near misses parked (_nm), 5 unchanged, 1 skipped.
Diff counts are the +/- line counts from dec.sh (baseline = the listed best file).

## MATCH (dec/gm1749_<VA>_m.cpp)
| VA | size | lever |
|---|---|---|
| 0068BDA0 | 98 | junk rewrite; `inline signed char Clamp(int)` (gives `mov al,7f` char stores) + named `float f` from the call (keeps `fadd st(1)`) |
| 0068BEE0 | 98 | same as 0068BDA0 with a `signed char` value param |
| 00624F00 | 99 | real `std::vector<unsigned char>` member (`i < v.size()`, `&v[i]`) + `int* r[2]` out |
| 006AC3F0 | 99 | Find is thiscall on the temp itself; inline `operator=` with `&o != this` and `Asg(a,b,Tag())` (tag in a dead param slot) |
| 0080B020 | 99 | rewrite: `int* p = (int*)(idx[k]*stride + base); out[3k+j] = p[j]` (int stores, not a struct copy) |
| 0082BB40 | 99 | lock guard `{int x; M* m}` (8 B frame) + real `std::list<T*>` with cached `end()` + `(f28 - v11()) >= 5` |
| 004731D0 | 100 | operator= of a struct with two AutoRef members, inline `Ref::operator=(const Ref&)` |
| 008050E0 | 100 | rewrite: 0x614380 is a thiscall deallocate on the alloc proxy at +0xC (`lea ecx`), `rc > 1` ushort, `Free(o, 0x10)` |
| 0044D330 | 101 | string `insert(pos, const S&)`: two throws + `insert(b+pos, s.b, s.e, Tag())` |
| 0075A8F0 | 101 | real `std::list<E8>` in `{int; list}` + STLport `__uninitialized_copy` form (`cur = result`, placement-new copy) |
| 004980A0 | 102 | `substr(pos,n)` by value: `SB{b,e; AP c}` base ctor zeroing + inline `RangeInit(f,l)` -> `call(f,l,Tag())`, min by reference |
| 005184E0 | 102 | real `std::list<O*>` + `std::find == end()`, `empty() ? 0 : back()`, `push_back` |
| 0058A8C0 | 102 | real copy ctor with an init list; 12 B POD member uses the implicit copy; string member as in 004980A0 |
| 005B7170 | 102 | bitfield flags with inline bool getters (`shr; test cl,1`) |
| 00727F20 | 104 | `__make_heap`: element `{int a; In s}` where `In{b,c}` has a user copy ctor, so the pointer IV sits at +4 |
| 0080FA40 | 104 | clean STLport `__push_heap` (value struct by value) in place of the junk W_addr draft |
| 005BE430 | 106 | AutoRef member with inline `operator=(T*)`: `old = p; if (n != old) { AddRef n; p = n; Release old }` |
| 005DB350 | 106 | `resize(n, 0)` with a `const unsigned&` fill (the literal temp lands in the push-ecx slot) + a per-iteration local |
| 0075FB40 | 106 | inline rect `Overlaps()` with an early `return false` + real `std::vector<tShore>` loop with inline `Inside()` |
| 0080B3B0 | 106 | draft semantics were wrong (always `&a`); call Fn_0080b020 in each branch |
| 0082BBF0 | 106 | ctor as a base chain (H: vt0 + A(id,1500000) member; H2 body stores the final vptrs) + two real `std::list<void*>` + `n(0)` + mutex member |

## Near misses parked (dec/gm1749_<VA>_nm.cpp)
- 0043FE10: diff 19 -> 10 lines. Moving the f2c=0 store before f29 fixes the store order. Remaining: the original keeps the constant 1 in ebx (used by `cmp cw`, `f29` and `dir`); ours uses immediates.
- 005916C0: diff 18 -> 8 lines (volatile removed, strlen, char return). Remaining: the original returns with `xor edx,edx; setne dl; mov al,dl`; ours does `setne al`.
- 005FD920: 10 -> 10 lines, but the file is trimmed to the one function (the baseline file had 42 functions, 3 TAKEN). Remaining: the `&p` / hidden-return lea registers are swapped.

## Not improved (levers recorded in fndb)
- 006E08D0 and 006AD6B0 have the same shape: `Lc l; l.z = 0; x->V(o->S(member, &l)); *out = l.v`. In the original the member argument is loaded first, `&l` is pushed, and the `l.z = 0` store comes after the push. None of these changed it: decl positions, a pointer local, a comma expression, an inline Init(), an id struct by value, ctor init, a named k. Clean rewrites gave 16-18 lines (baseline 16), so no nm was written.
- 00829A20: clean rewrite = 28 lines (the baseline volatile draft was 12). The original shares one `xor eax,eax` for the `f34 = 0` and `r = 0` stores; 10 variants failed.
- 00464530: a cdecl `int* copy(first,last,result)` that is 4x unrolled. No loop form or flag set made cl unroll it (same as 007CC200 in gm1739).
- 0086B2D0 (Miles, 0x86xxxx): with VC6, the callback table pointer is strength-reduced (the original keeps `call [edi*4+tbl]` and the arg in ebx). cl 7.1 keeps the indexed call but schedules the cnt store differently and pads with int3. The original pads with nop, so the code is VC6.

## Skipped
- 004C92A0: an x87 value stays live across the cdecl call to 0x4c4160 (LTCG-like, a RULES skip case).

## Reusable rules (cookbook style)
- **The pointer IV sits in the middle of the element = a nested member with a user copy ctor.** In a heap/copy loop whose element copy reads `[edi-4],[edi],[edi+4]` (IV at +4), write the element as `{int a; In s;}` where `In` has a user copy ctor. Fixed 00727F20.
- **A clamp that stores bytes (`mov al,7f; mov [esi],al`) = `inline signed char Clamp(int)` returning the clamped char**, called in each branch. Fixed 0068BDA0, 0068BEE0.
- **`fild; fadd st(1) ... fstp st(0)` around ftol = a named float local** holding the call result. Fixed 0068BDA0 and 0068BEE0.
- **A thiscall callee with `lea ecx,[obj+0xC]` inside container teardown is the alloc proxy's deallocate** (`_M_end_of_storage.deallocate(b, c - b)`). Fixed 008050E0.
- **AutoRef assignment:** `operator=(T* n) { old = p; if (n != old) { if (n) n->AddRef(); p = n; if (old) old->Release(); } }`. The store comes after AddRef. The `const Ref&` form adds `&o != this`. Fixed 005BE430, 004731D0, 006AC3F0 (the last uses `&o != this` operand order).
- **Later STLport string members as hand models:** `substr` / copy ctor = `SB{b,e; AP c}` base ctor zeroing + an inline 2-arg `RangeInit` that calls the 3-arg out-of-line one with `Tag()`. `insert(pos, s)` = throws + `insert(b+pos, s.b, s.e, Tag())`. Fixed 004980A0, 0058A8C0, 0044D330.
- **A ctor with an out-of-line base ctor between vptr stores:** model it as a base chain. H has the vt0 member and the A(...) member in its init list; H2's ctor body does the final vptr stores; the derived class holds real containers. Fixed 0082BBF0.
- **Check draft semantics:** 0080B3B0 (pointer reassigned in the wrong place) and 0080B020 (an uninitialised read) were draft bugs, and fixing them matched.

## Notes for the integrator
- 0075A8F0_m: the real list copy ctor calls `_M_insert_dispatch` (orig 0x758700). The call reloc is masked; check that it binds or is placed correctly.
- 005184E0_m, 0082BB40_m, 0082BBF0_m and 0075FB40_m use real `std::list` / `std::vector` instantiations (out-of-line members are masked; nothing is placed).
- 0082BBF0_m (and the draft it came from) stores the vptrs as integer immediates (0xac15f0 and so on). check.py masks the relocation, but the original has a .reloc entry there. Check how the build treats this.
- Working copies dec/gm1749_<VA>.cpp and the variants in work/bt/gm1749_v/ are left in place. tools/var.py was not used.
