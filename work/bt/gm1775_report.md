# gm1775 report (28 Nov): 30 NEAR game functions, 150-700 B

Result: 16 MATCH (5314 B), 11 near misses parked as _nm, 3 skipped (custom calling convention).
All 16 _m files were re-graded at the end and all are MATCH and READY (keep.py).

## MATCH (dec/gm1775_<VA>_m.cpp)
| VA | size | lever that worked |
|---|---|---|
| 0051BD50 | 159 | Real `std::hash_map<unsigned long,Info>::find` (functors at +0, bucket vector at +4), then `std::find` and `std::list<A*,GAl>::erase` |
| 006A8F40 | 171 | Draft bugs: introsort was declared __stdcall, and depth was uninitialised. Fix: cdecl, and the comparator is `struct Cmp { Set s; }` with an implicit copy ctor (the copy is made before the __lg depth is computed) |
| 004BDA40 | 188 | Clean rewrite of generator junk (it had code after return). A named local for the global receiver, and an inline `Reset()` on the ref member, fixed the eax/edx vtable-register alternation |
| 0049CB10 | 195 | `++index <= count`, plus a rect sub-struct with inline `W()` (keeps the width loads after the cur store) |
| 00430B60 | 207 | Ctor: intermediate base X43 whose ctor holds the three raw vptr stores, member init list, AutoRef member, `{bool; M}` sub-struct ctor (orders the byte store after `push 4`), block-scoped QI local in the dead param slot |
| 005EC240 | 229 | Draft bug: mc was set to 0 before it was freed. Real `std::vector<unsigned long>` for size()/[]; the trivial erase goes through a derived struct onto `_M_finish`; `int i = 0;` declared before `n` |
| 007D0DC0 | 235 | Real dtor: bases A7, B7 plus member structs with inline dtors; inline `Destroy7(first,last)` caching end; cRZString as `{vt; Str inner; rc}`, so the vptr store comes before the start load |
| 0073BE00 | 267 | Draft had the member destruction order wrong. Member structs with inline dtors, raw vptr stores in the body, const& tag temps, null-checked base conversion in Bs1's dtor |
| 006AE240 | 316 | Clean rewrite (junk draft), class `operator new` (O6 is 0x28 bytes), autoref assign that loads old first |
| 007CC0B0 | 321 | Draft bug: Add() came after Release(). Fix: `if (mode==2||mode==3) { if (mode==2) A; else B; Add; }` |
| 004EA390 | 377 | Real `std::list<long,GAl> layers(0)` (gives the `insert(begin(),0,T())` call) and `std::list<E32,GAl>`; init-list sub-structs {f24,f28} and {fd8,fdc,fe0}; `W_prmw f118` for the store/pop order |
| 00558E00 | 402 | Draft bugs: Rng constructed in a dead block while an uninitialised copy was used, and d.y=0 misplaced. Rng is 24 B, sum written x+y+z, Len with z,y,x locals, `W_prmw<float>` dir fields |
| 004332F0 | 435 | Removed a junk read of uninitialised f. An inline `empty()` on the deque puts &dq in esi first. `RZFree` gave WRONG (the name is bound at 0x5E5620), so I renamed it `FUN_0090cf63` |
| 0055DD50 | 502 | Removed junk (`extern c_594`, W_addr). `M3(g)` built from `V3(g,g,g)` rows; V3 user copy ctor and operator= (no rep movsd). Literal read from the binary: 1/3 = 0x3eaaaaab, not 0.333333f |
| 004AB7F0 | 615 | cRZString model `{vt; inner str with dtor; rc}`: the vptr store comes before the load |
| 007359F0 | 695 | q member = struct deriving a POD base, with copy ctor `: Base(o)` (gives the lea src/dst pointer copy) |

## Near misses (dec/gm1775_<VA>_nm.cpp; each has a one-line header)
- 0049EE80 (150): 16 diff lines before, 7 sbs lines now. Only the original's dead `push ecx; mov [esp+0xc],0` slot is missing. Draft had code after return. Uses `std::list<int,GAl>` new + `vector<vector<L*>>`.
- 00514FC0 (176): 16 before, 2 spots now. A struct-local `{float;short}` copy fixed the 16-bit `dec dx`/`inc dx`. Left: the 7 is folded into `add ax,7` where the original has `add ax,si`. Tried int/short/struct seven and literal 7.
- 00439540 (275): 18 before, 1 spot now. The first w1c test is `mov eax,[edi+1c]; test; mov ecx,eax`; local, inline helper, cast and smart-pointer forms all failed. The draft also had 3 wrong vslots that the diff display hid.
- 00678650 (298): rb insert_unique, 18 before, 13 now. Draft bug fixed: the key was taken before `--j`. Left: the original keeps j.node in edi across both paths.
- 00620930 (337): 18 before, ~11 now. The second range is now a real `std::multimap<unsigned,int>` with inline equal_range and ++it, and is exact. The first loop (out-of-line equal_range 0x474150) differs in entry and rotation.
- 007CD540 (352): fixed draft bugs (old read after the m10c store, duplicate ref local, p/q store order). Left: the original compares against zero through esi (`cmp reg,esi` with msg=0 held as a zero register).
- 008691B0 (330, Miles): 17 before, 1 diff now. Fixed with VC6 flags plus an `unsigned int` global with an `(unsigned short)` cast. Left: the zero-count `jbe` goes to the shared final return-0 tail.
- 006F0EC0 (369): 17 before, 7 now. Removed the volatile, used a `V3(g,g,g)` ctor, fixed a draft bug (Test used v.y; the right call is v.x/w, v.z/h). Left: register names in the vec init.
- 00794BF0 (419): named locals x1/y1 give the spill shape, but the frame is 0x1c against the original's 0x14. In the original the spill slots overlap the block-scoped cRZString.
- 007CDE60 (544): fixed a draft bug (prev.b/tgt.b stores were after return). Left: cur.a is re-read after its store, and the same esi zero register as 007CD540.
- 0081EA30 (251): everything matches except the bswap. It needs the original's inline-asm `RZSwap16` helper (as in ep1/src/o1/DBSetFieldVariant.cpp), which workers may not write. Modelled in C; at integration, swap in the ep1 helper and it should MATCH.

## Skipped
- 0078D9E0: custom convention (ecx=obj, edx=key, edi=out). The draft also had code after return.
- 00644FD0: custom convention (ecx=o, edi=out).
- 0058E260: custom convention (the object arrives in edi).

## Reusable rules (cookbook style)
1. **cRZString members in a destructor: model `{vt; Inner s; rc}` where Inner has its own inline dtor.** The original's sequence is `mov edi,0xa80810; mov [x],edi; mov eax,[x+4]` (store, then load). A flat `~S(){ vt=..; if(p) free(p); }` lets cl hoist the load above the store. Fixed 007D0DC0 and 004AB7F0.
2. **Destructors with several bases and many members: write member structs with inline dtors and leave the body to the vptr stores.** Use raw vptr stores (`Base::vt = &PTR_...`) on non-polymorphic bases. Members then die in reverse order, and the loads stay after the stores. A hand-written body lets cl hoist the first call's argument loads above the vptr stores. A final `if (p) base->Dtor() else Dtor(0)` comes from a base conversion in a base dtor: `B *b = (Sub*)this;`. Fixed 0073BE00 and 007D0DC0.
3. **Ctor whose base vptrs are stored before members are initialised: an intermediate base whose ctor body does the raw vptr stores,** then the init list in the derived class (00430B60).
4. **`lea src,[edi+N]; lea dst,[esi+N]` pointer copy of a 16-byte member in a copy ctor = a member type that derives from a POD base, with copy ctor `: Base(o) {}`** (007359F0). Field-wise, set(), operator= and array-loop copies all gave direct offsets.
5. **A const-ref "end" kept in a register across a loop: a real STL container plus algorithm.** `std::find` on a real `std::list<T*,GAl>` gave the redundant `cmp esi,eax` after the loop (0051BD50). Real `std::multimap::equal_range` plus `++it` inlined the rb increment exactly (00620930, second half).
6. **Read-after-write field ordering via an inline sub-struct method:** `struct R { int x0,y0,x1,y1; int W() const {...} } r;` kept the width loads after the `cur` store (0049CB10). An inline method on the class itself did not.
7. **Register order fixed by an inline predicate on a sub-object:** `if (!dq.empty())` with `bool empty() const` put &dq into esi ahead of idx (004332F0).
8. **16-bit `dec dx`/`add ax,si` loops under cl 7.1 come from struct-local short fields** (`FS t; t.s = s; --t.s;`), not from short locals, which get zero-extended (00514FC0).
9. **Miles code at 0x86xxxx: VC6 flags. `mov eax,[g]; and eax,0xffff` = a dword global cast to unsigned short** (008691B0).
10. **Name collisions:** `RZFree` is already bound to 0x5E5620. Use `FUN_0090cf63` for the free at 0x90CF63 (004332F0).
11. **Neither the dec.sh diff text nor the sbs shows vcall slot displacements.** Only a full side-by-side of the `call [reg+N]` lines showed 3 wrong slots in 00439540. MATCH verdicts are still byte-exact.
12. Drafts again had real semantic bugs in about 14 of 30: code after return (0078D9E0, 00644FD0, 0049EE80, 007CDE60); uninitialised reads (006A8F40 depth, 00558E00 rng, 004332F0 f); wrong order (005EC240 null before free, 007CC0B0 Add after Release, 0073BE00 member order, 00678650 key before --j, 007CD540 old after store); a wrong field (006F0EC0 v.y); a wrong calling convention (006A8F40 stdcall).
13. The `esi` zero-register pattern (`xor esi,esi; cmp eax,esi`, `mov [x],esi`) appears in 007CD540 and 007CDE60 (siblings: camera SetView and SetMode). Hoisting `Msg *m = 0` did not reproduce it. Still open.

## Tooling (mine)
- work/bt/gm1775_rv.py: replacement-variant runner, V = {name: [(old,new)]}. It reads with universal newlines (drafts are CRLF).
- work/bt/gm1775_g.sh: parallel grade. Counts sbs `*` lines, excluding reloc-only ones.
- work/bt/gm1775_s.sh, gm1775_k.sh, gm1775_show.sh (draft body + asm), gm1775_dis.py, gm1775_sbs.py: copies of gm1770's scripts.
