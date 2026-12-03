# gm1748 report: 30 NEAR game functions (work/bt/gm1748_list.tsv)

Result: 24 MATCH (all READY via keep.py), 3 improved near misses parked (_nm), 3 no progress.

## MATCH (dec/gm1748_<VA>_m.cpp)
| VA | size | lever |
|---|---|---|
| 00596190 | 97 | `add(G, new T)` with an inline class `operator new` (F5e55e0) and a ctor storing the vptr; tail duplication comes from cl |
| 007E3B70 | 97 | same as 00596190 |
| 004DE630 | 94 | junk rewrite: a lock guard object (Lock in the ctor, Unlock in the dtor) + if/else + one `return true` (cl tail-duplicates the Unlock) |
| 00507E00 | 90 | element type with a user default ctor (zeros), copy ctor and operator=; `T r; if (i < v.size()) r = v[i]; return r;` |
| 00819650 | 94 | member string offset was wrong (pad 0x1c -> 0x40) |
| 00736720 | 97 | bitfield read through an inline bool getter (`shr; test dl,1`) |
| 0073CDE0 | 92 | real `__uninitialized_fill_n<S*,unsigned,S>` explicit instantiation + @place; S = {int a,b,c,d; P3 p (user copy ctor); int h; bool i} |
| 0064F570 | 92 | real std::vector at 0x118 (pad was 0x114), `!v.empty()` + `v.back()` |
| 0057CB30 | 91 | junk rewrite: real std::list<E>, `E &e = *it; e.count++; if (e.count > 3) { Handle(&e.b); it = l.erase(it); } else ++it;`, member dtor frees the pointer |
| 00530A80 | 97 | real `deque<SwitchSeg_00434E30>::_M_new_elements_at_back` explicit instantiation + @place (same element name as the integrated _M_reallocate_map 0x4321B0) |
| 00419840 | 97 | real std::vector<P> (P = AddRef/Release smart pointer with a user copy ctor); `P r(s); v.push_back(r);` |
| 0046AE00 | 97 | same as 00419840 (vector at 0x40) |
| 005BDD00 | 97 | real `__uninitialized_copy` over {int a,b; SL s} with the SB{b,e;AP c} string model + named Tag + RangeInit (0x408420) |
| 0057FEA0 | 90 | junk rewrite: override in a second base; B1 {vptr; std::list l; pad}, so l sits at this-0x10; QI with `q = 0` after front(); `b = q->Get(a, b)` reuses the dead parameter slot |
| 004899F0 | 95 | real `__adjust_heap<unsigned*,int,unsigned,less<unsigned>>` explicit instantiation + @place |
| 0068B960 | 95 | `x = x / 2` / `x = x * 2` (load, shift, store) instead of `>>=`/`<<=` (RMW `shr mem`) |
| 005D2110 | 93 | junk rewrite: override in second base W (first base 8 B), qualified base call `W::M(a, b)` (ecx live = 0x972A17), `p1cc->s3(this, (a == 0) + 1)` |
| 008049C0 | 93 | junk rewrite: refcount release loop; `delete o` with a class operator delete (F5e5620) and an E[2] member array whose dtor tests its pointer |
| 00763880 | 95 | junk rewrite: AddRef; `y = m->GetX()->GetY(); if (y) y->Set(m->GetX());`; inline `Rel(T*&)` nulls the member before Release; `Release()` tail jmp |
| 00763FD0 | 95 | same shape as 00763880 (members 0x14/0x18, released 0x18 then 0x14) |
| 006E94C0 | 96 | rewrite: the draft's loop semantics were wrong; std::list<O*> iteration with an unsigned char shift count |
| 0079BA40 | 89 | second-base override (B0 vptr, Cat); `i += first` changed in place, then two early-return `Sel(-1)` blocks |
| 004B5CA0 | 98 | `std::string::_M_compare(a->begin(), a->end(), b->begin(), b->end()) < 0` on string pointers (operator< itself stays out of line) |
| 0086F0E0 | 89 | VC6 flags + `for (d = 2; d <= r; d++) { if (n % d == 0) { n++; break; } if (d == r) return n; }` inside for(;;); Isqrt returns int |

## Near misses (dec/gm1748_<VA>_nm.cpp)
- 0046A5D0: 17 -> 12 lines. Clean rewrite (tag in the dead `o` slot, RP dtor, it/last locals). Only the reload of end in the found block is missing. A real std::vector::erase inlines __copy (106 B).
- 0086E630: 16 -> 18 lines, but the volatile junk is gone and the VC6 body is identical. VC6 copies the `count = 0; pop edi; ret` tail into the empty-loop path, where the original shares it. Tried do-while, while, int return, 6 VC6 flag sets and cl 7.1.
- 0070DFF0: the original is __stdcall (ret 8), but every draft was __fastcall. 13 -> 20 lines, because the old 13 used the wrong convention. idx is not hoisted into edi at entry. 9 forms tried.

## No progress (recorded in fndb)
- 00742F60 (6 lines): the original loads idx into edx and then does `mov ecx,edx`; ours loads it straight into ecx. Tried std::vector globals, an idx local in 3 positions, a named divisor and statement order.
- 004AE030 (10 lines): c/d/e register choice. The original keeps e in ebx, c in ebp and reloads d; ours reloads c. Tried struct by value, r = s28 forms, do-while, a local copy, float/pointer parameter types.
- 004C8D40 (10 lines): eax/edx swap between p's vptr and &loc. Tried a LOC struct with and without a ctor, a named s before and after loc, and a q temp.

## Reusable rules (cookbook style)
- **The CSE base pointer in a member-wise struct copy tells you the sub-object layout.** In `__uninitialized_fill_n` / copy loops with `lea ecx,[esi+K]` and stores at `[ecx-...]`, K is (start of the last sub-struct that has a user copy ctor) + 8, which is that sub-struct's last field. Implicit POD copies give `rep movs` instead. Fixed 0073CDE0 (P3 at 0x10 gives K = 0x18).
- **`x = x / 2` vs `x >>= 1`:** a load/shr/store sequence (`mov eax,[ecx]; shr eax,1; mov [ecx],eax`) comes from `x = x / 2` (or `x * 2`), while `>>=` gives the RMW `shr dword ptr [ecx],1`. Fixed 0068B960.
- **Second-base override with a negative-offset member:** when a non-vptr member sits at this-N, the first base must have a vptr (MSVC moves polymorphic bases first). Use `B1 { virtual; T member; pad }` so the second base lands at member+N. Fixed 0057FEA0, 005D2110, 0079BA40.
- **Live ecx + direct call + `this-8` argument** = a qualified base-class call `Base::M(a, b)` inside an override in a non-primary base. Fixed 005D2110.
- **STL algorithm internals are often the whole function:** `__adjust_heap` (2*h+2 loop + call to __push_heap with value and comp pushed), `deque::_M_new_elements_at_back` (division by the buffer size + _M_reallocate_map + allocate loop), `__uninitialized_copy/fill_n`. Explicit instantiation + @place matched them directly (004899F0, 00530A80, 0073CDE0, 005BDD00).
- **`push 1; push 1; lea tag; lea x` (two leas of one address, not CSE'd)** = real `vector::push_back` going to `_M_insert_overflow`. A hand-written Vec CSEs it into `mov edx,ecx`. Fixed 00419840 and 0046AE00.
- **Refcounted delete loops:** `if (o->rc > 1) o->rc--; else delete o;` with a class operator delete and a member array of dtor'd sub-objects reproduces the counted `ebx=2` reverse-destruction loop. Fixed 008049C0.
- **VC6 region (0x86xxxx):** `xor eax,eax; mov ax,[..]` zero-extension and no `lea esp,[esp]` loop padding point to VC6. A for-loop starting at a constant (d = 2) must be written as a real `for` with the bound test; a do-while lets VC6 peel and constant-fold the first iteration. Fixed 0086F0E0.
- Re-confirmed: an inline lock guard gives tail-duplicated Unlock (004DE630); `new T` with an inline class operator new gives the `test eax; je; store vptr; jmp / xor eax,eax` shape (00596190, 007E3B70); bool bitfield getters (00736720).

## Notes for the integrator
- 00530A80_m uses the element name SwitchSeg_00434E30 (same as the integrated ep1/src/PRM_00434E30_MU.cpp), so the _M_reallocate_map call binds to 0x4321B0.
- 004899F0_m also instantiates `__push_heap<unsigned*,int,unsigned,less<unsigned>>` (0x489740, the call is reloc-masked, not placed).
- 00419840_m and 0046AE00_m instantiate `vector<G1748P_*>::_M_insert_overflow` (0x430A90, reloc-masked, unplaced).
- 0073CDE0, 005BDD00, 004899F0 and 00530A80 are @place STL members with no code_seg.
- 0086F0E0_m uses the VC6 flags line.
- 00596190 and 007E3B70 store their vptr as an immediate (0xa9fcc8/0xa9fcb8, 0xabbee8/0xabbed8). The original has relocations there; check.py masks them.
- Working copies dec/gm1748_<VA>.cpp are left in place. Variant files were removed. I wrote helper scripts work/bt/gm1748_var.sh (parallel variant runner) and work/bt/gm1748_dis.py (capstone disassembly of the reference). tools/var.py was not used.
