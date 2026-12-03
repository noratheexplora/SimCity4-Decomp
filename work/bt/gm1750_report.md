# gm1750 report (30 NEAR game functions, list work/bt/gm1750_list.tsv)

Result: 23 MATCH (all READY via keep.py), 5 improved near misses (_nm), 1 skip, 1 left as is.
All compiles went through tools/dec.sh. var.py was not used. Helper scripts: work/bt/gm1750_v.sh, gm1750_run.sh, gm1750_mk.py, gm1750_keep.sh.

## MATCH (dec/gm1750_<VA>_m.cpp)
| VA | size | lever |
|---|---|---|
| 00811DA0 | 108 | copy the param `q = p` at the top, so its slot is free for the out-local `c` |
| 005AFC90 | 107 | clean rewrite, index loop over `v->b[i]` |
| 004A7700 | 107 | clean rewrite as `__unguarded_linear_insert` (16-byte value, comp pointer) |
| 007AA3C0 | 107 | clean rewrite as a thiscall rect fill (draft read uninitialised locals) |
| 00473BF0 | 108 | clean rewrite: new msg + Init, AddRef, setters, Handle, Release (draft params were wrong) |
| 007054E0 | 108 | clean rewrite as `__unguarded_partition` with comp by value |
| 00544580 | 109 | `if (Flag(0x20) && !flag) V2c0(); else if (flag) V4c(0);` |
| 005EC850 | 111 | removed a bogus pad (f38 sits right after the vector) |
| 0064F9A0 | 111 | `uninitialized_fill_n` loop with a `cur` local and one `return cur` |
| 00676770 | 111 | real STLport `hash_map<const char*, Obj*>` member + explicit-vptr base dtor model; `delete it->second`; PLACEs `_M_skip_to_next` at 0x676450 |
| 00577920 | 112 | real `std::vector<E20>`: `(int)v.size()` and then `v[i]` reloads `_M_start` |
| 006833F0 | 112 | cached end and `E *cur = it++;` in the loop |
| 00633E50 | 113 | real STLport `hash_set<unsigned long>` iterator loop |
| 004F9B90 | 114 | bitfield `b3` + inline bool getter; bitfield clear before the tail call |
| 0050D490 | 114 | real `std::list<Ref, inline-alloc>` + `std::find` + `push_back(Ref(p))` |
| 0057FF60 | 114 | `delete holder` (inline dtor frees buffer + class operator delete); renamed the extern helpers (G321Del was bound to 0x90CF63 = WRONG) |
| 00581380 | 114 | clean rewrite: thiscall member, fresh local for the version out-param |
| 005215A0 | 117 | push_heap: `unsigned k = val.k;` hoisted inside `if (hole > top)` before the do-loop |
| 005A4AD0 | 117 | the element is 3 floats; a float global copied to 3 fields gives the int register copies |
| 00679330 | 117 | real `std::vector<I*>::clear()` after the delete loop (copy_trivial keeps `cmp eax,eax`) |
| 0067FD80 | 118 | `insert(&out, pair<int, cRZString-model>(v, *p2))`, cRZString model without a virtual dtor, inline `GetID()` getter for the key |
| 0067FE00 | 118 | twin of 0067FD80 (global 0xB47AB4) |
| 008024F0 | 119 | struct `operator=` of three intrusive ref pointers (inline `++short` AddRef, Release call) |

## Near misses (dec/gm1750_<VA>_nm.cpp)
- 00627080 ctor: fixed a draft bug (it called through an uninitialised f1c). What remains: the original loads x and z into edx/eax first, and idx into ecx after the f1c store; ours puts idx in edi. Tried body vs init-list f24, members in the key, and a mid-base holding f1c.
- 004F5520: a V3 struct with inline memberwise operator=, += and *= gives the right size (119) and fadd order. The fild/fdivr are scheduled around the `o = a` copy differently. Tried W_prmw cnt, `/=`, `int n = ++cnt`.
- 0057BA70: fixed a draft bug (V0c was called on an uninitialised s). What remains: an o/s register swap. The original has o=esi and t=edi with a late `push edi`.
- 007E3550 / 007E35D0 (twins): the cdecl allocator fixes the deferred `add esp,8`. The original pushes the second alloc's argument before it stores the first string's b/e/c. Tried several ctor shapes, real basic_string with a custom allocator (its zero stores stay), a named struct, and separate locals (those get registerized).

## Skipped / left
- 00729F90: skip. esi arrives from the caller (register argument, RULES Skip case).
- All other 29 functions got at least one real attempt, and every lever is recorded in fndb.

## Reusable rules (cookbook style)
- **The STLport hash key type decides whether `_M_skip_to_next` is inlined.** Read the out-of-line skip function. A `5*h + c` byte loop means `hash<const char*>`, so `hash_map<const char*, V>`. Its skip function stays out of line, and check.py PLACEs it. A `hash<unsigned long>` key inlines it. Fixed 00676770 and 00633E50.
- **`begin` reloaded after a signed `(e-b)/sizeof` size check = a real std::vector** (`i < (int)v.size()` then `v[i]`). A hand-written struct CSEs the begin load into a callee-saved register. Fixed 00577920. Same family as gm1744's "begin loaded before size".
- **`cmp eax,eax` before a memmove in a clear path = real `std::vector::clear()`** (`__copy_trivial`'s `last == first` test through `void*`). Fixed 00679330.
- **Copy a parameter into a local at the top** (`int q = p;`) when the original loads it first and reuses its slot for an out-local. Fixed 00811DA0.
- **Hoist a loop-invariant field of a by-value struct param inside the guarding `if`**, when the original keeps it in a callee-saved register that is pushed only inside the if. Fixed 005215A0.
- **Inline getter for a call argument** (`p1->GetID()`) switches the scratch register (eax reuse instead of ecx) and the register rotation after it. Fixed 0067FD80 and 0067FE00.
- **`mov eax,edx; mov ecx,edx` copies of one global into 3 fields = float fields** (float copies go through int registers). Fixed 005A4AD0.
- **`delete p` on a holder with an inline dtor plus a class operator delete** gives `mov esi,eax` + buffer free + delete call. Give extern helpers unique names, because generic names can be bound elsewhere (WRONG). Fixed 0057FF60.
- Re-confirmed: check the draft's semantics before tuning. 00627080, 0057BA70, 007AA3C0 and 00473BF0 drafts used uninitialised values or wrong parameters.

## Notes for the integrator
- 0067FD80_m and 0067FE00_m define private cRZString model classes (cRZString_67FD80 / cRZString_67FE00, copied from gm1738_0043AFF0 without the virtual dtor). check.py printed no vtable PLACE line, so please check the cRZString vtable binding (0xA80810). The substring std::string ctor call (0x4089B0) is masked.
- 00676770_m instantiates `hash_map<const char*, Obj_676770*>`; check.py PLACEs `_M_skip_to_next` at 0x676450. 00633E50_m uses `hash_set<unsigned long>` (begin out of line, masked).
- 0050D490_m defines a custom list allocator (inline allocate via 0x90CF54).
- Working copies dec/gm1750_<VA>.cpp are left in place. The outputs are the _m and _nm files. Nothing was integrated.
