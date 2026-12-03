# gm1713 report: STL-hint functions rewritten with real std:: containers

## Per VA status
| VA | size | status | hint right? | before -> after / blocker |
|---|---|---|---|---|
| 006B2460 | 141 | MATCH (dec/gm1713_006B2460_m.cpp) | yes: map<uint,..>.find + hash_set<ulong>.insert; the map value is vector<ulong> (hint did not say) | near (rel .03) -> 0 diff. Key: vector element type `unsigned long`, so insert(const ulong&) takes the element address instead of a copy |
| 005C30A0 | 146 | MATCH (_m) | partly: std::string range ctor yes; the real shape is GetEnvironmentVariableA + std::string(buf) + vector<string>::push_back (out-of-line 5C3050) | prior draft was a different function (wrong shape). char buf[256] (nSize 200) fixed the frame |
| 005A1220 | 187 | MATCH (_m) | yes: global vector<ulong> idx + vector<cRZString> args, operator[] | near .08 -> 0 diff, first try |
| 005B0450 | 334 | MATCH (_m) | yes: vector<28-byte>::operator= (hint said "this IS an STLport member") | near .02 -> 0 diff. Explicit `template class std::vector<W>` plus `// @place` line. W needs user copy ctor/operator= so STLport calls the non-trivial (out-of-line) uninitialized_copy/copy |
| 00419EB0 | 131 | near (_nm) | yes (map<uint,set<uint>> find/find/erase) | ~25 -> ~14 diff lines, 136B vs 131B. Our header inlines map::erase(iterator) where the orig calls 4196C0; ebx/edi swap |
| 0067BDE0 | 171 | near (_nm) | yes (vector<cRZString>, size==3, p/p+1/p+2) | 187B -> 168B vs 171B; remaining out-pointer store order and frame 0x2c vs 0x34 |
| 00510360 | 161 | near (_nm) | yes (vector<{int,int,int}>::push_back + _M_insert_overflow @50C3B0 out-of-line matches) | 160B vs 161B; only one `mov edx,[edi+8]; mov eax,edx` copy differs |
| 0059BDC0 | 327 | near (_nm) | partly (vector<ulong>, vector<V3>, string substr); push_back/erase/substr are out-of-line in the orig so I call them by address | 325->327B vs 327B, 3 diff lines (reg allocation of substr `this`) |
| 0082E430 | 390 | near (_nm) | partly (vector<uint> clear/push_back/overflow ok; the 8-byte `vector<double>` is really a polygon class) | rough .57 -> 387B vs 390B, frame 0x14 vs 0x18 (orig spills a copy of `this`) |
| 00434F00 | 134 | near (_nm) | yes: map<long,16B>::operator[] | real template via `template class` + @place gives 129B vs 134B; orig keeps a zero reg for null test and T() stores. Not fixed |
| 004121D0 | 514 | not improved | draft already used std::map<int,int> | Found draft order bug (counter at +0xB4 is first, unconditional) but msg/type register swap (ebx/ebp) appeared and I could not undo it; file removed |
| 005A1920 | 290 | blocked | yes: vector<pair<string,int>>::insert(pos,x) | real template instantiated + @place: 327B vs 290B. Orig calls string copy ctor 408A20/assign 408C40 out of line, our 4.6.0 string inlines them. Header-version/inlining difference |
| 007E52A0 | 340 | blocked | yes (it is vector<pair<ulong,cRZString>>::_M_insert_overflow) | instantiated + @place: 257B vs 340B, different max()/copy structure. Header-version difference |
| 0058AB10 | 243 | not attempted deeply | partly (string assign, vector<ref-counted ptr> push_back) | needs map<string,..> + several unknown callees |
| 006C2450 | 369 | not attempted | map<int,int> and map<K,bool>, but really a big class copy-ctor with 3 vtables | blocked by layout / unknown bases |
| 00829EE0 | 133 | not attempted | hash_map<uint,X> with resize(n+1) then node insert with no search | does not look like insert_unique/equal_noresize of our header |
| 00476520 | 146 | not attempted | map<uint,int>.find yes, but the rest is a nested container with 4 unknown callees | |
| 00662C60 | 204 | not attempted | hint says string assign; the code is an insertion-sort/unguarded-linear-insert style loop over 20-byte elements holding a string | algorithm template |
| 00805E40 | 325 | not attempted | string assign yes; real function is a quicksort partition over 44-byte elements with two cRZString | algorithm template |
| 004A6330 | 609 | not attempted | strings/list | too large for the budget |

MATCH: 4 functions (006B2460, 005C30A0, 005A1220, 005B0450). Files: dec/gm1713_<VA>_m.cpp.

## Notes on technique
- Out-of-line members of the original (vector::push_back @50DA30, erase @4FB9F0, string::substr @4980A0) can't be forced out of line in our header. Declaring them as address-suffixed members of a derived struct (`struct VecV3 : std::vector<V3> { void Push_0050DA30(const V3&); }`) keeps the real container for layout, size(), begin() while binding to the original call.
- Template members that ARE the target function (005B0450, 434F00, 5A1920, 7E52A0): `template class std::vector<W>;` + `// @place <VA> <mangled>` (get the mangled name with `grep -a -o "?name@[A-Za-z0-9_@\$?]*" work/<stem>.obj`). Matches when the element has user copy/assign (non-trivial path) as in 005B0450.
- check.py prints only the first 40 diff lines, so late-function diffs can't be seen without var.py (not permitted for this run).
- The /O2 region needs NO `// flags: o1` below 0x870000; a stray flag silently made 0082E430 look 90 bytes off.

## Verdict
The hint was useful: container/element/op were right for nearly every function where I looked, and it correctly identified two functions as the STL members themselves (005B0450, 434F00). 4 of 20 matched, 6 improved to within a few lines; the three that matched fastest (006B2460, 005A1220, 005B0450) did so on the first or second try once the real std:: type was used instead of hand-rolled nodes. What it does not tell: element types behind ICF aliases (needed `unsigned long` vs `unsigned int`), which members are out-of-line in the original, and the exact non-trivial-ness of elements. Blockers were mostly the later-4.6.x header (string copy ctor and map::erase inlining, insert_overflow shape), not the hint. Roughly 8 of 20 are big or algorithm-template functions (sort/partition, nested containers, class copy ctors) where the hint gives little.
