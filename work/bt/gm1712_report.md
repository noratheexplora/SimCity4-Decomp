# gm1712 report: STLport hint run (20 functions)

Result: 11 MATCH (all READY via keep.py), 4 improved near misses, 5 not matched or not attempted.

## MATCH (dec/gm1712_<VA>_m.cpp)
| VA | size | what made it match |
|---|---|---|
| 00795100 | 128 | cRZString member at +0x178; vtable slot 13 is `operator=(const cIGZString&)`; `s.push_back('\')` (use 0x5c, the 7.1 front end rejects '\' in this container) |
| 006D88B0 | 138 | heap push on `std::vector<Node*>` + count/cap fields; `v.assign(n, 0)` binds the out-of-line `_M_fill_assign` (0049FC70) |
| 006AC460 | 140 | `std::string f10 = *p` (the `p != this` assign). Temp cRZString built by the callee: `char buf[sizeof(cRZString)]` + explicit `cRZString::~cRZString()`, plus a 12-byte spare local after it (frame size) |
| 007ECCE0 | 184 | `std::hash_map<unsigned long,unsigned long>`: `find`, `m[id] = 1` (out-of-line 004F8D30), `(*it).second++`; call order of the COM-like object methods was the last diff |
| 005986A0 | 186 | `std::vector<Arg(20 B)>` args, extern `std::vector<unsigned long> g_idx_7CD0_00597CD0` (same global as integrated PRM_00597CD0_MU.cpp), `a->size() <= 1`, `(*a)[g_idx[0]]` |
| 005985C0 | 211 | same pattern/global as 005986A0 |
| 008054A0 | 226 | it is `std::__push_heap<Rec*,int,Rec>` (element `{short a,key; cRZString s1,s2}`, 0x2c B, `operator<` on key). Explicit instantiation + `// @place 008054A0 ??$__push_heap@PAURec_008054A0@@HU1@@_STL@@YAXPAURec_008054A0@@HHU1@@Z`. Also places Rec::operator= at 00805200. No `// flags: o1` (game range). Inline `operator=` must assign `key` before `a` |
| 004EA690 | 312 | `std::list<sAlarmInfo>::push_back(info)` + `std::vector<float>` member `info.vals = vals`; matched on the first compile |
| 004E78E0 | 384 | three `std::vector<bool>` (`clear()`, `resize(n,false)`) and three `std::vector<unsigned long>`; first compile |
| 008196E0 | 275 | struct with `cRZString a,b,c`; forceinline `Cp6(cRZString *d, const cRZString *s)` that null-checks the source pointer then `d->std::string::operator=(*p)`; Notify's third arg must be `int` not `bool` |
| 00821E20 | 411 | 9 cRZString members assigned via `s.std::string::operator=(*U(&o.s))` with a forceinline null-check cast; first compile |

## Improved near misses (dec/gm1712_<VA>_nm.cpp)
- 00540960 (145 B): hash_map<unsigned, {vector<G12>,int,bool}> `insert(value_type(key, Val()))`. Before: 142 B, whole function different; after: 139 B, remaining diff is the stack/edi layout around the `pair<iterator,bool>` result (header-version difference in `insert_unique` return path).
- 006C05A0 (148 B): real `std::vector<std::map<unsigned,int>>` + `map::find`. Diff is the same ebx/edi swap as the earlier file (e vs i register choice); several declaration-order variants did not move it. Before: 4 hunks; after: 4 hunks (now without hand-rolled find).
- 0080E130 (159 B): `std::map<unsigned, cRZAutoRefCount<Nv>>` + `find` + `erase(it)`: out-of-line erase is only reproduced when the value type has the releasing destructor (cRZAutoRefCount). Before: 147 B, many hunks; after: 159 B, 1 line (a stack offset 0x20 vs 0x1c of the spilled vtable pointer).
- 006EA0E0 (216 B): `std::list<E*>::push_back` + `std::vector<int>[]`; size right, remaining diff is slot ordering of x/y/idx/h locals and one register pick.

## Not matched
- 0058A670 (129 B): hash_map<string(custom traits),long>::operator[] where `find` is the game's out-of-line 0051C9F0 and `_M_insert` 00589F90. The real `hash_map::operator[]` inlines find; tried once, header version/layout block (find is not the STL template). No file.
- 006798D0 (335 B): vector<cRZString> with the out-of-line push_back 004522F0 and out-of-line cRZString(const char*) 00408480 in the original; our push_back gets inlined (481 B). Blocked by inline-expansion decisions (and push_back's body differs: 63 B vs the original). No file.
- 0057AD90 (341 B): constructor with 4 deques, list, map header, multiple vtables; not attempted beyond reading (large class model needed).
- 004CB740 (319 B): vector<Pair> + deque + custom helpers 005F4480/5F4620/5F4250; not attempted (budget).
- 005C82E0 (515 B): constructor, std::map at +0x20 inline header allocation + 35 `Add(key)` calls; wrote a draft (509 B) but vtable stores for base/derived did not come out like the original (0xaa1648 then 0xaa1ce4 with member ctors in between); discarded.

## Hint accuracy
| VA | hint right? |
|---|---|
| 00795100 | yes (std::string push_back) |
| 0058A670 | container yes (hash_map<string,long>), but `find` is not STL |
| 006D88B0 | yes (vector of pointers, `_M_fill_assign` = assign(n,x)) |
| 006AC460 | yes (std::string assign) |
| 00540960 | yes (hash_map<unsigned,...> insert_unique_noresize), element type was a worker guess |
| 006C05A0 | yes (map<unsigned,int>::find) - but the map lives in a vector element |
| 0080E130 | yes (map find), plus it also pointed at erase; value type needed a releasing dtor |
| 007ECCE0 | yes (hash_map<ulong,ulong> operator[]) |
| 005986A0 / 005985C0 | yes (the global `vector<unsigned long>`; the sibling integrated file gave the declaration) |
| 006EA0E0 | yes (list<int> ICF-shared push_back = list<E*>; the vector at +0x48 came from the "Mac" row) |
| 008054A0 | yes (std::string assign) but the real structure is `__push_heap`, found by reading the original; the hint did not say heap |
| 004EA690 | yes, exactly (vector<float> operator=, list push_back) |
| 004E78E0 | yes, exactly (vector<bool> erase/resize + vector<ulong>) |
| 008196E0, 00821E20 | yes (string assign), the key was using real cRZString members |
| 006798D0 | yes (vector<cRZString> push_back) but cannot be reproduced inline |
| 0057AD90, 005C82E0 | yes on containers; not enough to finish |

## Verdict
The hint was right on the container in every function I could check, and on the exact container/element/operation in about 15 of 20. For the 11 matches, "use the real std:: container and its members, and copy the declaration pattern from an integrated sibling" turned 3-turn-old near misses into matches within 1-3 compiles in most cases (004EA690, 004E78E0, 00821E20, 005986A0, 005985C0 on the first or second compile). The remaining wins came from also dropping hand-rolled helper structs and volatile hacks. Blocked cases were header-version differences (`insert_unique` result handling in 00540960), inlining decisions that differ for `push_back` (006798D0), and plain register/stack-slot choices (006C05A0, 0080E130, 006EA0E0) that the hint cannot help with. The hint is most valuable when the element/global is named in an integrated sibling; it is least useful when the function is a template instance itself (008054A0), where the hint lists the callee container but the function's own identity (push_heap) must be read off the disassembly.
