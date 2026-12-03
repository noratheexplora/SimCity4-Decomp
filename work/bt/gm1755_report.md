# gm1755 report (27 Nov) — 30 NEAR spill/copy functions

14 MATCH (3482 B), 5 improved near misses parked, 11 unchanged/skipped.

## MATCH (dec/gm1755_<VA>_m.cpp, all READY via keep.py)
| VA | B | lever |
|---|---|---|
| 00525F10 | 151 | the value type is `pair<const ulong, short>` (12-byte node, dword+word copy), not hash_set<ulong>: `template class std::hashtable<pair<const ulong,short>,...,_Select1st,...>` plus @place |
| 006EAE20 | 164 | junk draft rewritten. `if (r->x1 + margin < map->W()) r->x1 += margin;` with no local (a local `v` loads map first) |
| 006662F0 | 169 | real `std::vector<Q267_007C61A0>` (the integrated callee name at 0x7C61A0) declared with **int** x,y fields (the mangled name ignores the fields; float fields reorder the loads), plus `for (i != n)` |
| 0076EE90 | 172 | clean rewrite. `k = flag ? 0x2bbaaa71 : 0x2bbaaa69` (the `(flag!=0)*8+K` form schedules differently) |
| 0058BF30 | 183 | clean rewrite. `Resize(n, E())` temporary; idx = `vec.size()` through an inline const member (direct `e-b` put ebp on &tab) |
| 00804BC0 | 183 | rewritten as a vector deleting dtor: loop `(--e)->~E44()`; member `~Sb(){ vt=K; Del(p); }` with `inline void Del(void *const &q)` keeps the store before the load |
| 005FBF50 | 200 | from the gm1660_m draft: Ob5f ctor stores in the order id, s, res |
| 004E6D20 | 218 | clean rewrite. Key ctor `(t,g,i)`; args are evaluated right to left, so the `[p+4]` load comes first |
| 005FBE40 | 264 | resize calls the integrated out-of-line model `G213V_006BDF10::resize(unsigned,const int&)` (cast &v, `int z = 0` in the dead L slot). The STLport inline resize pushes by value |
| 007AE7B0 | 279 | rewritten as a copy ctor with an init list: Ref7 AddRef copies, real `vector<E12_00624D60>` copy, list copy through inline `insert(begin(), o.begin(), o.end())` passing a `FT7()` tag (lands in a dead param slot), iterator with a user copy ctor |
| 006DAE30 | 285 | vec3 init `P16V a(f,f,f), c(f,f,f)` with an inline 3-arg ctor from the float global (gives the eax/ecx/edx copies) |
| 004E8990 | 311 | clean rewrite: the same vec3 3-arg ctor, a separate `pr` local for Props(), second post `(int)pos.x/y/z` (the draft passed the wrong args) |
| 00442EF0 | 411 | volatile a3 copy removed; `bool ok` / `SetF(int,bool)`; key in its own `{}` block that ends before ok (`goto skip` when the count is >= 2), so key and ok share the dead a3 param slot |
| 00689A80 | 492 | loop rewritten (the draft read val before setting it); the b/e member turned into a vector-like struct with inline const `size()` and `operator[]`, which keeps the e-first load and the b reload |

## Near misses parked (dec/gm1755_<VA>_nm.cpp)
- 0076A430: clean rewrite. Only the `d->V0C(!f)` sete/vptr register choice is left. 7 -> 5 lines.
- 005D2DD0: clean rewrite. The second find's iterator temp lands at +0x10 instead of the dead out slot. 8 -> 4.
- 005FF770: clean rewrite (empty Cmp functor by value in the id slot). Only the e.p store scheduling is left. 8 -> 3.
- 006E1F80: clean rewrite (inline list Init; placement new adds a null check). The xor ebx position is left. 9 -> 3.
- 005704D0: volatiles removed plus Vec3(f,f,f) ctor. The eax/edx vptr alternation in the tails is left (the draft's dead volatile loads fixed that). Line count about the same as the draft, but no hacks.

## Unchanged (levers recorded in fndb)
007D4340 (copy `add eax,0x90` timing), 007641F0 (b-block spill), 006597E0 (the f10 check goes first in orig; moving it first makes our cl shrink-wrap ebx/esi), 0057B640 (removing the key temp fixes size but permutes ebx/esi/edi), 0072EC60 (CompressRegion(&region-local) tail perturbs the loop regalloc), 008113E0 / 004BBAF0 / 0061C950 (the draft's volatile/copy junk is what fixes the regs), 0067A960 (unfinished temp-string rewrite), 0052AB00 (known-zero store source plus a1-slot spill).
Skipped: 0064DFC0. The draft is Ghidra junk of a virtual-base dtor and needs a full rewrite.

## Reusable rules
- **Vec3 from a float global with `mov ecx,eax; mov edx,eax` copies** = an inline 3-arg ctor `V(float a,float b,float c):x(a),y(b),z(c){}` called as `V p(g,g,g)`. Dword puns or member-by-member stores don't give the copies. Fixed 006DAE30, 004E8990, the vec3 part of 005704D0.
- **A mangled name ignores member types**: to call an integrated template instance `vector<QNNN>`, declare `struct QNNN` with whatever field types reproduce the codegen (int vs float changes load order). Fixed 006662F0.
- **Wrong node size in an STL instance** (push 0xc vs 8, extra word copy) = a different value_type. Try `pair<const K, short>` for a hash_map. Fixed 00525F10.
- **Two locals in one dead param slot** = disjoint `{}` scopes. End the first local's block before the second is declared (use goto if needed). Fixed 00442EF0.
- **A bool spilled and then pushed as a dword** (`mov eax,[slot]; push eax`) = a bool arg of a spilled bool local, not an int pun. Fixed 00442EF0.
- **`mov eax,[e]; sub eax,[b]` with b reloaded in the loop** = vector-style inline `size()` const and `operator[]` on a member struct. Fixed 00689A80 (the same idea as 0058BF30's `size()`).
- **Out-of-line resize(n, const T&)** with the value in a dead param slot = call the integrated model (G213V_006BDF10::resize). STLport's inline resize pushes by value. Fixed 005FBE40.
- **Ctor argument order**: `K k(a, b[2i], b[2i+1])` evaluates right to left, which explains a `[p+4]` load before `[p]`. Fixed 004E6D20.

## Files
Scripts: work/bt/gm1755_d.sh (dec.sh + fdiff full diff), gm1755_var.py (variant runner), gm1755_syms.py (obj symbol lister).
