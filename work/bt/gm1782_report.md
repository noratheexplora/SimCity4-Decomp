# gm1782 report (29 Nov): 30 NEAR game functions, 21–22 diff lines, ~11.4 KB

**19 MATCH (6,793 B) READY via keep.py. 11 near misses parked as `_nm`. None skipped.**

## Per VA

| VA | size | status | lever / what remains |
|---|---|---|---|
| 00809710 | 159 | MATCH | Rewrote as STLport hashtable `erase(const key&)` from the gm1776 004A4760 template: bucket-vector `size()`, inline `Eq(node,key)`, hash = k.b. |
| 0059D700 | 219 | MATCH | vector `_M_insert_overflow` (4-byte element). The original calls `_M_clear` out of line at 0x676DA0. Hand-written member on a struct derived from `std::vector` (`#define protected public`), with `_M_clear676()` declared but not defined, so it binds by address. |
| 0049F7C0 | 221 | MATCH | Slot order only. Wrapping the locals `struct { Box b; V3 v2; } L;` fixed it. |
| 006F64F0 | 222 | NM | Draft bug: `o->Release()` belongs at the end. What remains is eax/ecx/edx naming, 22 → ~18 sbs lines. Vec size, int args, blocks, iterator copy ctor and Out ctor forms did not help. |
| 007E68D0 | 290 | MATCH | Clean rewrite (thiscall bool, 2 reverse loops). An **AutoRef local per loop** (ctor AddRef, dtor `if(p) Release`) keeps the found-path null test that cl removed from a raw pointer. |
| 007B6B30 | 302 | MATCH | Draft misread slot 0x19c as varargs. It takes no args; `0x8000000,0,0` are the last 3 args of Fill (9 args). Rect copy-then-modify (`s = r; s.x0 += 4; ...`) plus a named `n = hi - l`. |
| 0073C840 | 314 | NM | vector<slist>::_M_fill_insert. Element user copy ctor `p=0; Ctor(this,P(o.p),Tag())` plus a dtor gets 314/314 B. Remaining: the copy-ctor tag and the `old_finish-n` spill sit in n's param slot in the original, x's slot in ours (6 slot lines, was 21). |
| 004F10C0 | 319 | MATCH | Clean rewrite. Real `std::list` with a custom allocator; **both inserts are `push_front`** (the draft had push_back); cached `end()`; `float d = sqrt(...)` local; Grp ctor plus a class `operator new`; `W_prmw<float>` on the z field fixed the last `add esp` scheduling. |
| 004F94C0 | 326 | MATCH | Draft bugs: the hashtable sits at this+0x34 (not 0x30), and `f4c--` comes right after erase. Inline `find()` returns `It(n,this)` through a bucket-vector substruct; `erase` gets a copy of the iterator made in a block. |
| 007E6A00 | 327 | MATCH | Sibling of 007E68D0: AutoRef loops, class operator new for the scroll control. |
| 006E1240 | 328 | MATCH | Draft lost `c = Rnd(c*f2)` (c is reassigned). `if (m_e0 <= total)` order; block-scoped `K* k` for the Cnt argument. |
| 005332C0 | 333 | NM | V3 float ctor V(G,G,G); `item = n.p` in a block plus an explicit `item->Release()` → 4 sbs lines. Remaining: register choice for `z->v54(1, v23C(&v,0))` and `mov eax,edi` before v220. |
| 0070DA40 | 337 | MATCH | `Set` takes a **`__int64`** (it pushes 0 hi first). The first value is held in an `__int64` local, so hi=0 lives in ebp across calls. |
| 004473F0 | 350 | MATCH | Element copy ctor zeroes b,c,d,e forward (not `a=b=c=d=0`), then op=. **Inline element dtor** `{ Clear(); if (b) free(b); }` gives the tail merge. |
| 004470A0 | 358 | MATCH | vector operator=: inline `_M_clear` = `Destroy(b,e,Tg()); if (b) free(b);` with `Tg(){}` temporaries. |
| 0054F8A0 | 362 | NM | Draft bugs: the flag store came after the return, and `v` must be a float vec (its zero stores are immediates). 4 lines remain: al/cl for the flag store and the push/mov order in `Destroy(res,1)`. |
| 004E8820 | 364 | MATCH | Clean rewrite: `t != 9` branch first; **separate identical case bodies** (0x14/0x1e first, 0x10 second) so cl tail-merges; AutoRef; named `snd` local for Play. |
| 0051C140 | 397 | MATCH | Clean rewrite (the draft had the wrong ID order and `unaff_EBX` junk). cRZString temp `{vt; Inner s (own dtor); rc}` with the out-of-line char* ctor 0x408480 passed to a `RZS&` vcall. |
| 0073BF10 | 415 | NM | Draft bug: `id = info.id` must be read after FUN_0073a1b0. Remaining: info init store scheduling, flags as load/or/store, ebx/edi swap. |
| 005C0F90 | 417 | NM | Draft bug: `c->m0 = 0` came after the return; it runs on all paths before the dtor. Remaining: prologue register allocation (the original spills `a` and hoists import 0xa800b0 into ebx). |
| 008683B0 | 424 | NM | Miles: VC6 flags fixed the prologue. Remaining: `2*(ia>4)+2` comes out as `seta bl; lea` in the original, seta/inc/shl in ours; the original also keeps 0x2aaa in ebx. |
| 007BF820 | 426 | MATCH | Clean rewrite: natural for loops and plain accumulators (the draft reused the `count` param as an accumulator); byte pun for byte 2. |
| 00735F40 | 442 | NM | `f9c` is a float (draft had int). Separate Vec types with `W_prmw<float>` rows only on the identity matrix fixed the 1.0 store order. Only an esi/edi swap remains. |
| 00515870 | 454 | MATCH | Clean rewrite: V(G,G,G) float ctor; the terrain global is reloaded for each Alt (the draft cached it); nested if-else frustum tests. |
| 00547630 | 463 | NM | RZString inner-dtor model, a `for` loop for m278, `unsigned r2`. 3 scratch-register lines remain. |
| 00738390 | 512 | MATCH | **Real `std::vector<unsigned>`**: `out->clear()` plus `out->push_back(id)`. The hand-written overflow in the draft freed before copying. STLport inlined `_M_insert_overflow` here. |
| 0069EF90 | 525 | MATCH | Clean rewrite: bool return; message IDs 0x99ef1142 before 0x...43 (the draft swapped them); RZString temp with a scoped dtor; `new Grid69(id)` with class op new 0x5e55e0 (object size 0x44). |
| 008698D0 | 562 | NM | Miles: VC6 flags. Draft bug: `f->f1a = 0` goes before the type-15 init call, not after the loop. Single `f = 0` local. Remaining: VC6 register assignment. |
| 004DBAF0 | 579 | MATCH | V(G,G,G); **`const float& d = f6c`** for the two divisions (stops cl turning them into one reciprocal and two multiplies); `bool b24`; the local is a Zone (ctor 0x442640) whose inline dtor destroys a reg sub-object at +0x10 (Zone sized 0x24); `delete x58` through a class operator delete. |
| 004A34E0 | 640 | NM | Clean rewrite (RZString with out-of-line default ctor 0x578390, decal class op new, colour as `C4 : V3 { w }` copied by value). Remaining: slot layout and size (620 vs 640). |

## Reusable rules (cookbook style)
1. **AutoRef local for "found" null tests** (007E68D0, 007E6A00): with a raw `p` (`if(p) AddRef; if (p->Hit()) { if(p) Release; return; }`) cl drops the second null test, because p was dereferenced. `struct AR { T* p; AR(T*q):p(q){if(p)p->AddRef();} ~AR(){if(p)p->Release();} }` keeps it. The normal path still releases with no test when the loop body releases explicitly or `p.p->Release(); p.p = 0;`.
2. **An out-of-line `_M_clear` in a vector member** (0059D700): hand-write the member on `struct V : std::vector<T>` with `void _M_clear676();` declared but not defined. It binds to the original's out-of-line copy.
3. **A pushed `0` held in a callee-saved register across calls = the hi dword of a 64-bit value** (0070DA40). Use an `__int64` param, and hold the first value in an `__int64` local.
4. **x/f twice → `1/f` and two fmuls in ours, two fdivs in the original** (004DBAF0): read the divisor through `const float& d = f6c;`. The aliasing blocks cl's reciprocal CSE.
5. **A local destroyed at +0x10 of the object passed to a call** (004DBAF0): the local is the containing object (ctor out of line); its inline dtor destroys the sub-object. Size the local from the frame.
6. **Identical case bodies as separate `case` blocks** give the original's cross-jump into a shared tail (004E8820). Fallthrough puts the blocks in the wrong order.
7. **Inline element dtors in vector members** (004473F0: `{ Clear(); if (b) free(b); }`; 004470A0: inline `_M_clear`) fix tail merges and missing frees. Copy ctors that zero fields should zero them forward (`b=0; c=0; ...`), not with `a=b=c=0`.
8. **Real `std::vector<unsigned>::push_back` can inline `_M_insert_overflow`** (00738390). Try the real container before hand-writing the overflow.
9. **Mixed 1.0/0.0 identity stores in column order**: `W_prmw<float>` on the identity matrix's row fields only, with a plain Vec type for the other matrix (00735F40, still an esi/edi swap).
10. **cRZString temp model `{vt; Inner s (dtor frees); rc}` with the ctor declared out of line** (0x408480 char*, 0x578390 default) matched 0051C140 and 0069EF90.
11. **Two "both push_back" lists were really `push_front`** (004F10C0): check which node the insert goes before (`[[head]]` = begin).
12. Drafts had real semantic bugs in about 17 of 30:
    - code after return (0054F8A0, 005C0F90, 006E1240);
    - wrong order (006F64F0 Release, 00738390 free before copy, 0073BF10 id read, 004F94C0 f4c--, 008698D0 f1a, 0069EF90 IDs, 0051C140 IDs);
    - wrong offsets (004F94C0);
    - wrong types (00735F40 int for float, 0054F8A0 v);
    - a misread vslot arity (007B6B30);
    - wrong list ends (004F10C0);
    - lost reassignment (006E1240);
    - a cached global that the original reloads (00515870).

## Tools (mine)
work/bt/gm1782_{show,s,k,g}.sh, gm1782_rv.py, gm1782_dis.py, gm1782_sbs.py are copies of gm1775's. gm1782_dl.sh prints the verdict plus a count of raw `+/-` diff lines. That count is truncated with dec.sh output, so use sbs for detail. Variant files: work/bt/gm1782_v*.py.

## Caveats
- The sbs star count is unreliable for functions that store to many globals (008683B0 shows every reloc line as a star).
- 0059D700 and 004DBAF0 rely on declared-only members binding by address (0x676DA0, 0x442640, 0x441a60). keep.py said READY.
