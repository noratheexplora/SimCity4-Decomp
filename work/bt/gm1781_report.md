# gm1781 report: 30 NEAR game functions (20–21 diff lines, 193–669 B), 28–29 Nov

**Results:** 14 MATCH (4065 B), 10 improved near misses, 3 skipped, 3 not improved.

## MATCH (dec/gm1781_<VA>_m.cpp; keep.py said READY for each)
| VA | size | what fixed it |
|---|---|---|
| 005335F0 | 193 | Clean thiscall rewrite with a bool return and an unused stack arg. The draft was fastcall with an int return. |
| 00665CE0 | 198 | Real `std::vector<unsigned>` push_back (binds 0x51CA60) and the for-init end: `for (Pr *p = pb, *e = pe; ...)`. |
| 00529010 | 211 | Version read into a fresh local (lands in the dead param slot). The insert result is a **12-byte** struct. An inline `vec.Grow()` gives the `edi+0x10` load. |
| 006B9600 | 214 | `zones.erase(std::remove(zones.begin(), zones.end(), z))` on a real `std::list<Zone*>`. |
| 004A3770 | 220 | Real `std::list<T*, A>` push_back using gm1737's lazy-global allocator template, plus the for-init end. |
| 0060E2D0 | 226 | Callee 0x60CD30 takes 7 args: `(p8, x, z, a4, a5, lot->s24(), lot->s25())`. The draft passed `(p8, z, a4, a5, a5, v)`, which was a bug. |
| 007E8E40 | 226 | `switch (n) { case 1: ...; default: ... }` for `mov; dec; je`, and a named `W *w = m3d8;` before the pt stores. |
| 005E08F0 | 262 | Clean rewrite (the draft had a dead comma-expression). The tb out-param shares e.key's slot via a union in the entry, and the service holder sits in the param slot. |
| 00734FE0 | 264 | Clean thiscall rewrite (the draft used unaff_ESI/EDI). Watch the vslot count (s36 = 0x90). |
| 0060CD30 | 278 | Real `const std::vector<bool>&` operator[] inlined. The BitRef `At()` call goes in its own block (frame overlap). `char a6` gives `mov cl, byte`. |
| 0070D8A0 | 413 | Block-scoped float temps per Set call, and the operand order `(u64)a + b`. |
| 007CAE00 | 427 | Real `std::list<E>` with `clear()` and `std::vector<TP>::clear()`. A **declared-only explicit specialization** of `__copy<TP*,TP*,int>` keeps the out-of-line call (0x7257C0) and its tag slot. if/else calls instead of a ternary arg, and an inline `E::Rel()`. |
| 005110A0 | 448 | Clean rewrite. The draft had two IDs in the wrong order (`0xebff18a3`/`0xead61e16`). The map clear is an inline `clear()` over a declared `Erase`. |
| 0065A200 | 485 | FindConn takes 4 args `(x, y, Get(), &c)`: the push before the Get vcall is FindConn's last arg. `c` goes in its own block, and `o1`/`o2` are declared before `n1 = 0` (n1 is spilled into the shared slot). |

## Near misses (dec/gm1781_<VA>_nm.cpp; each file's first line says what remains)
| VA | before → after | remaining |
|---|---|---|
| 007438C0 | 21 (draft compared the wrong fields in case 3) → 16 sbs | Correct now, but eax/ecx are swapped for a/b. |
| 00535BF0 | 20 → 13 raw | cl's scheduling of the identity-matrix stores. |
| 0052CAB0 | 20 (draft fell through case 7 into Cancel37) → fixed semantics | The original keeps `win` in ebx and re-does `lea ecx,[esi-0x10]` per call. |
| 0054FA10 | 20 (draft passed an uninitialised second vec to f23) → 17 sbs | ebx/ebp swapped. Vec is float with a V(g,g,g) ctor. |
| 00439C90 | 15 → 7 sbs | The a.p vptr load is hoisted in the m30 branch. |
| 00429590 | 20 → 10 | Only the early-exit path: the original has a separate string-dtor copy without the null test. |
| 00544060 | 11 → 9 sbs | The `k = k11c` copy goes through a lea base; making the loads direct flips `this` to edi. |
| 0077A960 | 13 (with a volatile) → 15 (no volatile) | Operand evaluation order in `(p2->f41() - w->f41())/2`. |
| 00529FD0 | 20 → 4 sbs | Two `lea ecx` instructions scheduled differently. |
| 006CAFC0 | 14 → 4 sbs | `mov eax,[eax]; cmp eax,7` comes out as `cmp [eax],7` for us. |

## Skipped
- **007B67A0:** usercall. `this` arrives in esi with a plain ret.
- **006457E0:** calls 0x644FD0 with the out vec in edi and ecx plus 3 cdecl args. That is a file-static custom convention.
- **007A6290:** calls 0x79E5A0 with args in ebx (0x8003) and edi plus stack args, the same custom convention. It is also a second-base override.

## Not improved (attempts recorded in fndb)
- **00679E50:** The semantics are now clear: a vector of 0x14-byte cRZString-like elements and `g_str.find(s[0])` (`__find_if` at 0x44A4B0, isdigit-like 0x9EF56A). Register allocation differs; the best attempt was 25 sbs lines, worse than prmb's.
- **00486080:** The draft calls TriggerRedraw mid-function and reads fH before it is set; the asm calls 0x47E060 at the end. A correct rewrite gives worse register allocation (esi/edi swap, float temps kept in registers).
- **005AEC90:** The draft reads `x->x8` through an uninitialised `x`; the asm reads `x24->x8` after the Bits block. Fixing that alone shifts registers.

## Reusable rules (cookbook style)
1. **8-byte address-taken struct locals trigger `push ebp; mov ebp,esp; and esp,-8`** in cl 7.1. If the original has no dynamic alignment, the out-struct is not 8 bytes; try 4 or 12 bytes (00529010: a 12-byte insert result matched).
2. **Declared-only explicit specialization to keep an STL helper out of line.** If our inline STLport expansion inlines a helper the original calls (here `__copy` from `vector::clear()`), declare it before use, for example `namespace _STL { template<> TP* __copy<TP*,TP*,int>(TP*,TP*,TP*,const random_access_iterator_tag&,int*); }`. The call binds by address, and the tag temp gets its frame slot back (007CAE00).
3. **A push before an inner vcall can be the outer call's last argument** (see RULES). Here it was confirmed twice from the callee side: count the callee's `ret N` or cdecl `add esp`. This fixed 0060E2D0 (7 args, two vcall results) and 0065A200 (4 args). Check the callee's `ret` before trusting the draft's arg count.
4. **Base vptr stores that look dead are kept by separate base structs with ctors**, as in 00430B60's model: `struct Q4 { void *vt; Q4(){ vt = &BASE_VT; } }` for each secondary base, then an intermediate `X : P0, Q4, Q8, ...` whose body overrides all vptrs. The members then follow in init order as structs with ctors (00529FD0). A single flat base with forceinline ctors lets cl drop the dead stores.
5. **Out-param overlapping a dead struct's first field:** the original's slot packing put `tb` (out ptr) over `e.key` while `e.def` was still read later. A union `{ unsigned key; TB *tb; }` in the entry reproduced it exactly (005E08F0).
6. **A zero-initialised int read from a stack slot at a merge is a spilled `int n = 0` sharing a dead local's slot.** Declaration order decides the zero-store order (0065A200: `ObjB *o1 = 0, *o2 = 0; int n1 = 0, n2 = 0;`).
7. **`mov ebp,[edi]` kept across calls, then `call [ebp+N]`:** cl CSEs a vptr only for the same object with no intervening store. Don't fight it; it follows from expression order (0077A960).
8. **Bool vcall results stored to a register (`mov bl,al`) mean the vcall returns `bool`.** `!= 0` on a char return gives `test; setne` (006CAFC0). `return n <= 2` gives `mov eax,2; cmp eax,edi; sbb; inc`, while `n < 3` does not.
9. **Real STL again matched outright:** `std::list::erase(std::remove(...))`, `std::list<T*,A>::push_back` with a lazy allocator, `vector<unsigned>::push_back`, `const vector<bool>[]`.
10. **Drafts had real bugs in 9 of 30:** swapped or wrong args (0060E2D0, 0054FA10), wrong field compared (007438C0), switch fallthrough (0052CAB0), immediate order (005110A0), uninitialised reads (00486080, 005AEC90, 0054FA10), call in the wrong place (00486080), wrong calling convention (005335F0, 00734FE0).

## Caveats for the integrator
- 006B9600 instantiates `std::remove<list<Zone6*>::iterator, Zone6*>` as an unplaced COMDAT. Its original, 0x6B9450, is already covered by another source, so expect it to fold or be ignored.
- 0060CD30 is declared `__stdcall`, but its caller 0060E2D0 calls it as a thiscall member with 7 stack args (ecx = manager, unused). The bytes are identical; the names differ.

## Tools (mine)
- work/bt/gm1781_s.sh, _k.sh, _g.sh, _show.sh, _dis.py, _sbs.py are copies of gm1775's.
- work/bt/gm1781_rep.py replaces a text range with a body file.
- work/bt/gm1781_cnt.sh counts raw dec.sh +/- lines.
