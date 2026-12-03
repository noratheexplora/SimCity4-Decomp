# gm1747 report: 30 NEAR game functions (work/bt/gm1747_list.tsv)

Result: **21 MATCH** (all READY through tools/keep.py), **2 improved near misses** parked as _nm, and 7 with no improvement. No functions were skipped as RULES "Skip" cases.

## MATCH (dec/gm1747_<VA>_m.cpp)

| VA | size | lever |
|---|---|---|
| 00738840 | 62 | The middle args are an 8-byte struct by value `P{a,b}` (with `b(0)` in the init list and `a = v` in the body), which gives `xor eax,eax; push eax; push ecx`. The last arg is an empty tag `Tg(){}` temp, which lands in the dead `d` param slot. |
| 0068BC10 | 64 | Clean rewrite: `float t;` assigned in both branches, then `*o = (short)t;`. |
| 00868370 | 64 | VC6 flags line + clean rewrite (Miles, `xor ecx,ecx; mov cl,[g]`). |
| 005C0C40 | 66 | `Own *o = m28; o->cs.Lock(); ... o->cs.Unlock();`. A `CS*` local or a lock holder swaps esi/edi. |
| 0079A1E0 | 66 | Member rewrite. Base call 0x99BE1E is a thiscall with no args, and `m124` is an embedded object with a vcall. |
| 0086F940 | 66 | VC6 C rewrite: two global arrays. |
| 004AE0F0 | 67 | Returns the found node pointer. `int a, b;` out locals; `b` reuses the dead param slot. |
| 00778B50 | 68 | `RS : IS, SS` (string base at +4). `SS *s = &m34;` gives the null-checked conversion. `o.AssignR_00408A70(s->b, s->e, Tag())`. |
| 00521550 | 69 | The draft's float compare was inverted (`val.f < next->f || ...`). Hoisting `val.c` into a named local before the loop gives the `edi` hoist. |
| 005833A0 | 69 | Release with inlined dtor: a real polymorphic class with `delete this`. Members are sub-structs with their own releasing dtors, plus an empty user dtor, which puts the vptr store first. The vtable is PLACEd at 0xA9EE78. |
| 005C0CD0 | 59 | Bool returns; `Own *o = m28` plus a lock holder on `o->cs`. |
| 0086C810 | 80 | VC6 flags. The failed check sets `i = -8;` then `return i;` (one result variable). |
| 00772EE0 | 75 | Real `std::list<R{I*p; releasing dtor}>` member at +0x40, cached `end()`, `it = l.erase(it)`. |
| 00447EE0 | 76 | Returns int: `return ++cnt;` / `return --cnt;` (load/inc/store through eax = the value returned). |
| 006EAFD0 | 76 | The vcall takes no args. `&t`, pushed first, is the cdecl callee's 3rd arg: `F(w, o->V(), &t)`. A struct copy via an inline `Copy(dst, src)` gives the `[r+4]`-first load order. |
| 006EB020 | 76 | Same as 006EAFD0, with callee 0x604260. |
| 00567C90 | 77 | A float vec3 from a float global, with separate `x=D; y=D; z=D;` stores. |
| 0055CA90 | 82 | Bool return: `return A(x)` / `return B(x)` in the cases and `return r` (the Chk result) at the end. eax is live, so the switch value goes to ecx. Real `std::vector`, `!empty()` + `back()`. |
| 00695F10 | 84 | The function is STLport `_Rb_tree::_M_find`: `template class std::map<K{int a; unsigned char b}, int>;` + `// @place`. The less must be `a < o.a \|\| (!(o.a < a) && b < o.b)`. |
| 00473E60 | 88 | Real `std::list<E*>*` member, cached end, `E *v = *(i++); if (!cb(v, ctx)) return false;`, flag is `unsigned char == 1`. |
| 0053D280 | 88 | A Vec3 class with `operator-` and inline `Len()`, walked as `V *a = c++; while (c != e) { len += (*c - *a).Len(); a = c++; }`. |

## Near misses parked (dec/gm1747_<VA>_nm.cpp)
- **00741830** HideEvenTriangle: 17 -> 12 diff lines. A 16-bit bitfield sub-struct at +0x22 with if/else bit writes reproduces the in-place `or/and byte [eax]` and `lea eax,[...+0x22]`. Remaining: `test bl,bl` is scheduled after `push edi`, and the ebx/edi pops come before the upd test.
- **007418F0** Hide: 19 -> 12 diff lines. Same model (`tri : 2` set to 3/0) with the same remaining scheduling difference.

## No improvement (recorded in fndb)
- **0079D6B0, 0066B1D0** (one pattern): `w->Run(this->Get(&sub, 0))`. The original holds the this-vptr in eax and the `lea sub` in edx; ours swaps them. Tried: bool/int/char/void* params, reference param, default arg, inline wrapper, GetSub(), self temp, base-class Get, `w` local/ref. None changed it.
- **004BE950** fill_n of a 20-byte {char; 4 ints} struct. The original strength-reduces to a second pointer `lea ecx,[esi+0xc]`. Tried: implicit/user copy ctor, operator=, sub-struct splits, and STLport `__uninitialized_fill_n` placed at the VA. None helped.
- **004E16F0** clamp `v > 0 ? v : 0`: eax/edx swap between the tab load and the clamp result.
- **0063C0F0** hash find with a string key. The node side (`lea+4/test` null check) is reproduced, but the original reloads `key->b/e` every iteration and ours hoists them.
- **005D26C0**: the order bug in the draft is fixed (Assign comes before the f20 store), but cl still CSEs `&this->h` (0x2c) into ebp.
- **00741F90**: the bitfield model reproduces `or byte [eax+1],0x40`, but the loop register allocation differs (lock in cl and this moved to esi; the original has dl and keeps ecx).

## Reusable rules (cookbook style)
1. **eax avoided for a scratch value => eax is live as the return value.** If the original picks ecx or edx where eax is free, check whether the function returns the value already in eax: a bool kept from an earlier call, or `return ++cnt`. Fixed 0055CA90 (bool return carrying the Chk result) and 00447EE0 (`return ++cnt / --cnt` explains load-inc-store via eax).
2. **`xor eax,eax; push eax; push ecx` for an argument = an 8-byte struct by value whose second field is 0.** The init order inside the ctor decides the register: `P(v) : b(0) { a = v; }`. Fixed 00738840.
3. **In-place `or/and byte [eax(+1)], m` after `lea eax,[base+K]` = a 16-bit bitfield sub-struct at +K written in an if/else** (`if (f) b.bit = 1; else b.bit = 0;`). A plain `unsigned char` field with `|=` / `&=` goes through a byte register instead. Improved 00741830 and 007418F0, and reproduced the write in 00741F90.
4. **Push order `push &t; call [vt+N]; push eax; push g; call F; add esp,0xc` = `F(g, o->V(), &t)`.** The vcall takes no args, and `&t` is F's last arg. Fixed 006EAFD0 and 006EB020.
5. **A loop that walks `rb-tree` nodes and returns a node pointer from a const member = STLport `_M_find`.** Instantiate the map with the key type and `@place` `_M_find`. Brute-force the `operator<` spelling: `||`/`&&` with `!(o.a < a)` was the one that matched. Fixed 00695F10.
6. **List/vector iteration with a postfix-copy `mov eax,esi`** = `E *v = *(i++);` on a real STLport iterator. Fixed 00473E60.
7. **Release with an inlined dtor whose vptr store comes before the first member load:** members as sub-structs with their own releasing dtors, plus an empty user dtor on the class (extends gm1741's string-dtor rule). Fixed 005833A0.
8. **Lock and member through the same owner:** `Own *o = m28; o->cs.Lock();`, not `CS *c = &m28->cs`. Fixed 005C0C40.

## Notes for the integrator
- 005833A0_m defines a real polymorphic class `Eff_G3A0`. Its vtable `??_7Eff_G3A0@@6B@` is PLACEd at 0xA9EE78, and its slot functions (Start, Stop, ... Update) are declared, not defined. Please check that this vtable placement does not conflict with the integrated cSC4DecalEffect sources (GM1640/GM1646).
- 00695F10_m instantiates `std::map<K_G695,int>` (`template class`). Only `_M_find` is placed; the other members are select-any COMDATs.
- 00738840_m, 005C0C40_m and 0079A1E0_m were renamed to unique `_G1747` type names after keep.py. Each still MATCHes; their ready.txt entries are unchanged.
- 00868370_m, 0086F940_m (C) and 0086C810_m use the VC6 flags line.
- Working copies dec/gm1747_<VA>.cpp/.c are left in place; the outputs are the _m/_nm files. Variant scripts: work/bt/gm1747_go.sh, gm1747_mk.py, gm1747_objdis.py, gm1747_syms.py. tools/var.py was not used.
