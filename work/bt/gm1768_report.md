# gm1768 report (27-28 Nov): 30 NEAR game functions, 150-700 B

Result: **19 MATCH** (READY via keep.py, 6,876 B), **10 improved near misses** (_nm), 1 not improved (00699270).

## MATCH (dec/gm1768_<VA>_m.cpp)
| VA | size | lever |
|---|---|---|
| 00440370 | 167 | `if/else if` chain of sscanf calls instead of one `||` chain |
| 0048AC40 | 169 | clean STLport `__introsort_loop` shape (`while (last-first > 16) { if (depth==0) {partial_sort; return;} ... }`) + inline `__median` returning `const T&` |
| 007C32A0 | 176 | clean rewrite; loop `do { if (n >= 12) break; k = Step(); n++; } while (k == 2);` |
| 00692F30 | 180 | cdecl, not stdcall (plain `ret`); in-file cRZString (`novtable cIGZString` + real `std::string(o,pos,cnt)` substring ctor + rc) in an element with an inline copy ctor |
| 007E54C0 | 185 | parameters were swapped (a, d); inline `resize(n) { Resize(n, T()); }`; plain unsigned field, `resize(d->f_b4 + 1)` reads the field back |
| 0040A5D0 | 217 | shape of the matched sibling 0040A6B0 (dec/gm1766_0040A6B0_m.cpp), without its `!advisor` test |
| 00726890 | 203 | real `std::vector<std::vector<bool> >` member, `m80[x][y]` |
| 00728B60 | 211 | `__median` is `__cdecl`; element type with a user copy ctor + `_Tp(__median(...))` temp (cmp then gets pushed first, as in the original) |
| 004A3040 | 271 | SetType moved after creation (draft called it on an uninitialised `*out`); each case `*out = new X; break;` then `(*out)->AddRef()` |
| 005AA5D0 | 291 | `#pragma pack(4)` (vptr + double members had padded every offset by 4), 8-byte pad between pos and rate, literal `0.9999f` (read the double at 0xAA0BE0) |
| 004E0A70 | 305 | dropped the volatile copy; `break` instead of a duplicated `return cGZWin::DoMessage(m)` inside the case |
| 0043B710 | 323 | Push moved after the queries (draft pushed an empty record); call args as named locals in reverse order `int c = key->c, ty = key->type;` |
| 0069DAA0 | 367 | `r.v1c = 0` moved before the first query (the draft had it dead at the end); iterator with a user copy ctor; inline find + `end()` re-read |
| 006AE830 | 264 | real `std::list<Tri>::push_back` + `while (n--)` |
| 006D0760 | 209 | real `std::list<AutoRef<U>, A>` with a custom allocator whose inline `allocate()` does the lazy service lookup; `out->push_back(AR(u))` |
| 006276D0 | 464 | z zeroed before the call (the draft zeroed it after); declaration order x, y, z; `float z[3]` (immediate zero stores); real `std::list<Occ*>::push_back(o)`; the two f11 constants were swapped in the draft |
| 0047E650 | 531 | clean rewrite: in-file cRZString over real `std::string` (the default ctor allocates 8), out-of-line `Str(const char*)` 0x408480 / `Str2()` 0x578390, `"%08x"` literal, named local for the global arg, `pb = v->b` before the call |
| 006013F0 | 665 | real STLport `_Rb_tree<K,K,_Identity<K>,Cmp>::insert_unique(iterator, const K&)`, explicitly instantiated + `@place`; `Cmp::operator()` declared only (binds 0x6000F0) |
| 00601690 | 665 | same template with distinct type names K_00601690 / Cmp_00601690 (generator work/bt/gm1768_rb.py) |

## Near misses (dec/gm1768_<VA>_nm.cpp); check.py -/+ lines after (before: diff_lines in the list)
- 00508D70 (13 -> 17/14 raw lines, includes the trailing pad): fixed the uninitialised `el`. The vector element is a smart pointer with a thiscall conversion. Remains: eax/edx swap of vptr vs arg in the last three calls.
- 004F6A00 (13 -> 8/6): clean rewrite (std::list, novtable derived class with an inline dtor). Remains: eax/edx on the two Unlock vptr loads.
- 0052C020 (12 -> 4/2): real `hash_set::count`; id local in the else. Remains: mode load placement (`m = mode` at the top swaps ebx/ebp instead).
- 0057C390 (12 -> 3/1): fixed missing m[1][0] and s=1 stores; b stored before a. Remains: pos.y store placement.
- 004F8DD0 (13 -> 4/2): real `hash_map::find`; block-scoped s; copy `t = q` for the Set/Get pair. Remains: `p = 0` store scheduled late.
- 004C5BA0 (13 -> 10/8): semantics fixed (the draft was junk). Remains: scheduling of the x vptr load and the s stores.
- 004E4260 (14 -> 4/2): fixed S being destroyed twice; RAII ref; Init called on s; float vec. Remains: q vptr load / `cur = p` placement.
- 0044C170 (14 -> 6/4): SC4DisplayResourceError is __cdecl. Remains: `__except` filter loads the vptr before `_exception_info`.
- 004F05D0 (14 -> 7/7): fixed the uninitialised ARC (ctor `p = 0`) and the late pos[2] store; `QI(win.Addr())` inline; `q = x` copy. Remains: the pos ctor copies g through ecx/edx in the original.
- 0049ACD0 (14 -> 10/10): fixed code after return (Release before return); `e2` copy for insert. Remains: this/ed esi/edi swap.
- 00699270: no improvement. The key field stores are scheduled after the `push 0xc` in the original. Tried field order, temps, ctor.

## Reusable rules (cookbook style)
1. **Shrink-wrapped callee-saved pushes in hand-inlined list code: use the real `std::list`.** In 006AE830, 006D0760 and 006276D0 the original pushes at entry and our hand-written node insert pushed late (or the reverse epilogue order). Real `std::list<T>::push_back` matched all three. With a custom allocator, give it an inline `allocate()` holding the lazy-init code. An AutoRef element (`push_back(AR(u))`) gives the AddRef/copy-AddRef/Release sequence.
2. **Named locals for call arguments read from fields/globals set the scratch-register names.** `int c = key->c, ty = key->type;` (declaration order reversed vs use) fixed 0043B710, and `long g = DAT; ... f(&key, g, ...)` fixed 0047E650's entry schedule. Single-field variants did not.
3. **Real `std::string(o, pos, cnt)` inside an in-file cRZString fixes slot packing.** A hand-written string-copy model put the counter/len/tag in the wrong dead parameter slots. The real STLport substring ctor (inlined param copies) gave the original slots (00692F30). The real ep1 cRZString.h adds a cIGZString vptr store, so use the in-file novtable model.
4. **STL `_Rb_tree::insert_unique(iterator, const V&)` (665 B, 0x6013F0/0x601690)**: explicit instantiation with a functor whose `operator()` is declared only (binds the out-of-line compare) + `@place`; tsweep finds both copies. Use distinct type names per VA.
5. **cdecl vs stdcall/fastcall from the cleanup:** `add esp,4` after a call where a struct temp follows = cdecl callee whose arg space is reused (00728B60 median). Plain `ret` = cdecl (00692F30). `push eax; call; add esp,4` = cdecl, not fastcall (0044C170).
6. **Class with a vptr and double members:** MSVC pads after the vptr to 8, so every offset was +4. Use `#pragma pack(push,4)` (005AA5D0).
7. **Read literals from the binary:** `0.99999` was really `(double)0.9999f` (005AA5D0). A format `"%d"` guess was really `"%08x"` (0047E650).
8. **Drafts had real bugs in about half of these:** uninitialised pointer use (00508D70, 004F05D0, 004A3040), swapped params (007E54C0), stores in the wrong place or dead (0069DAA0, 0057C390, 006276D0 zeroing after the call), code after return (0049ACD0), a double dtor (004E4260), swapped constants (006276D0), a push of an unfilled record (0043B710). Check every draft against the asm first.

## Tooling
work/bt/gm1768_var.py (gm1767 runner), gm1768_sbs.py, gm1768_s.sh, gm1768_dis.py, gm1768_rb.py (rb-tree instantiation generator). Note: the gm1767 sbs masked all immediates of 6 or more hex digits, which hid a swapped-constant diff (0x2000000/0x4000000 in 006276D0). I changed gm1768_sbs.py to mask only 0x4xxxxx-0xBxxxxx addresses and to keep `call [reg+off]`. Trust check.py's own diff.

Leftovers (harmless, not _m): dec/gm1768_006013F0_s.cpp and dec/gm1768_006013F0_t.cpp (early rb-tree probes with generic K/Cmp names). An `rm` of them was blocked by the safety check. They can be deleted.

Caveat for the integrator: in 006013F0/00601690 our own COMDATs (_M_insert, insert_unique(v), iterator ++/--) are referenced but not placed at 0x600FF0/0x6011A0/0x6010B0/0x5D17C0/0x6809E0. keep.py said READY, but confirm that the binding resolves them to the original addresses.
