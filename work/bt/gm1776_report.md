# gm1776 report (28 Nov): 30 NEAR game functions, 150 to 700 B

Result: **14 MATCH (4,130 B)**, 11 improved near misses parked as `_nm`, 5 left unchanged (notes in fndb).

## MATCH (dec/gm1776_<VA>_m.cpp, keep.py READY)
| VA | size | lever |
|---|---|---|
| 0054AA30 | 166 | real `std::vector<T*>` `size()`/`[]` loop. The draft read uninitialised u/v; `char u = -1, v = -1` gives `or al,0xff` |
| 0047EA40 | 169 | STLport `__introsort_loop` shape, a twin of gm1769's 00612E00 (same callees) |
| 005CE4D0 | 174 | real `vector<16-byte POD>::reserve` explicit instantiation + `@place` |
| 005D9050 | 196 | map::operator[]: inline pair ctor/dtor, tag temporary by const& (lands in k's dead slot), `It2` with a user copy ctor, `Insert` returns `It2` by value into a block-scoped `r`, named `end` local for the head compare |
| 004A4760 | 205 | hashtable `erase(key)`: vector-like bucket `size()`, unsigned return (the draft returned short), and an **inline `Eq(node,key)` helper**, which removed our loop-alignment pad and fixed the tail block order |
| 0050C8B0 | 212 | `__stdcall` (the draft used fastcall); `return r` was missing; an **unsigned param passed to `find(const int&)`** makes a temp in the param slot; t as one expression |
| 006D0010 | 226 | real `std::list<AR, Alloc>` with a lazy-init `allocate()`, `push_back(AR(item))`; the draft had the params swapped (out is the 3rd) |
| 004F9150 | 250 | full rewrite: `std::list<T*,GAl>` `front`/`pop_front`/`swap`, cached `end()`, inline AutoRef `op=`/`Reset`, a `AR &s = m10` ref local (fixed the reload order) |
| 00440DD0 | 296 | the draft called the loaders in the wrong order (c0,fc,e8,d4 instead of c0,d4,e8,fc). Rewrite + `s_a4 = S4(b.a, b.b, b.c, d)` 4-arg ctor temp with d as a named local (gives the `lea ebx` dst pointer and the late `b4.d` store) |
| 008027D0 | 299 | real `vector<E>::_M_insert_overflow` explicit instantiation + `@place`; E = 3 smart-pointer members, **each with its own user copy ctor** (one class-level copy ctor scheduled the copies differently), out-of-line dtor |
| 00433D70 | 311 | dtor: rb-tree clear + header free as an inline member (keeps this in edi), STLport store order (left, root=0, right, count) |
| 00484700 | 328 | the draft had code after `goto`; one block-scoped `Fn48` per branch (each lands in a different dead param slot) + duplicated tail |
| 005E37F0 | 356 | volatile-free rewrite + a named local for the global manager before `GetXZ` |
| 00554D20 | 381 | the draft called deque `clear()` after the loop (the original calls it before reading the count); fix + `Dq55 &q = dq` ref local |

## Near misses (dec/gm1776_<VA>_nm.cpp, top comment says what remains)
- **007B5CA0**: clean rewrite, size now exact (163; draft 173 with volatile). Remains: o1/o2 load order and rect copy scheduling.
- **005BD9B0**: draft bug fixed (j++ belongs after the copy); 16 lines → 2 (one swapped edi/ebp reload pair).
- **006639A0**: the parameter is a by-value cRZString model; `&x != this`; base `operator=` without the null check. Remains: the original hoists s._M_start into edi.
- **00745800**: clean rewrite (the draft had code after return). Remains: else-branch register names and the original's loop-alignment padding.
- **0046D420**: only the 16-byte d8 copy differs (the original keeps src/dst pointers in registers).
- **0080F340**: volatile-free; size 343 vs 349 (draft 351). Remains: the lo&0xffff merge codegen.
- **005F4BA0**: a real virtual base replaces the draft's volatile vbt read. Remains: the original computes the vbase pointer twice.
- **007ECF60**: clean rewrite of generator junk. Remains: a vptr-vs-object spill choice in one vcall pair.
- **0080F760**: `ok = 1` moved to the block start (fixes layout). Remains: edi is pushed at entry (the original pushes it inside the block).
- **00455330**: draft bug fixed (it allocated the list node before the lazy allocator init); size exact. Remains: the cached `end()` stack slot.
- **004C0090**: inline vector accessors. Remains: `_M_start` reuse in the first loop, alignment nops, global-load scheduling.

## Unchanged (fndb notes recorded)
- **0055BCF0**: slot order of e/v/x. The source of the 8-byte frame alignment is unknown; `align(8)` variants did not help.
- **005A08E0**: ebx (args) is pushed at entry; the original pushes it after the first throw block.
- **00678D80**: real STLport `insert_unique(pos,v)` inlines every compare and iterator ++/-- (669 B vs 603). The original calls 0x5d17c0/0x6809e0 and the out-of-line compare 0x6763a0 for 2 of the 7 compares, so the inlining budget differs. `std::less` + inline `operator<` gave the same result.
- **007D9DF0**: placement of the false-return block and the hold-pointer register; none of 3 control-flow forms helped.
- **0071BE50**: inspected only (619 B of generator junk with volatile/W_addr). It needs a full rewrite; out of budget.

## Reusable rules (cookbook style)
1. **An inline equality helper removes a spurious loop-alignment pad** (`jmp; lea ecx,[ecx]`) and fixes tail block order in hashtable erase loops: `inline bool Eq(const N*n, const K&k){ return n->a==k.a && n->b==k.b; }` (004A4760). The opposite case is open: the original pads and we don't (00745800, 004C0090).
2. **Unsigned/int mismatch makes a temporary in a dead parameter slot**: `eax=param; maybe eax=4; mov [param slot],eax; push &slot` came from an `unsigned` param passed to `find(const int&)` (0050C8B0).
3. **Byte local set to 0xff with `or al,0xff`**: a `char` local initialised with -1, not `unsigned char` 0xff (`mov al,0xff`) (0054AA30).
4. **One user copy ctor per smart-pointer member**, not one on the element: the `a=o.a; if(a) inc; b=o.b; ...` interleave in `_M_insert_overflow` (008027D0).
5. **A "copy then late store" pattern** (`b.d = f(); a = b;` where the original keeps d in eax and stores b.d after the 3 copied fields) = a named local + a 4-arg ctor temp: `int d = f(); b.d = d; a = S(b.a,b.b,b.c,d);` (00440DD0).
6. **A struct returned by value through a hidden pointer lands in a dead param slot**. Wrap it in a block: `{ It r = Insert(It(n), &p); n = r.n; }` (005D9050).
7. **A reference local fixes reload order after an inline AutoRef assign**: `AR &s = m10; c->m10 = s; ... s.Reset();` (004F9150). `Dq &q = dq;` keeps `this+off` in edi for deque push_back loops (00554D20).
8. **Re-read guard**: if the first test uses `p[0x103]` and a later reset uses `*pw` (pw = &p[0x103]), cl keeps the reset reload; testing `*pw` both times lets cl delete the reset (007ECF60).
9. Drafts again had real bugs in about 12 of 30: uninitialised reads (0054AA30), j++ in the wrong place (005BD9B0), wrong call order (00440DD0), clear() in the wrong place (00554D20), allocation before init (00455330), missing return (0050C8B0), swapped params (006D0010), wrong call convention (0050C8B0), code after goto/return (00484700, 00745800), ok set in the wrong place (0080F760), wrong rb-tree store order (00433D70).

## Caveats for the integrator
- 005CE4D0 and 008027D0 instantiate STLport members. Their COMDAT callees (`__uninitialized_copy`/`_fill_n` at 0x637E20, 0x802450, 0x8024A0) are referenced but not @placed: tsweep found no unique placement. keep.py said READY; confirm that they bind.
- 006D0010: `G230L_Hold::~G230L_Hold` and `G230L_List::Clear_00411D70` are declared-only (bound by address, 0x411870 / 0x411D70).

## Tools (mine)
work/bt/gm1776_rv.py (replacement-variant runner copied from gm1769; its metric counts sbs `*` lines, which over-counts reloc-only lines for table-heavy code such as 0080F340, so check the raw dec.sh diff), gm1776_s.sh, gm1776_k.sh, gm1776_g.sh, gm1776_sbs.py, gm1776_dis.py.
