# gm1757 report (30 NEAR functions, list work/bt/gm1757_list.tsv)

Diff counts below are full `tools/fdiff.py diff` +/- lines (work/bt/gm1757_cnt.sh), not the truncated dec.sh view.

## MATCH (9 functions, 2389 B), all READY via keep.py
| VA | size | lever |
|---|---|---|
| 006B15F0 | 153 | clean rewrite: real `std::list<T*, RZ allocator>` (allocator whose deallocate also lazily inits DAT_00b207e4), `while(n){--n; if(empty()) break; front(); pop_front(); ...}` |
| 0059E780 | 154 | `t->s = cRZString("")` with an **in-file cRZString model** (novtable base, inline ctor from const char*, inline op=, inline virtual dtor). The ep1/include/cRZString.h ctor was NOT inlined here (an out-of-line call plus a base-adjust null test) |
| 007E96E0 | 158 | real std::vector: `!empty()` + `back()`, `size()`/`operator[]` loop |
| 00758B10 | 167 | real `std::list<{int lo,hi}>`, `const T &e = *it`, `std::min(v.lo,e.lo)` / `std::max(v.hi,e.hi)`, and **`l.erase(it++)`**, not `it = l.erase(it)` |
| 005260C0 | 182 | real STLport `hashtable<Pt,Pt,Hash,_Identity,equal_to,allocator>` explicit instantiation + `@place insert_unique_noresize`; a user copy ctor on Pt gives the fieldwise ushort copy |
| 006683B0 | 195 | real `std::list<autoref>` push_back of a temporary (an autoref with a user copy ctor that AddRefs); `find(&k) == set.hdr` written inline (not hoisted) |
| 0042E500 | 315 | release loop: `U **a = this->arr; if (a[i]) SafeRelease(this->arr[i]);` where `SafeRelease(T *&p){ if(p){T*t=p;p=0;t->Release();} }`. This gives the double null test and `lea [base+idx]` |
| 0072FAB0 | 491 | rewrote the goto draft as an else-if chain with `*cnt += N` in each branch (the draft also had a dead lvl check after a goto); list header `h->next=h; h->prev=h; list=h;` |
| 007EAC70 | 574 | removed the volatiles, local `Tex *t = m3d0;` right before Draw, a plain `for` loop, and early `return` instead of `goto done` |

## Near misses parked (dec/gm1757_<VA>_nm.cpp)
- 0079A940: 28 -> 22. Clean rewrite. An inline `SetI` wrapper on the element stops cl reusing its vptr across the two vcalls, but this' vptr is then loaded late (the original hoists it before `items[sel]`).
- 00474F70 / 00475030 (twins): 4 lines left, both at the same spot. Real list<autoref> + `std::find` + `it == end()` as a separate statement + push_back. The only diff left is the f20 load register (orig eax, ours edx).
- 005500D0: draft 13 (wrong semantics: Slot53 called unconditionally) -> 15, correct. The this-vptr load order before Slot136 is unresolved.
- 0050E3F0: 40 -> 39. The draft merged switch cases wrongly. Using a packed tail struct with a user op= copied from a `{0}` local avoids a function-wide ebx zero register. Remaining: tail zeros via eax/edx, cb moved eax->ecx.
- 007E7130: 32 -> 29. The ctor param is `int`, not bool (shared push). In the second arm ecx/edx are swapped, so the cross-jump lands one instruction later.
- 0079AA70: 25 -> 9. Fixed two draft bugs: `u = idx==xf0 ? xf4*2 : xf4` as if/else (this also fixes the idx/item ebx/ebp swap), and `y += xf8 + xfc`. Remaining: the dst.l store order and the xf8/xfc load order.
- 004DFCB0: 10 -> 6. `bool ok` (tag passed as `(char*)&ok`) + real `std::list<Rec9>::push_back` fixes the bool return. The last list-link store is scheduled before the dtor's lea.
- 0079EB40: 12 -> 8. `xi < 0` (not `<= -1`). Remaining: the xmax/x0 spill slots are swapped; declaration order and scope have no effect.

## Skipped / no improvement (fndb notes recorded)
- 006BAE30: the correct loops strength-reduce x-x0/y-y0. Only the buggy draft (y++ before the test) avoids that. Tried for/do-while, top declarations, long, store order, o1.
- 00601930 (map operator[]-like): this/i esi-edi swap; the insert result is read back from the hidden-return slot. Tail-return variants were worse.
- 00568C10: duplicated null test plus a DAT load inside the loop. None of ternary/continue/if-block/static_cast/scope beat the draft.
- 004081D0: real STLport `string::append<const char*>(f,l,fwd_tag)` explicit instantiation compiles to 280 B with different register allocation. Probably the header version difference (the game's STLport 4.6.x is later). Skipped.
- 00474C50: needs a local {this,0} pair built before find (Notify's ecx is reloaded from it), plus a conditional-temp dtor flag. Analysed only.
- 007C27A0: only `cmp al,bl` (zero register) vs our `test al,al` after the Lock/Fill vcalls. ==false, ==0, bool/uchar return types and bool args all made no difference.
- 0045A850: the diff is where the two `new` null paths go (orig puts them out of line at the end). Needs real new-expressions and a full rewrite of the junk draft around `std::list<RetainedRecordData>`. Not done for time.
- 008347A0, 00832C20, 00849500, 008381D0, 0084F1F0 (MMX blitter family; best_size is a 1-byte stub): the original MMX block works on memory locals (`movd mm0,[esp+18]` after a store, an unused `movq mm2,[K]`), i.e. it is a hand-written `__asm` block. Intrinsics give an ebp frame and register movd. Skipped under the no-inline-asm rule.

## Reusable rules (cookbook style)
- **The ep1 cRZString temp is not inlined in some TUs**: a `cRZString("")` temporary assigned to a member calls an out-of-line ctor and adds a base-adjust null test. An in-file model (novtable interface base, inline `ctor(const char*) : std::string(src), rc(0)`, inline op= forwarding to `std::string::operator=`, inline virtual dtor) gives the 0x14 temp frame with the vptr/rc stores dropped. (0059E780)
- **list erase in a loop**: `l.erase(it++)` loads next separately (`mov esi,[esi]` after the prev/next loads); `it = l.erase(it)` does not. (00758B10)
- **find + compare with end**: write `it = find(...); if (it == end())` or `if (set.Find(k) == set.hdr)`. If end() is loaded before the call (hoisted local, or a single expression with a temporary), the compare result moves into bl / a callee-saved register. (00474F70, 006683B0)
- **autoref list push_back**: a real `std::list<ARC<T>>` whose ARC has a user copy ctor (AddRef) gives temp AddRef, node AddRef, temp Release, plus the early `push ebp` the hand-written node code lacks. (006683B0, 00474F70)
- **Double null test + `lea [base+idx]`**: test the element through a cached array pointer, then call `SafeRelease(T *&)` on a fresh `this->arr[i]`. (0042E500)
- **Bool ctor param vs int**: `new X((a==b)+5)` and `new X(a!=b)` share one `push ecx` only when the ctor takes int. (007E7130)
- **Branch value through a mul/shift**: when the original does `mov r,[xf4]; jne; shl r,1`, write `if (c) u = xf4*2; else u = xf4;`. Writing `u = xf4; if (c) u <<= 1;` changes the register weights of unrelated variables. (0079AA70)
- **goto-shared dtor paths**: early `return` (letting the string dtor run) instead of `goto done` reproduces the original's fall-through `xor esi,esi` + dtor block. (007EAC70)

## Files
- MATCH: dec/gm1757_{006B15F0,0059E780,007E96E0,00758B10,005260C0,006683B0,0042E500,0072FAB0,007EAC70}_m.cpp
- NM: dec/gm1757_{0079A940,00474F70,00475030,005500D0,0050E3F0,007E7130,0079AA70,004DFCB0,0079EB40}_nm.cpp
- Scripts: work/bt/gm1757_t.sh (dec.sh + full fdiff), gm1757_cnt.sh (diff count), gm1757_var.sh (variant runner)
