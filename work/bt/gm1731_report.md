# gm1731 report: 30 NEAR sched/order game functions

Result: **17 MATCH** (1658 B, all READY through keep.py, dec/gm1731_<VA>_m.cpp), 13 not improved.
Two extra uncovered STL helpers also place from these files: `_Rb_tree::insert_unique(pos, v)` at 0x706040
(642 B, from 007074D0_m) and `_M_lower_bound` at 0x4DC760 (64 B, from 004DE0C0_m).
None of the best files matched on recompile. Variant runner: work/bt/gm1731_var.sh (parallel, via tools/dec.sh);
substitution helper work/bt/gm1731_sub.py; original disassembly dump work/bt/gm1731_dis.py.

## MATCH

| VA | B | before | lever |
|---|---|---|---|
| 0082BD30 | 87 | 4 | `Ref hold(p); pl->push_back(hold);` on a `std::list<Ref> *` member (the list sits behind a pointer at +0x20), Ref with AddRef copy ctor and Release dtor |
| 00603580 | 89 | 2 | the three trailing fields (tag 0x2026960b, a, b) as a sub-struct with a ctor init list `k(a, b)` (R03/gm1721 rule 5) |
| 00490C10 | 90 | 2 | real STLport `vector<E>::vector(size_type)` + @place. E = {int a,b} with ctor a(0),b(0) **and a user copy ctor** (without it the fill loop differs: 27 lines) |
| 005F2DD0 | 92 | 2 | real `vector<unsigned long, HeapAlloc>` copy ctor + @place; custom allocator whose `allocate` is `g_heap(0xB62608).Alloc(n*4)` (0x5B9FC0) |
| 007B2340 | 93 | 6 | QI out pointer is a fresh local (lands in the dead param slot, R17); call on the param directly |
| 00516010 | 96 | 2 | real `std::vector<unsigned long>` member: `n = v.size(); f90 = n > 1 ? v[Rand(n)] : v.front();` then `f94 = 0` after the if |
| 007074D0 | 98 | 2 | real `std::map<K{int a,b}, int, lexicographic less>::operator[]` + @place |
| 00740890 | 98 | 6 | clean thiscall rewrite: `int x = r->x0; int i = y*w + x; for (; x <= r->x1; x++, i++) cells[i].a = .b = .c = 0;` (0x24-byte cell) |
| 004F19E0 | 99 | 2 | clean dtor: four `std::vector<int>` members + two ref holders with inline Release dtors |
| 00459E80 | 100 | 2 | copy loop in STLport `__copy` form: `for (int k = o.e - o.b; k > 0; --k) { *p = *s; ++s; ++p; }` |
| 004DE0C0 | 100 | 2 | real `std::map<K{schar a,b}, unsigned, Lt(b then a)>::operator[]` + @place |
| 0057D930 | 101 | 4 | real `std::list<T20>::_M_fill_insert` + @place; T20 = 4 ints + ref pointer (AddRef in copy ctor) |
| 00605CC0 | 101 | 2 | it is a ctor, not Init(): real `std::vector<cSC4Automaton*>` + `std::list<int>` members, `sub(4)` member ctor (0x88FEDF), six global copies in the body |
| 0086BBE0 | 101 | 2 | VC6 route (`// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl`), best body unchanged (nop padding, gm1721 rule 2) |
| 005172D0 | 103 | 4 | real `std::list<Q*>` member: `std::find`, `++nx`, compare with `front()`, `--pv`, `l.erase(it)`, `q->Release()` |
| 0075CE60 | 103 | 4 | clean rewrite of a volatile-junk draft: `for r { int base = r*cols; for c { verts[base+c].u = s*x; .v = s*z; } }` |
| 007B3B60 | 107 | 2 | real STLport `vector<T>::vector(size_type)` + @place (T = {I* p; bool b}, ctor p(0), AddRef copy ctor) |

## Not improved (best file still best; levers recorded in fndb)

| VA | diff | what remains / tried |
|---|---|---|
| 00811BB0 | 2 | vptr store one slot early (before `push edi`). Tried base class, virtual dtor, init lists, x34 position, raw pointers, real std::vector member |
| 005EC570 | 2 | `inc ecx` early. Note: the best file has the wrong semantics (k=1; k++ first gives u=((2+1)>>1)); the original is u=((k+1)>>1), v=k>>1, then k++. Every true-semantics form CSEs k+1 (33 lines); k=0 pre-inc 8; k-1 forms 6 |
| 00676110 | 2 | `test esi,esi; jne` null check before a virtual-base conversion. A real virtual base, `!p` or `==0` makes cl drop the test (p already dereferenced): 8; `!(p > 0)` gives ja (2) |
| 005C87A0 | 2 | local string without the 4.6.0 zero stores. Class models: 6 (c store before the byte store) or 16 (aliasing); in-file cRZString 28 |
| 00602F10 | 2 | `xor ebx,ebx` one late. Sub-struct ctor (the 00603580 fix) does not help here |
| 00794430 | 4 | fEC store must precede the vptr store. Body/init-list mixes: 7-14 |
| 004F7C50 | 4 | final `fld a; fadd [p]` order: every add form gives `fld [p]` first |
| 004BC3B0 | 4 | element copy stored to stack before the `f != e` test. Real vector push_back: 33; other hand forms 25-33 |
| 00581F80 | 6 | the 1.0f diagonal stores interleave per column. Mat3/Vec3 sub-structs with inline Ident(): 6-8 |
| 004C3860 | 2 | `lea ecx,&it` before `push p`. Five forms all 2 |
| 0072A1C0 | 2 | b's store into the dead param slot comes after the push. b-then-a order is needed; nothing moves the store |
| 004FA1F0 | 2 | R28 late `push edi`. No form moved it |
| 00778220 | 4 | primary vptr store must sink below the member stores. Init list, sub-struct, third data base, empty base, novtable: all 4+ |

## Reusable rules (cookbook style)

- **"inlined allocate" STL hint on a ctor/copy ctor: it is often a real STLport vector member.** Symptom: a function named like `X::X(unsigned)` or `X::X(const X&)` that zeroes three pointers, allocates, sets start/finish/eos, then fills or copies. Fix: `template std::vector<T[,Alloc]>::vector(unsigned int);` (or the copy ctor) + `// @place`. The element's copy semantics decide the fill loop: a user copy ctor gives the null-checked `_Construct` loop with one zero register (00490C10), and a ref-counting T gives the out-of-line `uninitialized_fill_n` call (007B3B60). A custom allocator is a small template with `rebind` whose `allocate` calls the game heap (005F2DD0). Fixed 00490C10, 007B3B60, 005F2DD0.
- **map::operator[] drafts: instantiate the real member.** A `lower_bound` + compare + `insert(it, value_type(k, T()))` body is `std::map<K,V,Less>::operator[]`. Write the key's less functor in the same compare order, then add `template V &M::operator[](const K &);` + @place (get the name from tsweep). It also places the uncovered `insert_unique`/`_M_lower_bound` helpers. Fixed 007074D0 and 004DE0C0.
- **list idioms are real std::list.** `_M_fill_insert` (0057D930), an inlined push_back through a list pointer member (0082BD30), and find + erase (005172D0) all matched as plain STL calls.
- **Drafts named Init() that return this can be ctors.** If a draft returns `this` and stores 0 into containers, write it as a ctor with real container members and member ctors (00605CC0).
- **Two levels of index loops: name the row base or the running index** (`int base = r*cols;` 0075CE60; `int i = y*w + x0; ... i++` 00740890). Dropping those names gives a different loop shape.
- **Copy loops in STLport `__copy` form** (`*p = *s; ++s; ++p;` with a count loop) fix src/dst increment order (00459E80).
- **0x86xxxx with nop padding: VC6 route first** (confirmed again on 0086BBE0).

## Notes
- check.py printed transient FileNotFoundError tracebacks on several ep1/place/src/*.map files during the baseline run (an integration in progress). The verdicts were unaffected.
- 00740890 came from the multi-function file dec/d28_0073C980_nm.cpp; its sibling functions were not touched.
- 004F19E0_m's vtable reference is masked and not placed (the same as other dtor matches).
