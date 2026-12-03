# gm1741 report: 30 NEAR sched/order functions (work/bt/gm1741_list.tsv)

Result: 11 of 30 MATCH, all READY via tools/keep.py (dec/gm1741_<VA>_m.cpp, 11 lines in work/ready.txt). 2 improved near misses (_nm). 17 no gain.
Helpers: work/bt/gm1741_run.sh, gm1741_var.sh, gm1741_mk.py (base file + old/new replacement blocks), gm1741_d.sh (full fdiff), gm1741_sh.sh, gm1741_keep.sh. All compiles go through tools/dec.sh.
Diff counts are dec.sh +/- lines (fndb strict in brackets where it differs).

| VA | size | status | before -> after | lever / what remains |
|---|---|---|---|---|
| 004FD640 | 178 | MATCH | 2 -> 0 | clean rewrite of the junk draft. `v338 = pos` through a Vec3 with a **user operator=** (element-wise, so each load is followed by its store) |
| 005FF510 | 181 | MATCH | 4 -> 0 | vector swap through a **reference swap template** `Swp(T&a,T&b){T t=a;a=b;b=t;}` (std::swap also works). Hand-written `x` temps let cl hoist the next load |
| 005FFC00 | 181 | MATCH | 4 -> 0 | same as 005FF510 |
| 005FFB40 | 187 | MATCH | 4 -> 0 | same, inside the vector's inline swap() |
| 005EE6D0 | 189 | MATCH | 4 -> 0 | f74/f78 as a `P2{x,z}` with inline `Set(const float&, const float&)`, so the int stores stay before the fld |
| 0046B830 | 192 | MATCH | 2 -> 0 | the 4 rect ints are copied as one 16-byte struct: `*(Q13*)out = *(Q13*)b` |
| 0048A7E0 | 197 | MATCH | 2 -> 0 | vtable +4 is AddRef (the result is unused), and the set gets the pointer itself: `a->AddRef(); out->insert(*(unsigned long*)&a)`. A distinct hasher `H48A` is also needed, because the plain hash_set<unsigned long> members are another copy (0x624DD0/0x4F0940) -> WRONG |
| 00799F50 | 198 | MATCH | 6 -> 0 | real dtor `~C : I0, B` (B dtor 0x99e1a2 as the tail jmp), 7 RefPtr members, 2 string members `{vt; Inner{b,e,c with freeing dtor}; rc}` with an empty user dtor (vptr store first, then the inner dtor) |
| 005C5EC0 | 201 | MATCH | 2 -> 0 | `if (e)`, not `e > 0`, plus destroying the value through an inline `Destroy(O *p) { p->V28(0); }`. A direct `e->v10.V28(0)` lets cl drop the null test before the free |
| 0042DF50 | 204 | MATCH | 2 -> 0 | the six zero stores are two 3-int structs cleared by an inline `Clear()` |
| 007519A0 | 208 | MATCH | 6 -> 0 | field stores in declaration order: v[0..2], a, b, c |
| 0065E9E0 | 179 | NM | 10 -> 4 | bool return + clean list insert (size now right). `mov al,1` / `mov eax,1` are scheduled after pop edi/esi, not before. Single result var/goto tail-merges (168 B). Inline bool helpers make no change |
| 005F9800 | 181 | NM | 13 -> 8 | `if (m) o = ctor(m); else o = 0;` gives the right size, but the `xor esi,esi` null block lands at the end, not inline. Tag new-expression, ternary, inverted test, helper and placement new all stay at 8 |
| 00576580 | 178 | no gain | 2 | vptr load before the pt ctor stores. Decl order, sim local, div temp, ctor forms, bool fields: 2-10 |
| 004DCD90 | 182 | no gain | 2 | `y = x` first in the loop (STLport order) makes cl thread comp into the branches (23) |
| 00621380 | 188 | no gain | (6) | best is a volatile hack. The clean form forwards *out (no reloads): 25. Byte local, ref, bitfield: 23-25 |
| 0060FA90 | 190 | no gain | 2 | xor ebx before/after push ebp in the prologue. std::fill, unsigned char: same |
| 006C3D50 | 190 | no gain | 2 | the last vcall's `mov ecx,esi` is before the pushes in the original. Nested call 15, bool types 6-13, locals 2 |
| 005BCD00 | 194 | no gain | 4 | ref p=0 store before the vptr load. Raw ptr, AsPPVoid (3 forms), return types: 4 |
| 0079A510 | 196 | no gain | 6 | end is loaded late but ebx is pushed at entry. Loading late makes cl shrink-wrap ebx (13) |
| 007E4180 | 197 | no gain | 8 | junk draft. Clean push_back(const&) + Ovf(const Tag&): 25. By-value push_back: 18 (index regs, pr slot) |
| 004F8F00 | 198 | no gain | 4 | a/b copy interleave. op=/Set forms 6, struct copies 19-27 |
| 0076A9D0 | 199 | no gain | 2 | case ad5 must jump to Validate's tail. break/fallthrough layouts: 2 |
| 0051EE10 | 203 | no gain | 2 | volatile draft. Clean STLport insert: 18 (x_copy.x in ebp, while the original keeps x_copy in memory) |
| 004D9AC0 | 204 | no gain | 4 | push/add esi order before 0x4d9160. Wrappers, locals: 4 |
| 0066EB30 | 205 | no gain | 4 | push 0x18 before the d8..e4 stores. Placement tree ctor 22 |
| 004F64F0 | 208 | no gain | 4 | `xor al,al` after the pops, not before (same class as 0065E9E0) |
| 00668FF0 | 212 | no gain | 2 | key temp store before the vptr load. Named key, operator[] wrappers, unsigned long: 2 |
| 00582F00 | 213 | no gain | 10 | the fl load is hoisted above the cx/cy fstp. Named locals, struct copy, Set2: 10-23 |
| 00545280 | 214 | no gain | 2 | ref init store must follow push IID. S1c result local: 4 (store now after the call). Wrappers: 4 |

No function was skipped as LTCG-like or custom-convention.

## Reusable rules (cookbook style)

- **Copy-order levers for member/struct copies.** When ours hoists the next load above a store (same base, different offsets), and the original strictly alternates load/store:
  - (a) a 3-float struct with a user `operator=` (004FD640);
  - (b) an inline setter taking `const float&` / `const T&` params (005EE6D0, and 004FD640's `Set(const V&)`);
  - (c) a reference swap template for the 3-pointer vector swap (005FF510, 005FFC00, 005FFB40).
  The opposite case: when the original loads all values before any store, copy one whole struct (`*(Q*)dst = *(Q*)src`, 0046B830) or clear through an inline struct method (`Clear()`, 0042DF50).
- **The null test survives only through an inline call.** cl drops `if (p)` before a free when `p` was dereferenced directly just before (`p->m.V()`). Routing the dereference through an inline `Destroy(T *q)` keeps the test (005C5EC0, the rb-tree erase node destroy).
- **An unused vtable+4 result is AddRef.** If the "id" a draft takes from slot +4 is never used, and the container gets a stack slot that holds the object pointer, the code is `a->AddRef(); set.insert(*(unsigned long*)&a)` (0048A7E0).
- **Second copy of a hash_set<unsigned long>.** If keep.py reports WRONG for hashtable members defined at another VA, give the container a distinct hasher struct (identity operator()) (0048A7E0).
- **String members in destructors:** `{vt; Inner{b,e,c; ~Inner frees b}; rc}` with an empty user dtor on the wrapper gives "vptr store, then load b" (00799F50). With the free in the wrapper dtor itself, the load is hoisted above the vptr store.
- **Declaration-order field stores** (007519A0): stores to a local struct follow the field order v, a, b, c.

## Open patterns (unsolved)
- The return constant (`mov al,1` / `xor al,al`) comes before the callee-saved pops in the original and after them in ours (0065E9E0, 004F64F0).
- A ref-ptr `p = 0` init store scheduled after `push IID` in the original (005BCD00, 00545280).
- Prologue `xor ebx,ebx` after the second push (0060FA90). ebx is not shrink-wrapped although its live range is local (0079A510).

## Notes for the integrator
- 0048A7E0 now uses `std::hash_set<unsigned long, H48A_0048A7E0>`. Its out-of-line members, insert_unique_noresize (0x72BA50) and resize (0x448250), have new mangled names and are called, not defined, here. They may need aliases or @place when integrated.
- 00799F50 declares `B_799F50::~B_799F50()` (0x99e1a2) and `Shutdown_00798220` under my names, so they bind by address.
- Working files dec/gm1741_<VA>.cpp (copies/attempts) are left in place. The outputs are the _m/_nm files.
