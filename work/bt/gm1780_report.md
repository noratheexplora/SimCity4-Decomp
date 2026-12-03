# gm1780 report: 30 NEAR game functions (28-29 Nov)

The list is work/bt/gm1780_list.tsv (~7.9 KB, 20 diff lines each).

Result: **10 MATCH (2411 B)** and 20 near misses parked as `dec/gm1780_<VA>_nm.cpp`. Each near-miss file starts with a one-line note saying what remains. Every lever was recorded in fndb.

## MATCH (all READY via keep.py)
| VA | size | what fixed it |
|---|---|---|
| 00740690 | 191 | Clean rewrite. The draft used `y+1` and never did `y++`. `k = w*y + r->x0` sits before `for (int x = r->x0; ...)`. |
| 004BDFD0 | 196 | Clean rewrite. The draft had code after return in case 2. Case 2 is a 16-byte struct copy `*(R4*)d = *(R4*)s`, which gives the ecx/edx/eax register set. |
| 0068D030 | 220 | The draft had wrong node offsets and an uninitialised argument. Real `std::list<{x,y,w}>` with `empty()`, `size()`, and `begin()` advanced k times. |
| 0079F9A0 | 227 | Real `std::vector<unsigned long>` members, `size()`/`operator[]` in the loops, and a bool `BaseWrite` tail call. |
| 006E1A00 | 229 | Real `std::list<O*, A6E4>` using gm1737's allocator template, cached `end()`, `out->push_back(o)`. |
| 0060D8B0 | 230 | Real `std::hash_map<unsigned short, R*>`: `h->find(key) != h->end()`, then `h->erase(key)` through `HM *h = &ht`. The key is `(uchar)cx << 8 \| cz`. |
| 0073BB20 | 245 | Real STLport `vector<slist<int>>::_M_insert_overflow`, explicit instantiation plus `@place`; tsweep found 1 unique placement. 0x736440 is slist `_M_insert_after_range`. |
| 007E8A90 | 248 | The draft never released the AutoRef. An AR local with a dtor, plus `else { o->Set(0); return; }` inside `if (Q)`. The dtor is duplicated per return and the pushes come up front. |
| 00545500 | 297 | The draft had code after return. Real `std::list<{unsigned, float}>` with `push_back(E(k, 0.0f))` x3. Typed members replace the `char*` FLD casts, which had blocked load hoisting. |
| 0055F7B0 | 328 | `p->f60 = (unsigned)(t < 5 ? (len-0.01f)*2000 + f60 : t*((len-0.01f)*2000) + f60)`: the compare comes before the arithmetic and the conversion tail is shared. The volatile was removed. |

## Near misses (dec/gm1780_<VA>_nm.cpp)
- **00681CE0** (187 B): 26 -> 6 lines. `map<cRZString,Ref>::operator[]` with the in-file cRZString model, a named Pair in a block, and `It r = Ins(); it.n = r.n`. Only the 3 pair-ctor stores are scheduled early.
- **004B69D0** (187/207 B): 18 -> 12. Named `l`, `b` locals fixed the argument order. Remaining: the original keeps end2 and the iterator tag both in the dead `__x` slot (open problem: tag at a live slot).
- **004712E0** (210/216 B): 17 -> 11. gm1542's forced-inline `_M_allocate_and_copy` plus a named `__false_type` tag. The tag still gets its own slot.
- **0076F160** (220 B): 23 -> 2. Real ctor with raw-vptr bases V0/V1, a memset `RA[5]`, and real `list<int>`/`map<int,int>` members. Only the placement of `add esp,8` differs.
- **005FF420** (226/228 B): 18 -> 1 real line. The draft swapped f3's parameters. `return FUN(s) && (Rd(s), !f18())` reproduces the mixed al/eax returns. Remaining: `cmp al,bl` against `test al,al` (open, same as 007C27A0).
- **007C5000** (227/231 B): the draft is semantically wrong (o and d uninitialised). The correct rewrite scores worse on sbs (35 against the draft's 18). The zero-vector store schedule is unsolved.
- **006B1880** (259 B): 22 -> ~5. Raw base vptr stores, and data in a forceinline base-ctor body with the chain stores `m48 = m3c = m38 = 1; m34 = m30 = 1.0f`, give the exact store order. Remaining: constants and pushes are hoisted above the derived vptr stores.
- **00637A80** (262 B): the call order is fixed and a memset-ctor temp removes the ebp zero register. With `+ 1.0f` the text is identical but `fadd` is dword, not qword (1 byte). The exact double form moves `mov ecx,edi` (3 lines).
- **004FD790** (268 B): clean rewrite without volatile, sbs 28 (the draft scores 21 but only with a volatile). The original keeps pos in ebp, spills `this`, and puts `i` in pos's home slot.
- **00705E90** (285/269 B): the code is identical. Only the frame layout differs: the original has 5 slots including an unused one.
- **00691D00** (298/284 B): real `vector<C3Obj*>` (binds 0x45D4F0/0x51CA60), map and set. Only slot packing remains (end() in the dead key slot, tag in the out slot).
- **0057F090** (233/223 B): the draft added amt through the end node. Real list plus push_back. The found block placement differs.
- **005C4C80** (298/296 B): Ghidra draft rewritten with the cRZString model; the strings `" "`, `"\""` and `"\t"` were read from the binary. `bool quoted = false` declared before Find fixes the register allocation (41 -> 15 sbs).
- **0055DBE0** (304/302 B): 24 -> 3. A real virtual base gives the Release thunks; the draft's Clr also cleared a local copy instead of the member. Remaining: the 3rd release uses eax instead of ecx.
- **00517880** (317 B): only shrink-wrapping remains (the original pushes all registers before `if (c)`).
- **0055AAD0** (327 B): fixed the uninitialised id; `if (sub != 2) ok = false; else ok = FUN(s);` gives the original epilogue. Remaining: the tag shares the s slot with ok (open).
- **0055F7B0**: MATCH, see above.
- **006C5210** (330 B): 19 -> ~6. Clean, `Get(char)`. Remaining: scratch register order and one odd +4 read of the vptr spill.
- **00419D60** (333 B): 18 -> 3. The draft had the wrong f58 offset (0x38) and swapped S11/S64. Remaining: the `o = r.obj` load goes into ecx and is then copied to esi.
- **00811130** (326/333 B): the draft looped forever after `Stop()`. The clean version folds `idle` into control flow; the original keeps it in memory with an unrotated loop.
- **006A31F0** (383 B): only the stack slot of the float temp differs (the original reuses the comparator's x parameter slot).

## Reusable rules (cookbook style)
1. **Drafts had real semantic bugs in about 17 of 30:**
   - code after return (004BDFD0, 00545500);
   - missing loop increment and wrong `y+1` (00740690);
   - uninitialised reads (0055AAD0 id, 007C5000 vectors, 0068D030);
   - wrong offsets (0068D030 node, 00419D60 f58);
   - swapped parameters (005FF420 f3);
   - wrong call order (00637A80, 00419D60);
   - Clr on a local copy (00681CE0, 0055DBE0);
   - missing AutoRef release (007E8A90);
   - no return after Stop (00811130);
   - amt added through the end node (0057F090).
2. **AutoRef local plus `else { x; return; }` inside the main if** gives the duplicated dtor-and-epilogue blocks and the early callee-saved pushes (007E8A90). This partly answers gm207's shrink-wrap note.
3. **Typed members instead of `*(T*)((char*)this+off)` casts.** The casts make cl assume aliasing, which blocks hoisting a member load above stores (00545500).
4. **A bool computed by `if (c1 && c2) b = true;` with `bool b = false` declared before the calls** moves the bool's live range and frees edi for an earlier temp (005C4C80, register set 41 -> 15).
5. **A shared conversion tail across a ternary**: `(unsigned)(c ? A + f : B + f)`, with the common subexpression written in both arms, puts the compare before the arithmetic. cl hoists the CSE after the fcomp and tail-merges the fild/ftol (0055F7B0).
6. **Base vptr stores that are later overwritten survive as raw stores in base ctor bodies.** Data members that are stored out of declaration order can live in a forceinline base-ctor body that uses chain assignments `a = b = c = K` (006B1880).
7. **`memset(this, 0, sizeof *this)` in a ctor gives a local `xor reg,reg` zero.** It stops cl from CSE-ing a callee-saved zero register (00637A80, 0076F160).
8. **The 0x736440 copy helper is slist `_M_insert_after_range`**, and the vector element type is `std::slist<int>`. tsweep then confirms the whole `_M_insert_overflow` (0073BB20).
9. **Vptr at 0 plus vbptr at +4 release thunk** (`mov ecx,[p+4]; mov edx,[ecx+4]; lea ecx,[edx+p+4]`) = `struct MI : virtual IUnk { virtual m0(); }`, then `p->Release()` (0055DBE0).
10. **Real STLport `vector<T>::reserve` inlines `_M_allocate_and_copy` only for some element sizes**: it does for sizeof 12, 20 and 24, but not for 16, 32, 36 or 40 (004712E0).

## Caveats for the integrator
- 0060D8B0 instantiates `hashtable<ushort,...>::erase(const key&)` (called at 0x710910). keep.py said READY, but no PLACE line was printed for it, so confirm it binds.
- 0073BB20 instantiates STLport COMDAT callees (`__uninitialized_copy`, `_Destroy`, slist range insert). Only `_M_insert_overflow` is `@place`d.

## Skipped
None. Every function got at least one real attempt.

## Tools (mine)
- work/bt/gm1780_rv.py: replacement-variant runner, copied from gm1776. Its count is sbs `*` lines including reloc-only lines, so check the raw dec.sh diff.
- work/bt/gm1780_s.sh, gm1780_k.sh, gm1780_g.sh, gm1780_sbs.py, gm1780_dis.py: copies of gm1776's scripts.
- work/bt/gm1780_rzs.h: the in-file cRZString model.
