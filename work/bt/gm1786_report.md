# gm1786 report (29 Nov): 30 NEAR functions, 25–26 diff lines, ~10.6 KB

Result: 14 MATCH (4,899 B), all READY via keep.py. 14 improved near misses (_nm). 1 tried with no gain. 1 skipped.

## MATCH (dec/gm1786_<VA>_m.cpp)
| VA | size | lever |
|---|---|---|
| 0080D840 | 264 | Rewrote with a real `std::map<unsigned, IOrd*>` iteration. Arity fix: `SetOrdinance(GetID(), bool)`. The draft had `GetID(bool)`, but the pushed bool belongs to the outer call. |
| 004B0A00 | 277 | Real `std::hash_map<unsigned, LA>::find`. The draft had the buckets at 0x28; they are at 0x2c. Also `P(float,float,float) { x=a; y=b; z=c; }`. |
| 00586EF0 | 277 | Real `hashtable<string,...>::equal_range`, instantiated through `hash_multiset<string>::_Ht` (`#define private public`) + @place. |
| 005A4820 | 283 | Real `vector<RP>::_M_fill_insert` + @place. Element: copy ctor calls AddRef 0x5AF940, dtor calls Release 0x5B1C80, operator= is declared only. |
| 00735120 | 290 | Clean rewrite. The draft was Ghidra output with unaff registers. Vslots had to be recounted: the sbs output hid the slot differences, the raw dec.sh diff showed them. |
| 0057B500 | 306 | Real `std::list<It*, A>` with the lazy 0xB207E4 allocator (the R28 pattern). Also `SB(a,b)` ctor, `r = true` at the end of the loop body, and a bool return (the draft name returned short). |
| 004B3B40 | 314 | Clean rewrite. Node = {vector<vector<int>>, vector<int>, list<int>} with an inline pool `operator delete`. Loop: `Node *d = p; Remove(d); p = p->next; delete d;` |
| 0048A690 | 333 | Real `hash_map<unsigned,HCfg*>` find/insert/erase + `hash_set<unsigned long>` + `vector<unsigned long>`. `hash_set<unsigned>` gave a WRONG: it binds the framework copy at 0x897CB2. |
| 00648D10 | 380 | Loop arg as a named local: `int v = *src;` with `for (i = 0, src = p->a8; i < 4; i++, src++)`. |
| 00653A00 | 380 | Same fix as 00648D10 (twin function). |
| 006B91D0 | 385 | Rewrite on a real `std::list<Zone*>`. The draft had the list at 0x28 (it is at 0x30), target misplaced, and a Clamp taking bool. An inline `Pos(v)` + `Clamp(int&)` keeps both `< 0` tests. |
| 007F06B0 | 389 | Real local `std::map<unsigned, Item*>`. The draft's clear loop never advanced (infinite loop). `(*it).second` is read twice. |
| 0041E000 | 433 | Real `std::list<RP>` (AddRef/Release element) + `std::set<Adv*>` clear / operator= / rbegin..rend push_back. A declared-only `_Rb_tree<...>::_M_erase` specialization keeps the out-of-line call to 0x40E050. The first loop caches `end()`. |
| 0065A3F0 | 588 | The flip table DAT_00aaab9c is `bool[]`. The draft's `unsigned char` + `!= 0` gave cmp/setne. |

## Near misses (dec/gm1786_<VA>_nm.cpp, first line says what remains)
| VA | before → after | what remains |
|---|---|---|
| 0053F940 | raw 24 → 14 | Real `vector<E12>::insert` + @place. x_copy stays in ebp; the original spills it to the stack. |
| 00742A00 | uninit `i` fixed; raw 19 → 21 | No plain loop form unrolls in cl, so the 4x unroll stays hand-written. Remaining: edi/ebp swap. |
| 008058D0 | 14 → 14 star | Real `__adjust_heap` reproduces the original's inlining. Only the frame differs: the tags sit in the live `len` slot. |
| 00671AE0 | 20 star (268 B) → 18 (282 B) | Hand `_M_copy` on a `_String_base` model. Only stack offsets differ: the min() pointer sits in the dead x slot. |
| 007BD9A0 | raw 30 → 20 | Two string models; size is now exact. A `push 8` is scheduled differently. |
| 0056F510 | size 322 → 344 (exact) | GetPos wrote a temp instead of `a`, and the dx/dy/dz order was wrong; both fixed. Only the cell-local slot order differs. |
| 007BA420 | junk → 349 B (exact), raw 16 | A tag sits in the live `out` slot; zero-store scheduling. |
| 007440C0 | conditional stores fixed; 351 B (exact), raw 30 | The draft's min/max stores were conditional; the original always stores. Remaining: register choice (r kept in eax). |
| 005BB6A0 | raw 22 → 4 | Real hash_map + `std::find` + `vector::erase` + an `align(8)` iterator wrapper. One reload is ordered differently. |
| 00551300 | raw 20 → 21 | Order bug fixed (it subtracted before copying). The z value is forwarded straight into the subtraction in the original, not in ours. |
| 006F8710 | 400 → 406 B (exact), raw 20 | eff2 read `info.x`; it should read `info.a`. `info.a = 0` sat after the returns. Remaining: scratch registers. |
| 007ECDA0 | 25 → 18 star | The `if (r)` test was dead code after the return; it now wraps the try. Frame 0x64 vs 0x48, and the try-exit tails are merged in ours. |
| 005655D0 | raw 26 → 14 | St fields are at 0x24/0x28; `p[2]` was used before it was set; b/a store order. |
| 00526720 | raw 26 → 18 | The `p == sit` test was after the body. Also an `Xf(v)` ctor and a float `V3()` ctor. The original keeps a dead m[3] init loop that ours removes; edi/esi swap. |

- 006D8710: no gain from the `g+g+1` bool form, an `int dir`, or the `*d -=` variants. No nm file.
- 00425A80: skipped. It uses a custom convention (this in esi, x in eax, one stack arg, plain `ret`), so it only matches inside its caller's file.

## Reusable rules (cookbook style)
1. **Declared-only explicit specialization of a class-template member keeps an STL helper out of line.** Example: `namespace _STL { template<> void _Rb_tree<K,V,_Identity<V>,less<K>,allocator<V> >::_M_erase(_Rb_tree_node<V>*); }`. It works for set::clear's `_M_erase` (0041E000).
   - The member-template form ICEs cl 7.1: `template<> template<> basic_string::_M_range_initialize<char*>` (00671AE0).
2. **A pushed constant before an inner vcall can be the outer call's argument.** The tell is a spill read at an "impossible" offset: the push was not consumed by the inner call (0080D840: `SetOrdinance(GetID(), false)`).
3. **Getting at an STL member's internal typedef:** `#define private public` before the include, then use `hash_multiset<T>::_Ht` / `map::_Rep_type`. That lets you explicitly instantiate `equal_range` / `_M_copy` and @place them (00586EF0).
4. **A conversion element type means push_back of a temp.** If a list's element is a smart pointer with a `T*` ctor, `list.push_back(*rit)` from a `set<T*>` gives the original's AddRef(temp) / AddRef(node) / Release(temp) sequence (0041E000).
5. **A function-pointer loop arg as a named local plus a comma-for** (`for (i = 0, src = p; ...; i++, src++)`) fixed the loop register and xor-placement order in two twins (00648D10, 00653A00).
6. **Duplicate `< 0` clamps that cl merges:** split them into an inline value helper `Pos(v)` and an inline `Clamp(int&)`. Both tests then survive (006B91D0).
7. **A byte table read as `mov cl, [tbl+i]` into a bool field = `extern bool tbl[]`.** `unsigned char` + `!= 0` gives cmp/setne (0065A3F0).
8. **An `and esp,-8` frame with a hash_map erase:** pass a `__declspec(align(8))` copy of the iterator to `erase` (005BB6A0).
9. **Drafts had real semantic bugs in 20 of 30:**
   - wrong offsets: 004B0A00, 006B91D0, 005655D0, 0048A690;
   - code after return: 007ECDA0, 00526720, 006F8710;
   - wrong arity: 0080D840;
   - uninitialised reads: 00742A00;
   - infinite or broken loops: 007F06B0, 005BB6A0;
   - wrong field or variable: 006F8710, 0056F510;
   - order bugs: 00551300, 005655D0;
   - conditional vs unconditional stores: 007440C0;
   - wrong types: 006B91D0 Clamp(bool), 0065A3F0.

## Caveats for the integrator
- 00586EF0 emits our own `_M_bkt_num_key` COMDAT; the original calls 0x51C9B0. 0048A690, 005A4820 and 005BB6A0 also leave STL helper COMDATs whose originals are at other VAs. keep.py said READY for all the matches.
- 0057B500's name changed from a short return to bool (`?Go@T_X@@QAE_NHH@Z`). 004B3B40 is now `?Clear@Grid4B3@@QAEXXZ` (thiscall, which is the same code as the old fastcall name). 005A4820, 00586EF0 and 0041E000 carry STL-mangled names.

## Tools (mine)
- work/bt/gm1786_{s,k,g,show,dl}.sh and gm1786_{dis,sbs,rv}.py are copies of gm1782's.
- work/bt/gm1786_ed.py replaces text exactly and handles CRLF files.
- work/bt/gm1786_syms.py lists the defined symbols in an obj (to get mangled names for @place).
