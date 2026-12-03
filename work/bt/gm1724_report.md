# gm1724 report: 30 NEAR STL-hint game functions

Result: **18 MATCH** (1877 B, all READY through keep.py), 7 near misses parked, 5 skipped or not improved.

None of the 30 best files matched on recompile under the new flags (/D_STLP_NO_FORCE_INSTANTIATE etc.).
Almost every best file was generator output (junk copies, raw vptr stores, volatile reloads). What worked
was to **throw the best file away and rewrite the function from the disassembly with real classes**: real
std:: containers, member types with ctors/dtors bound by address, and an in-file cRZString model.

## MATCH (dec/gm1724_<VA>_m.cpp, READY)

| VA | B | lever |
|---|---|---|
| 004580E0 | 25 | derived std::list<cRZString> member `Ins(end(), v)`, with insert bound by address (0x457250) |
| 00626E80 | 38 | `if (v.empty()) return false; out->Assign(v)`, with vector operator= bound in a derived struct |
| 00442850 | 42 | real `std::string::find(const char*, pos)` from an anchor template + `@place` |
| 00691410 | 52 | real `std::list<56-byte POD>::push_back` from an anchor + `@place` |
| 005EA440 | 55 | novtable primary + cIGZUnknown base whose refcount is a member struct with an inline ctor (vptr store before rc=0) |
| 00668530 | 56 | derived **std::map** (not set) with Find/Erase bound: map::iterator has a user copy ctor, so the by-value arg is built in place |
| 005A27A0 | 68 | struct copy ctor: first string `basic_string<char, DerivedTraits>` (avoids the WRONG framework `_M_range_initialize`), second string a derived type with copy ctor bound to 0x408A20 |
| 007B5D50 | 83 | plain `v.push_back(c)` on `std::vector<T*>` plus 2 calls |
| 004D9560 | 99 | real dtor: base + novtable iface, member types with dtors bound, Release refs, real std::list<int> |
| 0074B570 | 104 | real std::deque<int> clear + push_back; the "usercall" triage was wrong (the lea eax is a cl artefact) |
| 007E5220 | 113 | hand-written vector push_back in a derived struct (overflow bound), element {uint; cRZString} with `__forceinline` copy ctor, in-file cRZString model |
| 005E8250 | 115 | pair-like ctor {cRZString; {int,int,cRZString}} with the in-file cRZString model |
| 00601B80 | 127 | in-file cRZString model with inline (const char*, len) ctor and **no user dtor** (local dtor has no vptr store); map operator[] bound |
| 00676DB0 | 145 | hash_map operator[] hand-written inline (`n==0 ? _M_insert(pair(k,0)).second : n->val.second`), _M_find/_M_insert bound |
| 007697F0 | 152 | `std::vector<unsigned long>` (int/uint have other `_M_insert_overflow` copies: WRONG); local copy via derived copy ctor bound 0x462F00; std::find + push_back |
| 006991A0 | 195 | iterator scoped in its own block (frees the dead-param slot for the long temp); `g = global;` local, then `counts.At(id) = g->Get1C()->Get68()` |
| 007EB8A0 | 196 | real hash_map find; `Erase(const const_iterator&)` bound (the conversion temp gives the late iterator copy); class-scope `operator new` bound to framework copy 0x9133DA (global new is WRONG) |
| 0047D6B0 | 212 | `bool r = true` kept in cl (`r=false; break` on fail, `break` on yes); end cached after begin; msg cRZString in an inner block with `res = Ask(...)`, compared after the dtor |

## Near misses (dec/gm1724_<VA>_nm.cpp)

| VA | orig/ours B | before -> after | remains |
|---|---|---|---|
| 006B0900 | 128/128 | 3 -> 3 lines (clean source, no junk) | the int->float spill store is scheduled after `pop esi` |
| 0069D0A0 | 129/129 | prmb 125 B junk -> 4 lines | x/inst edi/ebx swap |
| 004A4210 | 137/137 | junk -> 7 lines | the same x/inst edi/ebx swap (same family as 0069D0A0) |
| 004B28C0 | 161/161 | 166 B -> 161 B, ~5 lines | uninitialised empty tag local drops the `FT()` byte store; eos pointer in ebx instead of edi |
| 004B2970 | 161/161 | 166 B -> 161 B | same as 004B28C0 |
| 00681700 | 171/171 | gm1347 178 B / 17 lines -> 2 lines | `mov ecx,edi` scheduled before the first X vptr store |
| 00697B80 | 204/204 | 208 B -> 204 B, ~16 lines | hand iterator with `__forceinline` ++; orig keeps cur/ht in esi/ecx |

## Skipped / not improved
- 00818ED0: custom register convention (eax/ecx), called only from two huge functions (0x819xxx, 0x81Axxx); needs those callers' file.
- 00476160, 00476490: three ecx-preserving same-TU helpers (4756C0/475770/475820) called back to back; need their file.
- 0050F930: clean rewrite reached 128 B, ~11 lines, worse than gm1613's best (4). The original keeps the find iterator/ht in memory (frame 0x14).
- 005FC9B0: rewrite reached 185 B (orig 183). The original caches tmp._M_start in edi across the assign and the free. Not better than the best file.

## Reusable rules (cookbook style)
- **Rewrite, don't patch, generator best files with STL hints.** Read the disassembly, model real classes, and bind out-of-line STL members as declared members of a derived struct. That gave 16 of the 18 matches.
- **In-file cRZString model** (copy of ep1/src/D40_LuaCtor.cpp lines 8-38 plus 348-390: novtable cIGZString + cRZString). Use it when an inlined cRZString ctor in ours stores the `??_7cIGZString` vptr; ep1/include's cIGZString is not novtable. Drop `virtual ~cRZString() {}` when the local's dtor has no vptr store (00601B80); keep it when it does (0047D6B0). Add `operator=(const std::string&)` to avoid a null-check on base conversion (005FC9B0). VAs: 007E5220, 005E8250, 00601B80, 0047D6B0.
- **map vs set iterator**: map::iterator has a user copy ctor, so a by-value iterator arg is built in place (`push ecx; mov eax,esp; mov [eax],ecx`). set::iterator is const and copies trivially (00668530).
- **Conversion temp gives a late copy**: binding `Erase(const const_iterator&)` with an iterator arg makes cl build the copy only on that path (007EB8A0). `At(const unsigned int&)` with an `unsigned long` key gives the register+temp pair (0069D0A0, 004A4210).
- **WRONG on a template member defined at another VA** (game vs framework copy): pick an element type with no other copy (`vector<unsigned long>` instead of int/uint, 007697F0), use a derived traits class for basic_string (005A27A0), or use a class-scope `operator new` bound to the framework copy (007EB8A0).
- **`bool r = const; ... r = other; break; ... return r;`** keeps r in a byte register on the paths where cl tail-duplicates the return (0069D0A0, 0047D6B0, 005FC9B0).
- **Value-initialised empty tag `FT()` emits a byte store**; an uninitialised empty local does not (004B28C0/2970).
- **A hashtable iterator `operator++` with a loop needs `__forceinline`** (plain inline stays out of line). Real STLport 4.6 here has `_M_skip_to_next` out of line, but the game inlined it (00697B80).
- GZ_UNKNOWN_NOVTABLE did not fix any of these: the stray vptr was always cIGZString or an interface declared in my own file.

## Notes
- keep.py appended dec/gm1724_007697F0_m.cpp to work/ready.txt three times (re-kept after changing the element type). The final file is the `unsigned long` version.
- tools/check.py once failed transiently on a missing ep1/place/src/GM269_0043A050_M.map, probably a concurrent integration. A re-run was fine.
