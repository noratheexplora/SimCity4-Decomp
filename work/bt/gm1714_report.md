# gm1714 report: STLport-hint run (20 functions)

Result: 11 MATCH (READY), 4 improved near misses (_nm), 1 blocked by register convention, 4 not matched / not progressed.

## Per VA
| VA | size | status | hint right? | notes |
|---|---|---|---|---|
| 0058C1C0 | 169 | MATCH `gm1714_0058C1C0_m.cpp` | element/ops right | It is the STL member itself: `vector<Elem>::vector(size_type)` (Elem = {hash_set<ushort>(100), vector<refptr>}, 0x20 B). Needed explicit instantiation + `@place`. Also places `__uninitialized_fill_n` at 0058C0F0. |
| 00598840 | 142 | MATCH `_m` | right (global `vector<unsigned long>`) | Copied the idiom from integrated PRM_00597CD0_MU.cpp (`(*a)[g_idx[0]]`). |
| 005F06F0 | 134 | MATCH `_m` | partly (string, assign) | Temp is the real `cRZString(const char*)` (0x408480 = cRZString ctor, vptr+string+rc), not std::string; used ep1/include/cRZString.h, temp in its own block so dtor precedes Restart. |
| 005F0780 | 153 | MATCH `_m` | same | Same pattern. |
| 00672CD0 | 138 | MATCH `_m` | right (map + string) | Old file made string a member; making std::string a BASE after a novtable interface moves the vptr store after the string ctor. |
| 006793B0 | 148 | MATCH `_m` | right (string + vector<unsigned>) | `v.clear()` and `m58 = std::string(a,a)`; the temp is a 20-byte wrapper {int, std::string, int} (probably a cRZString whose stores got dropped). |
| 006E44B0 | 124 | MATCH `_m` | element vector right | Real `std::vector<POD>` member in the curve object and `float v = ...; f228 = v*0.01f;`. |
| 00697470 | 177 | MATCH `_m` | right, and the key insight | Function IS `hashtable::_M_insert` of `hash_map<K16,int,H>`; explicit instantiation + `@place` (symbol found by tools/tsweep.py). |
| 0046FB10 | 213 | MATCH `_m` | right (string, set<ulong>, erase) | `s.erase(key)` is split in the original as `equal_range` + `erase(first,last)`; write that explicitly. Register match needed `const char *nm = a->name;`. |
| 00662D30 | 269 | MATCH `_m` | element wrong (cRZString, not custom) | It IS `_STL::__push_heap<cRZString*,int,cRZString>`; `template void std::push_heap<cRZString*>(...)` + `@place`. |
| 007DE1F0 | 295 | MATCH `_m` | right | Function-local `static std::string`, `assign`, `std::transform(..., tolower)`, `vector<Ent>` linear search. First try. |
| 00582FE0 | 329 | NM `_nm` | right (vector<float>, vector<V3>) | Ctor with `vector(1,x)` members all match (327 B vs 329); only the tail differs (orig copies global 0xB22C08 into eax/ecx/edx + dead stack local). |
| 00794ED0 | 334 | NM `_nm` | right (`vector<Bmp*>` push_back) | 334 B = same size; only else-block ordering ('mov ecx,esi; xor bl,bl' vs reverse) and jump targets remain. Rect Width/Height helper fixed the load order. |
| 00823310 | 190 | NM `_nm` | right (string, erase) | Was only a rough .c. Structure matches (cRZString temp copy, erase(0,1), 823000, loop, assign back) but 221 B / ~27 diff lines: ours keeps `p` in edi. |
| 0074FC70 | 328 | NM `_nm` | right (map<ulong,Desc>, vector<float>) | 303 B. Original calls Desc copy ctor / dtor / pair dtor out of line (74d4f0/74dbb0/74dbf0); a plain struct inlines them. Needs out-of-line members bound by address. |
| 0082E5C0 | 374 | NM `_nm` | right (vector<unsigned> clear/push_back; vector<8B> local) | 376 B vs 374; remaining: orig frame has one more 4-byte local and `push ebp` after the loop-entry test. |
| 0063E240 | 252 | BLOCKED | n/a | Hint is only "string append"; real blocker is custom register convention (ecx=index, eax=object) which needs a caller in the same TU (see handbook sec. 10). No file written; old dec/gm1057_0063E240.cpp unchanged. |
| 005E8810 | 347 | not improved | right (map<cRZString,Val>, erase(it)) | Real-map rewrite compiles to 358 B (old best 351); shape matches, register allocation differs. Not saved. |
| 00613140 | 401 | not attempted | - | analysis only (vector clear via `__copy` of non-POD, hash clear, three cRZString temps). Out of turns. |
| 00512260 | 890 | not attempted | - | out of turns. |

## What blocked the non-matches
- header version: none hit (distance()/_M_clear differences did not show up in the matched ones; 0082E5C0 needs a closer look at _M_clear for its local).
- layout / out-of-line members of user types (0074FC70), register allocation (00823310, 005E8810, 00582FE0 tail, 00794ED0 tail), calling convention (0063E240).

## Verdict on the hint
Container type, element size and operations were right in nearly every case; wrong or misleading in two: the string temp is really a cRZString (vptr+rc) in 3 cases, and in 3 cases the target function is itself an STL template member (vector ctor 58C1C0, hashtable::_M_insert 697470, __push_heap 662D30). The hint's "idiom" line says to declare a container and call its members, which is not enough for those; the fix is explicit instantiation + `@place` found with tools/tsweep.py. Suggest the hint generator flag "this function body IS the callee-member (start VA == template instance)" for functions whose own mangled name appears as the evidence. With the real containers, 11/20 matched (4 of them after previous workers had failed 2-3 times); the pure hand-rolled versions never got below rel 0.09. Real containers also fixed 4 more near-exact (<= 5 diff lines).
Tricks worth remembering: std::string as a BASE after a novtable interface (vptr store order); `const char *nm = ...;` local changes register choice; compare via named locals for float/dtor ordering; local function-static std::string reproduces guard + atexit.
