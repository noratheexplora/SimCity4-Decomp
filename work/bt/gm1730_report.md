# gm1730 report: 30 NEAR sched/order game functions + ws2_32 thunks

Result: 26 of 30 MATCH, plus 13 of 13 thunks. Every file came back READY from tools/keep.py (dec/gm1730_<VA>_m.cpp, dec/gm1730_thunks_m.cpp). 4 functions are still unsolved and got no _nm file, because none of them beat its best file.
Variant runner: work/bt/gm1730_var.sh, with work/bt/gm1730_gen.py (template plus @BODY@/@A@ bodies) and work/bt/gm1730_er.sh (real STL erase(key) plus tsweep hints).

| VA | size | before | lever |
|---|---|---|---|
| 00588C10 | 74 | 2 | Element {k; Str s}: Str derives from SB{a,b,c} (init list), and the copy ctor does `Tag t; RangeInit(o.a, o.b, t);` with an uninitialised named tag. `Tag()` adds a `mov byte [esp+N],bl` store |
| 007D6AB0 | 74 | 2 | vec3 with a user inline operator= (`tint = v`), a plain float member, `bool h = Has(id); if (h) ...` |
| 0063C960 | 76 | 2 | STLport hash_map operator[]: `return n == 0 ? ht.Ins(P(k, T())).second : n->val.second;` with a POD T (the best file used a volatile hack) |
| 006836E0 | 76 | 2 | new D: the vptr stores are in an inline ctor of a last empty base VS, members a,b are a sub-struct Z with an init list, and c is its own member init (moves the pop edi) |
| 00818C50 | 76 | 2 | pair<string,string> ctor: string model SB{b, e; AP c}, where AP is an alloc-proxy struct with a ctor, plus a local Tag (moves the xor edi) |
| 0065B6B0 | 77 | 2 | Rect with a user inline operator=, `rect = r` |
| 00806040 | 77 | 2 | Clean ctor init list plus a real `std::map<int, 28-byte V>` member (best file was the d28 nm draft) |
| 00446C90 | 79 | 4 | The last zeroed field is an alloc-proxy struct AP{int d; AP(int)} |
| 006EB230 | 79 | 2 | Callee 0x4665C0 is thiscall Rect::Union(a,b): `r.Union(&r, o)` |
| 0061B9A0 | 80 | 4 | Clean thiscall: `R *r = new NN(a)` with an inline operator new to 0x5E55E0; the null path moves to the end by itself |
| 0054EC60 | 82 | 2 | Two Rect sub-structs with an inline `Set(a,b,c,d)` |
| 0046C2A0 | 83 | 2 | pair of an iterator class with a user copy ctor (`It(const It&)`), the _Rb_tree_iterator shape |
| 0046D170 | 83 | 2 | Real `std::set<long>::erase(const long&)` + @place. The key is long: 0x46C2A0 uses signed compares, and the J mangling keeps __distance off the framework copies. With `int` you get WRONG 0x9B95EB, with `unsigned` WRONG 0x893DEC |
| 0046FAB0 | 83 | 2 | Real `std::set<unsigned long>::erase(const&)` + @place |
| 00474150 | 83 | 2 | Real set<unsigned long> `_Rb_tree::equal_range`, placed from dec/gm1730_0046FAB0_m.cpp (PLACE; standalone check in dec/gm1730_00474150.cpp = MATCH) |
| 0066B710 | 83 | 2 | Real `std::map<short,float>::erase(const short&)` + @place |
| 0074FA40 | 83 | 2 | Real `std::map<unsigned long, V_0074FA40>::erase(const unsigned long&)` (dummy value type keeps the name unique) |
| 00600370 | 83 | 2 | Same as 0074FA40, with V_00600370 |
| 0041DA00 | 85 | 4 | Real `std::list<ARC<T>>::push_back(ARC<T>(o))` inlined at /O2. ARC is an AddRef/Release smart pointer with a copy ctor |
| 005E9220 | 85 | 4 | `d = 4` moved out of the base K_C ctor into the body through a base pointer (`K_C *k = this; k->d = 4;`), then the POD member m30 set in the body |
| 004ED8A0 | 87 | 4 | String member as Str : SB{a, b; AP c} plus a local Tag passed to RangeInit 0x407FA0 |
| 004ED9A0 | 87 | 4 | same |
| 004EDA00 | 87 | 4 | same |
| 004ED6A0 | 83 | 2 | Dtor: vt store in the body plus six Ref members with inline releasing dtors (reverse order; the last one is a tail jmp). Best file vc2_004ED6A0.cpp no longer exists, so I used vc_004ED6A0 |
| 005E0550 | 87 | 2 | STLport vector(first,last) model: VB{b, e; AP c}, an inline AP::allocate, and a named FT tag local (lands in the dead param slot). A `FT()` temp scrambles the registers |
| 005ED500 | 87 | 4 | Plain vt fields stored in the dtor body. Release goes through an inline `Ref::Rel()` member method, which keeps the m load after the last vptr store; the A*/B* conversions give the null-checked base call |
| 00823EF4 F18 F2A F36 F3C F42 F48 F4E F54 F5A F60 F6C F72 | 6 each | rough/scaffold | dllimport __stdcall forwarders (dec/gm1730_thunks_m.cpp). 00823F78 is a real function, not a thunk |

## Unsolved (no _nm files: none improved on the best file)

- 0072C810 (75 B, hand-written list insert with a size field at head+8): esi is shrink-wrapped (late `push esi`), and the original hoists `push 0xc` above the `je`. Tried: clean rewrite, goto, a q temp, early return, inline H::insert/create, /O1, real std::list (that one has no size counter, so it is the wrong container). Stays at 12 lines.
- 00678AB0 (79 B): r.a is loaded after the first by-value arg slot push, but the original loads both r.b and r.a before `add esp`. Returning R678 by value (hidden pointer) with a copy ctor gives 3 lines. Named ra/rb copies give a 13-line register swap.
- 0061DB00 (80 B): `push eax` vs `mov ecx,esi` order before the F61 vcall (2 lines). Tried: named Get() result, named G pointer, a self/B1 pointer local, return types int/bool/void* on F61 and Get, early return.
- 0049E150 (86 B): `mov eax,[t]` comes before vs after `fld b` (2 lines). Tried: reusing the a slot, a union, a named int, inline Conv(f) and Conv(f,&o), reordered int extraction, `- 0x4b400000`.

## Reusable rules (cookbook style)

- **STLport string/vector model with an alloc proxy.** Symptom: in an inlined string or vector ctor, the zero stores of begin/end/eos (or the `xor reg,reg`, or a `lea ecx` for `this`) are scheduled differently. Fix: SB{a, b; AP c} where `AP { T *c; AP(T*x):c(x){} }` (STLport `_STLP_alloc_proxy`), init list `a(0), b(0), c(0)`. The derived ctor calls RangeInit/uninitialized_copy with a **named, uninitialised tag local** (`Tag t; f(..., t)`). A `Tag()` temporary adds a byte store or moves registers. Fixed 00588C10, 00818C50, 00446C90, 004ED8A0, 004ED9A0, 004EDA00, 005E0550.
- **Erase-by-key family (83 B: call equal_range, __distance 0x46F860, erase(it,it)) is real `_Rb_tree::erase(const key&)`.** Instantiate `template X::size_type X::erase(const K&);` and take the @place name from tsweep over a narrow range. If check.py says WRONG for __distance or erase(it,it), the container name collides with another copy: change the key spelling (int/long, unsigned/unsigned long) or add a dummy value type. Read the key's signedness from the equal_range compares (jl/jge vs jb/jae). Fixed 0046D170, 0046FAB0 (+00474150), 0066B710, 0074FA40, 00600370.
- **Dtor/ctor store order vs a member load: use an inline method of a member** (`m.Rel()`), and for ctors a base-pointer store in the body (`Base *k = this; k->d = 4;`). Fixed 005ED500, 005E9220. Same family as gm1722 Rmember-release-order.
- **pair of iterators: use an iterator class with a user copy ctor**, not raw pointers. It changes the store order of the hidden return. Fixed 0046C2A0.
- **`push ecx` right before a call to a known thiscall: the callee takes `this` as an argument too** (`r.Union(&r, o)`). Fixed 006EB230.
- **Ghidra drafts with volatile / junk copies** (0063C960, 0061B9A0, 00806040, 005E0550) matched once rewritten as the real STL/C++ shape (hash_map operator[], `new`, map member, vector ctor).

## Notes for the integrator

- **The 0x46C2A0 equal_range is in two of my files.** dec/gm1730_0046C2A0_m.cpp has the hand-written version at 0x46C2A0. dec/gm1730_0046D170_m.cpp calls the real `set<long>` equal_range, which is not placed (its @place name is in a comment there). If you prefer, put that hint into 0046D170_m and drop 0046C2A0_m.
- **Some match files instantiate helpers that the original binds to hand-named covered functions.** The real-STL files 0046D170, 0066B710, 0074FA40 and 00600370 instantiate erase(it,it), __distance and equal_range under STL names. The originals are hand-named covered functions (0x46C020, 0x46F860, 0x66B380, 0x66B440, 0x74F870, 0x6002B0). check.py masks these calls; please check that they bind to the original addresses.
- I ran tools/var.py zero times.
