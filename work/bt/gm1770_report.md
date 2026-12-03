# gm1770 report (27-28 Nov): 30 NEAR game functions, 150-700 B

Result: 16 MATCH (READY via keep.py, 3,739 B), 9 improved near misses parked as _nm, 1 skipped (register-arg callee), 4 not improved.
Diff counts are raw dec.sh -/+ lines, relocations included (before -> after).

## MATCH (dec/gm1770_<VA>_m.cpp)
| VA | B | lever |
|---|---|---|
| 00808A30 | 150 | inline class `operator new` calling 0x7FC440 (null path goes last), `if (p) p->AddRef()` after new, Init vslot 0x54 (draft had 0x50) |
| 00612780 | 159 | real `std::list<T*>` + `std::find` instead of the hand-written node/find |
| 005058A0 | 159 | draft bug: List/Count were called on the old object, not on the Get5() result. Single `return r` with `r = out; break;` keeps i in edi |
| 004178F0 | 167 | `if/else if` chain with `k.i = v` in each arm, not one `||` condition |
| 00455540 | 173 | real STLport `std::operator+(const char*, const string&)`, explicit instantiation + @place |
| 005FFCC0 | 181 | the game's later STLport `resize(n, const T&)`: derived struct declaring `FUN_00464130(unsigned, const float&)`, called with `0.0f` (the temp lands in a dead param slot) |
| 0080F0E0 | 194 | `int *d = dst;` local copy at the top of the function (esi is pushed first) |
| 00726A40 | 204 | real `std::__unguarded_partition<E*,E,less<E>>` + user copy ctor on the element (keeps pivot.a in esi, tmp in the stack) |
| 0059BF10 | 208 | user copy ctor on the vec3 return type (x goes through fld/fstp, y/z through int moves) |
| 006205C0 | 211 | value = `{key; {C[26]; Ref}}` where Ref's copy ctor does a null-checked AddRef; placement-new copy. Replaced the draft's volatile hack |
| 0057EE40 | 220 | real `std::list` + `nx` iterator + in-place `o->f38` updates (more uses of o put it in esi), `if (o->f38 <= 0)` (ja) |
| 00562FD0 | 231 | clean rewrite of Ghidra junk. The draft missed ecx=[esi+0x34] as this for 0x46EFB0 and swapped two vslots |
| 007A9C20 | 311 | generator junk replaced by real `std::list<cCloud>` with `clear()` and `push_back()` |
| 005DF640 | 475 | AddRef before S3 (draft order wrong). Draft rc-condition bug fixed with `bool ok = !rc or rc->S3(..); if (ok)`. `m54 + i*0x10` instead of a manual `off += 0x10` (cl strength-reduces it and gets the slot order right) |
| 00605F60 | 590 | draft had a store after `return` (fixed). P,Q built with a `V(G,G,G)` ctor from a float global |
| 0081E0E0 | 624 | draft had a goto before code. Fixed with `for(;;)` (exit check + Stop at the top, `break` in the cnt>1 path) and the substring `min(npos, len)` in STLport order |

## Near misses (dec/gm1770_<VA>_nm.cpp; top comment says what remains)
- 004E48A0 25 -> 4: AutoRef q, `S::Init` (the draft called `in.Init`, which is the wrong this), float q fields, `cur = p` in both branches. Left: the q vptr load is scheduled before the S ctor stores.
- 00589E80 13 -> 4: draft used `first` uninitialised (fixed), Tag user ctor. Left: the match-path tag goes to the dead k slot, not the obj param slot. Real STLport hashtable inlines the string range-init (370 B).
- 00615970 16 -> 4: vector<sLuaReg>::operator= model with `_M_allocate_and_copy`/deallocate out of line (real STLport inlines both, 290 B). Left: one tag slot.
- 00684C90 12 -> 6: volatile removed, string-base sub-struct with an init-list ctor. Left: push-8 scheduling and the vptr spill slot. Still stores the vptr 0xA80810 as an int.
- 006E1C90 19 -> 14: ternary new (null path last), 4-byte iterator with a user cctor, by-value erase return. Left: frame 0x18 vs 0x14 (the original puts the return temp in a param slot).
- 0053A360 21 -> 16: draft read m uninitialised (fixed). Left: 3 scratch-register choices.
- 005628F0 23 -> 17: draft stored m80 before computing f (fixed with `f = m80 = expr`). Left: the 2a4..2b0 zero group (fresh `xor eax`). Fake int-vptr model.
- 0068C000 16 -> 16: draft's first loop tested the next record's d (fixed with `(r++)->d` and a table struct). Left: the second loop's pointer base and scratch registers.
- 00761B70 15 -> 17: draft deque dtor fixed (inline STLport `_M_destroy_nodes`, null-checked deallocate, map reload); size now 382 vs 383. Left: early callee-saved pushes and frame 0x2c vs 0x30.

## Not improved / skipped
- 00657590 SKIP: callee 0x6574A0 takes its argument in ebx and the stream in esi (file-static register-arg helper). The only diff is `lea ebx` vs `lea ecx` x7. Needs a merge with 0x6574A0.
- 005DC2E0: the original keeps r in bl at both duplicated tails. Every structured, duplicated-tail, do-while or goto variant either merges the tails or folds the fail return to `xor al,al`.
- 006D0100: ebx/esi are pushed early in the original. Function-scope locals and an inline push_back+Ref model did not help.
- 00503B50: AutoRef e, a list dtor and an explicit bool r changed nothing. Left: the arg lea register rotation and setg placed before Release.
- 005CFA60: draft semantic bug fixed (the mode branch updated cur before the `idx >= count` check), but the file still depends on the draft's volatile b load. Without it regalloc gets much worse. An inline `Next()` iterator stores idx/cur back. Not parked.

## Reusable rules (cookbook style)
1. **Element type with a user copy ctor in STL algorithms**: `__unguarded_partition` (00726A40) and a vec3 returned by value (0059BF10) only matched once the POD got `T(const T&o) : a(o.a), ...`. With it, cl copies via the stack/FPU the way the original does and keeps other values in callee-saved registers.
2. **Later STLport `vector::resize(n, const T&)`** (005FFCC0): the 4.6.0 headers take `T` by value (pushes 0). The game passes a reference to a 0 temp in a dead param slot. Call the game copy by name through a derived struct: `struct VF : std::vector<float> { void FUN_00464130(unsigned, const float&); }; static_cast<VF&>(v).FUN_00464130(n, 0.0f);`.
3. **Manual induction variable vs `base + i*K`** (005DF640): a hand-written `off += 0x10` got the frame slot order reversed. Writing `m54 + i*0x10` let cl strength-reduce it with the original's slot order (and fixed the 0-store placement).
4. **Early-exit loop shape** (0081E0E0): `do {...} while (!flag)` with a goto to a shared tail put the normal exit block at the end. `for (;;) { if (flag) { lock; stop; break; } ... if (bad) { stop; break; } }` reproduced the original layout, with the duplicated stop code inline.
5. **Push order: local copy of a pointer parameter** (0080F0E0): `int *d = dst;` at the top made cl push/load esi first (the original loads dst before the `n > 0` test).
6. **In-place field updates raise use counts** (0057EE40): `o->f38 = ...; if (o->f38 <= 0)` instead of a temp c moved o from edi to esi.
7. **Value types with smart-pointer members** (006205C0): an rb-tree node copy of `rep movsd` + a null-checked AddRef = `{POD block; Ref}` with an implicit copy ctor. No volatile needed.
8. **Ternary new** `mem ? ((T*)mem)->Ctor() : 0` or an inline class `operator new` puts the null path last (00808A30, 006E1C90, as in 00612780's draft).
9. Drafts again had real semantic bugs in about half of this list: uninitialised values (0053A360 m, 00589E80 first, 005628F0 f), a call on the wrong object (005058A0, 004E48A0), wrong loop tests (0068C000, 005CFA60), code after return or goto (00605F60, 0081E0E0), a wrong condition (005DF640), a missing ecx this (00562FD0).

## Tools (mine)
- work/bt/gm1770_var.py: the gm1767 runner. Its metric now counts side-by-side `*` lines, ignoring reloc-only differences.
- work/bt/gm1770_sbs.py, gm1770_s.sh (compile + side-by-side), gm1770_g.sh (parallel grade), gm1770_k.sh (keep + record), gm1770_dis.py, gm1770_vf.py, gm1770_gen.py.
- Caveat: sbs masks call operands, so vslot differences only show in the raw dec.sh diff. This hid one slot swap in 00562FD0 until I checked the raw diff.
