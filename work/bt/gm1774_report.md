# gm1774 report (28 Nov): 30 NEAR game functions, 150–700 B

Result: 11 MATCH (2449 B), 13 improved near misses parked as _nm, 6 not reworked.

## MATCH (all READY via keep.py)
| VA | size | lever |
|---|---|---|
| 00726360 | 158 | Clean rewrite. The loop bounds are for-init locals `for (int i = x-r, e = x+r; i < e; i++)` (and the same for j/e2). Any other bound form spills the outer index. |
| 00583DA0 | 160 | Draft bug: `f24` was at 0x28, not 0x24. The zero fields are float (the immediate `0` stores need no zero register). Named locals `pa, x = -pa->f24, pb, y` before the stores give fld/fchs/fld/fxch. |
| 00728170 | 163 | Real `std::sort_heap` + @place. The element is `{int a; F{float b,c; user copy ctor}}` with an implicit outer copy. A user copy ctor on the whole element gives the wrong base-pointer offset. |
| 006F1450 | 172 | Real `std::vector<bool>::reserve` explicit instantiation + @place (the copy call binds to 0x477E20). |
| 00692E80 | 173 | Clean rewrite as `__uninitialized_copy` of `{int; cRZString; 4 ints}`, using the in-file cRZString model from gm1768 00692F30. |
| 005DADE0 | 186 | Clean rewrite: `operator<<(stream&, const vector<vector<uchar>>&)` with real STL. The inner loop bound is the row count (the matrix is square). |
| 006D0840 | 226 | Real `std::list<AR, A>` with an inline allocate (b20d58 allocator), `out->push_back(AR(item))`. Draft bug: `out` is the 3rd parameter, not the 1st. |
| 004498C0 | 270 | Clean rewrite: an override in a 4th base (this-0x2c = full object). Release pattern via inline `Close(T*&p){ if(p){ p->Shut(); Rel(p);} }`. Written inline in the body it loads into eax and then copies to ecx. |
| 00520AC0 | 270 | Draft bug: the hashtable is at 0x8c, not 0x84. Real `std::string` pair, in-file cRZString message, inline `insert(){ resize(count+1); return insert_noresize(p); }` with a by-value 12-byte result. |
| 0082E8A0 | 293 | Draft plus inline `empty()/begin()/size()` accessors for the final Draw call (gives the reload pattern). |
| 006553A0 | 378 | Inline `VecU::clear(){ char *f = first; char t; last = Erase(last,last,f,&t,0); }` for all 7 vectors. Draft bug: the 4 Unsubscribe ids were in the wrong order. The sbs script masks immediates, so only the raw dec.sh diff showed it. |

## Near misses (dec/gm1774_<VA>_nm.cpp)
Before = list diff_lines. After = sbs `*` lines, or raw dec.sh lines where marked.
- **0053DEB0** (16 → 25 raw). Clean rewrite, no volatile. The recursive call is kept by calling it through a second class with the same method. Remains: the Push char copy shares c's slot (the original has a separate local at +3), s/in edi/ebx swapped, loop rotation.
- **0052F9A0** (17 → 12). Remains: bool r=1 kept in bl across calls with a separate `xor al,al` return. `r=false; break;` gives bl but adds a stack slot.
- **0072A820** (18 → 29 raw, now correct). The draft had 2 semantic bugs: a lost `o->x1` store after a goto, and the flag-2 path never set y1. Remains: register choice and load order in the shared store tails.
- **0064EFE0** (17 → 4). Draft bug fixed: `out->z` must be stored before IsFlat. Value max chain. Remains: the first max(lo,h0) selects a pointer, where the original loads by value in each branch.
- **007D4A80** (18 → 4). Real `std::vector<Prim>`. Remains: scratch register naming in two loads.
- **005A0A90** (18 → 9, unchanged draft). Only `c` is in ebp instead of ebx.
- **0047C510** (17 → 19, size now equal). Draft bug: 0x47c4b0 is a thiscall on m15c with `this` as an argument, not stdcall. Remains: zero register ebp/ebx and the shape of the final vector-release loop.
- **007DE470** (18 → 3). Real static std::string + `transform(tolower)` + vector `==`. Remains: the strength-reduced base pointer is 4 off.
- **0080F4A0** (18 → 17). Clean rewrite. Remains: hi/lo merge. The original uses `and/and/add`. `& 0xffff` gives an xor merge, and `(unsigned short)` gives movzx.
- **0042DDF0** (17 → 14). Ring update via a pointer. Remains: the %12 divisor is in edi (push/pop), plus scratch naming.
- **00750600** (18 → 14 raw). Calls are thiscall on 4 global 8-byte objects (the draft had no ecx), and the draft had code after return. Remains: the bool parameter is kept in bl.
- **004B8D10** (17 → 2 raw). Clean rewrite: the draft had an uninitialised Rect* and junk stores. `cell` is int[3] (V95 uses [0] and [2]), with `Zone *zp = zn` and a global local in the else block. Remains: one lea is scheduled after a push.
- **005346D0** (18 → 14). Draft bugs fixed: fc8 is a float (the draft's int gave fild), an uninitialised `e` was read via volatile, and `e` was used before assignment. Remains: fmul scheduling and eng reload placement.

## Not reworked (draft graded only, out of time)
006FD510 (slot order, list code; try a real std::list), 00832EF0 (spill slot reuse), 007AB7C0 (float temp slots), 007721A0 (register order), 00814CC0. Skipped 006817E0: junk draft for a multiple-inheritance dtor with map/vector/cRZString members that needs a full rewrite.

## Reusable rules (cookbook style)
1. **Loop bounds in the for-init** (00726360): `for (int i = lo, e = hi; i < e; i++)` kept both ends in the original registers/slots. A precomputed `end` local or `i < x + r` spilled the index.
2. **Float fields that receive literal 0 stores** (00583DA0): the original stores immediate 0 and tests pointers with `test reg,reg`. With int fields cl keeps a zero register. Named float locals for computed values, written before the struct stores, reproduce the fld/fchs/fxch order.
3. **Base-pointer offset in strength-reduced element loops depends on the element type's shape** (00728170). `{int a; Sub{float b,c; user copy}}` matched where `{int a; float b,c}` with a user copy ctor was 4 bytes off. Try splitting the element into sub-structs when only the base offset differs.
4. **Real STLport members for whole functions:** `vector<bool>::reserve` (006F1450, 172 B) and `list<AR,A>::push_back(AR(x))` (006D0840) matched outright.
5. **A shared release helper as inline `Close(T*&)`** (004498C0): `if (p) { p->Shut(); Rel(p); }` loaded straight into ecx, while inline body code went through eax.
6. **Hashtable insert as an inline `insert()`** returning `insert_noresize(p)` by value (12-byte pair) removes a `this` spill (00520AC0).
7. **Inline `clear()` with a named `first` local** fixes argument register order for a repeated out-of-line erase call (006553A0).
8. **Inline accessors (empty/begin/size) reproduce reloads** in a final `if (!v.empty()) Draw(v.begin(), v.size()>>1)` (0082E8A0).
9. **Masked side-by-side scripts hide immediates.** 006553A0's sbs was clean while the raw diff showed swapped push immediates. Always read the raw dec.sh diff before giving up on a "clean" sbs.
10. **Drafts again had real bugs in about 12 of 30:**
    - wrong offsets (00583DA0, 00520AC0);
    - wrong param order (006D0840);
    - wrong constant order (006553A0);
    - wrong field type (005346D0 fc8);
    - uninitialised reads (005346D0, 004B8D10);
    - stores lost after goto (0072A820);
    - code after return (00750600);
    - missing thiscall object (00750600, 0047C510);
    - a store placed after a call (0064EFE0).

## Tools (mine)
- work/bt/gm1774_v.py: runs a variant file (`//--- name` blocks) and prints the verdict and the raw diff line count.
- work/bt/gm1774_mk.py: builds a variant file from a base file with @@KEY@@ placeholders.
- work/bt/gm1774_x.py: extracts a variant to dec/gm1774_VA.cpp.
- work/bt/gm1774_s.sh and gm1774_k.sh: grade/sbs and keep+record.
- work/bt/gm1774_sbs.py: copy of gm1770's. It masks immediates, so trust the raw diff.
