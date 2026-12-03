# gm1718 report (STL-hint wave, 25 functions)

## MATCH (READY via keep.py, 6 functions, 2747 B)
| VA | size | file | hint |
|---|---|---|---|
| 005AAD70 | 272 | dec/gm1718_005AAD70_m.cpp | right; element must be `vector<unsigned long>` (unsigned int binds insert_overflow to 0x994D77 -> WRONG) |
| 00597FB0 | 367 | dec/gm1718_00597FB0_m.cpp | right (global vector<unsigned long>); `__declspec(noreturn)` on the throw helper gave the CSE of args->first; ParseFloat is __cdecl; volatile hack dropped |
| 0067A7D0 | 393 | dec/gm1718_0067A7D0_m.cpp | right (vector<ulong> out, vector<cRZString> toks, global std::string find). One variable for idx and loop index (`unsigned long i = Find(); ... for (++i; ...)`) fixed the esi/edi swap |
| 005979B0 | 563 | dec/gm1718_005979B0_m.cpp | right; the Ghidra literal "sea" is really "wait" (string at 0xA9F474) |
| 00486930 | 610 | dec/gm1718_00486930_m.cpp | right; real `std::vector<cRZString>` + address-suffixed Push_004522F0; temps are plain-layout structs (no vptr store in dtor) built via bound range_init; the named "Are you sure" temp is a full-expression temporary with out-of-line ctor 0x408480 and vptr store in its dtor |
| 00622870 | 542 | dec/gm1718_00622870_m.cpp | right (vector<NE> push_back inline + insert_overflow @621A40; vector<TInfo> push_back out of line -> Push_00621CF0); two tricks: strcmp intrinsic (repe cmpsb with ecx=len+1) instead of memcmp; element with user copy ctor (copies the byte member separately) |

No exclude.txt lines needed that I know of. All files use only real std::vector members plus address-suffixed derived members; no volatile/asm.

## Near misses (dec/gm1718_*_nm.cpp)
| VA | before | after | note |
|---|---|---|---|
| 005EA280 | 103B DIFF (store order f=0) | same, 1 store position | vector<unsigned long> push_back matched; ctor needs f=0 store after `cmp edi,edx`, ours before `lea`. Tried base/derived/init-list variants of where f lives |
| 004761F0 | 134B | 134B | reg alloc (q.x via eax, arg load order); hint covers only the find, rest is an iterator class |
| 00672360 | 181B | 181B | epilogue scheduling only (pop esi before je); cRZString temp with out-of-line string copy ctor 0x4089B0 (known inline limit) |
| 00678780 | 223B (volatile hacks) | kept | real vector<int>/vector<cRZString> rewrite gave 252B (ebx pools constant 0); file kept is the earlier hack version, NOT integrable as is |
| 007B9140 | 298B | 324B vs 314 | frame layout now right (allocator temps k + pad); left: edi vs eax for loc.first, loop alignment pad. std::string range ctor inlines in our header |
| 0081CDA0 | 342B | 318B vs 319 | real vector<Item> / cRZString::Assign / string operator=; goto-fail Abort block placed before the loop overflow block instead of last |
| 0058C580 | 347B | 347B | only `push 0x64` position; real hash_set<ushort>(100) inlines _M_initialize_buckets (orig calls 829BC0) so the H shim stays |
| 00474DE0 | draft rel .16 (hacks) | 386B vs 385 | clean std::vector<Nd*> push_back/pop_back + intrusive list loop; left: `shl ecx,2` vs `lea`, dead `add eax,4` / reg choice in list loop. The list is NOT std::list (node prev@0,next@4,data@8) |
| 00778470 | 433B | 434B same size | vf19(int) gives neg/sbb, call order fixed; left: pops hoisted before the name-dtor free call |

## Not attempted / skipped (turn budget or size)
0067C6C0 (Ghidra-style 529-line file, custom register static helper 0x67C380 + this-adjust -0x1c), 00730A80 (draft has uninitialised `i`, list node alloc), 00715FB0 (hash_set random pick/erase, 463B), 007BCBB0 (644B cRZString/list, still 695B), 004A5640 (vector<bool> bit ops, 621B), 00676F00 (it is `_Rb_tree::equal_range` for a string-key map, template member itself), 00718F90, 006A8790, 0063FCD0 (draft rel .82), 006EC8F0.

## Hint accuracy
Container type/element size right in every function I opened. Misleading cases: (1) element type: `unsigned int` hint but ICF group needs `unsigned long` (005AAD70) -- worth emitting both and noting that WRONG at 0x994D77 means wrong element; (2) 00474DE0 "vector<unsigned int>" really vector of pointers, and the list it walks is a custom intrusive list, not std::list; (3) 0058C580 hash_set: real container inlines `_M_initialize_buckets`, hint says out-of-line call; (4) literal strings in Ghidra drafts can be wrong (005979B0 "sea" vs "wait"; check with a string search at the address when UNPLACED mentions a literal).

## Reusable tricks found
- `strcmp(s, "lit")` with `#pragma intrinsic(strcmp)` gives `mov edi,lit; mov ecx,len+1; xor edx,edx; repe cmpsb` (memcmp with n=8 gives cmpsd).
- `__declspec(noreturn)` on the C++ throw helper (the _CxxThrowException wrapper) lets cl CSE `args->first` across the throw blocks (register kept in edi).
- Element type with user copy ctor `NE(const NE&)` makes vector::push_back copy member-wise (separate byte store) as in the original.
- Reuse one variable for "found index" and loop counter to match esi/edi allocation.
- fdiff.py `diff work/<stem>.obj <mangled> <VA>` (no 40-line cap) shows the whole diff; mangled name via `grep -a -o '?name[A-Za-z0-9_@$?]*' work/<stem>.obj`.
