# gm1784 report (29 Nov): 30 NEAR functions, 23-24 diff lines each

Result: 13 MATCH (READY via keep.py), 14 improved near misses (_nm), 1 attempted with no gain, 2 not attempted.

## MATCH (dec/gm1784_<VA>_m.cpp)
| VA | size | lever |
|---|---|---|
| 005906C0 | 222 | real STLport `__introsort_loop<P*,P,int,Cmp>` + @place. The fix was a user copy ctor on the element P (without it the callee-saved pushes are shrink-wrapped) |
| 005FCA70 | 256 | the temp string sits inside a 20-byte `{vt; string; rc}` temp struct, which sets the 0x14 frame (`name.s = TmpS(nm).s`) |
| 004C9310 | 282 | out-param struct of 0x20 B with the int64 at +0x10 and a float field zeroed at the top (an imm-0 store means float) |
| 00763B90 | 282 | QI out pointer declared after the receiver call; separate release+return on the not-found path |
| 0050D580 | 284 | hash_map reached through a reference local `A15M &m = g->ht; if (m.size())` |
| 005D6D80 | 285 | clean rewrite from the asm. The draft used `<=` where the asm picks b on equal (`a < b ? a : b`) |
| 007E4C40 | 304 | hand-written `vector<E>::_M_insert_overflow` as a member of `struct V : std::vector<E>`, in the later STLport shape (n==1 copy-constructs in place with placement new). A declared-only `_Construct<E,E>` specialization binds 0x7CF4C0 |
| 0064F2B0 | 320 | inline `bool Has(unsigned j)` helper that indexes pts[j] inside the guard, plus a user copy ctor on Pt |
| 007DE320 | 328 | real static `std::string`, `std::transform(..., tolower)` and string `==` in the loop (the draft was volatile junk) |
| 007E8CA0 | 402 | element of a vector-of-vectors taken by reference (`PV &v = lists[k]`), with begin/end cached in locals |
| 00644530 | 471 | real `std::vector<unsigned>` with `erase(begin(), end())` and `push_back` (the overflow binds 0x51CA60). The `r.z1 = -1` store also had to move up |
| 00640030 | 499 | real ctor: 4 two-element arrays of V3 whose default ctor assigns from the global in the body (reloaded each time), a cRZString member and a `std::map` member |
| 004EE300 | 603 | case 0xC9F1011A rewritten to match case 0x49F10111. The draft tested a WPtr that was never set |

## Near misses (dec/gm1784_<VA>_nm.cpp; raw dec.sh diff lines, before -> after)
- 006E9D70 (23->19): the draft passed an uninitialised local to GetId (should be &id). Remaining: the rm spill slot order.
- 007BF670 (23->19): the draft never zeroed v.b. Hand-written vector with a dtor (the dt dtor runs before the free). Remaining: local slot order and the tag slot.
- 0081F4A0 (23->10): class operator new (0x5E55E0) + `memset(p,0,0x24)` + forceinline Load(). Remaining: rep-stos scheduling.
- 0052A650 (24->15): the draft's find loop read an uninitialised c_20. Fixed with `Find52(n,end,const T52&)` on a temp. Remaining: shrink-wrap and an esi/edi swap.
- 00714940 (24->19, 344->324 B): volatiles removed, node val offset 0x28 (the draft had 0x20). Remaining: t is not kept in edi.
- 00474780 (24->10): dropped align(8), key declared per block, `Pair{It,It}`. Remaining: arg load order.
- 005F73A0 (23->15): the draft called 0x5EC940 at the end; the original calls it right after the flag block. Real Full hierarchy for the null-checked conversion. Remaining: shrink-wrap and a hoisted vcall.
- 0074A220 (24->19): `unsigned short mark:2` bitfield (`and 0xfc` + dead lea), Pred{fn,ctx} passed by value. Remaining: the bit-test form.
- 0046A630 (24->13, 375->342 B): the draft wrote d->a2 before d was set. Real std::list push_back/back.
- 00676830 (24->23): the draft advanced an uninitialised iterator, and distance returns int, not short. Remaining: a zero hoisted into a callee-saved register.
- 004B4120 (23->22): the free-list push was in the wrong order in the draft. The original reloads edi/ebx after the pool helpers 0x90D031/0x90CFF9, which looks like a custom convention.
- 00448E30 (23->15): the draft had code after return and used the prime before computing it. Rewritten as a real ctor with Q-base vptr structs + a forceinline intermediate ctor, and 4 hashtables using `__stl_next_prime(100)`.
- 007249D0 (23->14): the draft had code after break and case fallthroughs. Rewritten with a return per case. Remaining: shrink-wrap and an ebx/ebp swap.
- 004EDAA0 (23->12): the svc smart pointer now lives to function end, with a shared release tail. Remaining: one extra frame slot.

## No gain / not attempted
- 00715790: tried flipping the found branch, per-branch iterator locals and an iterator copy ctor. All stayed at 22 lines. Open: erase tail-merge and delayed iterator stores.
- 005B8B50 and 00451C30: not attempted (session budget after two restarts).

## Reusable rules (cookbook style)
1. **Shrink-wrap in a real STL algorithm instantiation:** when cl delays the callee-saved pushes but the original pushes them all at entry, give the element type a user copy ctor. This matched 005906C0 (introsort).
2. **_M_insert_overflow where n==1 placement-new copies inline but the copy loops call `_Construct` out of line** (later STLport): write the body as a member of `struct V : std::vector<E>` and declare `template<> void _Construct<E,E>(E*,const E&);` without defining it (007E4C40).
3. **Dead base vptr stores before a base ctor call:** use `struct Qn { void *vt; Qn(){vt=&X;} }` bases plus an intermediate class whose ctor is `__forceinline`. Without the forceinline the intermediate ctor is emitted out of line (00448E30).
4. **Globals reloaded after every field store:** the element ctor assigns in its body (`V(){x=G;y=G;z=G;}`), not in an init list. Arrays of two elements per member reproduced the esi-offset / eax-pointer mix (00640030).
5. **Real `vector<unsigned>` `erase(begin(),end())` gives the odd `cmp eax,eax; memmove` block.** push_back binds 0x51CA60 (00644530).
6. **Temp string at offset 4 of a 0x14 frame:** the temp lives inside a `{vt; string; rc}` temporary (005FCA70).
7. **An immediate-0 store among register-0 stores marks a float field** (004C9310).
8. **Smart-pointer dtor calls only on the return paths** mean the object's scope is the whole function, not an inner block (004EDAA0).
9. **Drafts had real semantic bugs in about 15 of 30:** uninitialised reads (006E9D70, 0052A650, 0046A630, 00676830, 004EE300), code after return/break (00448E30, 007249D0), call order (005F73A0), wrong comparisons (005D6D80), wrong offsets (00714940), a missing zero store (007BF670), free-list order (004B4120), the prime used before it was computed (00448E30), and short vs int returns (00676830).

## Tools (mine)
work/bt/gm1784_{s,k,g,dl,show}.sh and gm1784_{dis,sbs,rv}.py are copies of gm1782's. gm1784_vt.py writes `@NAME@`-placeholder variants, and gm1784_str.py reads C strings from the binary. The sbs view hides `mov <reloc>` replace lines, so use the raw dec.sh `-/+` diff.
