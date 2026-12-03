# gm1783 report (29 Nov): 30 NEAR functions, 22-23 diff lines, 217-683 B

14 MATCH (all keep.py READY), 10 improved near misses (_nm), 6 left as they were.
The drafts had real semantic bugs in about 17 of the 30.

## Per VA
| VA | size | status | lever / what remains |
|---|---|---|---|
| 004634A0 | 217 | NM 23->13 | the element is 8 bytes (draft used float). Left: the tail copy loads `finish` into ecx and then does `mov edi` |
| 004F5E30 | 227 | NM 23->2 | clean rewrite (draft read an uninit head and stored 50.0 into an int). Real `std::list::push_back`, out pointer in a dead param slot, early-return fail path. Left: the layer reload is scheduled 2 insns later |
| 00667ED0 | 228 | MATCH | clean rewrite, inline lexicographic `Less3` comparator, volatile removed |
| 005BFD70 | 231 | MATCH | inline bit getters `(f>>n)&1`; draft tested bit0 where the original tests bit7 |
| 004A2E90 | 234 | NM 22->16 | single `return r` (keeps r in ebp). Left: the original re-tests n after the 2nd hash find, ours threads it |
| 00578FC0 | 237 | MATCH | thiscall member, `mem ? ctor(mem) : 0`, f40/f54 take values (draft passed addresses), this-8 outer call, vslot fixes |
| 00529ED0 | 241 | MATCH | `std::find(list, K29(x))` with a temp key (the return of out-of-line ctor 0x524a00 is used); 0x46d3a0 is thiscall on field a2c |
| 004B66C0 | 256 | left | real map/list<cRZString> push_back matches the body, but `++it` stays out of line. Inlining the rb increment changes cl's inline budget (range_init gets inlined, or _Construct/push_back stop being inlined) |
| 004BE9A0 | 259 | skip | the original is cl's x4 unrolled `__copy` with a variable count; 7 clean loop forms never unroll (same as 007CC200) |
| 00544300 | 263 | MATCH | the 4 pushes before `p->f0c()` are the trailing args of the 6-arg f118; f0c takes no args |
| 005997B0 | 264 | NM 22->2 | ctor: std::string member, V3 ctor from global, forceinline M3 ctor, W_prmw rows / f54 / c,d. Left: `add esp,4` lands after the f54 stores |
| 0062ECD0 | 280 | NM 22->22 | semantic fix (draft lost the `++*lo` restore when v<=1), volatile removed. Left: lo gets ebx (original: the up flag is in bl) |
| 00857E60 | 296 | NM 22->4 | draft read an uninit x0. Hoisted `a = alpha>>24` local and `{alpha,key}` as one by-value struct (else xi takes alpha's dead slot). Left: imul operand order |
| 00435170 | 308 | MATCH | iterator pad junk removed; key copy in a block (dead param slot); iterator in its own block (shares group's slot); L2 is a float vec3 (immediate zero stores) |
| 004F6B30 | 325 | MATCH | RAII lock guard `{int; Lock *l}` (ctor Lock, dtor Unlock) gives the extra frame slot and the slot order |
| 0066AA00 | 326 | MATCH | in-file cRZString model (D40_LuaCtor, default ctor `: std::string(std::allocator<char>())`), array `s[2]` |
| 006EAA60 | 329 | MATCH | draft lacked `return true`; real `std::list<Item*>::push_back`; vtable via an extern symbol |
| 006F7E80 | 354 | left | cl CSEs `&o->a14` into ebp where the original CSEs `&o->a24`; 4 forms no gain |
| 00639170 | 375 | left (bug noted) | draft frees an uninit hd. The clean version (local list `{h; n}` in a block, cached end) is 24 raw: the v param takes ebx and i spills |
| 0050A7B0 | 376 | MATCH | draft's final else was inverted; the sim-speed callee is a thiscall member; raw +4 cast to the secondary base (no null test) |
| 00493A00 | 386 | left | pure esi/edi swap in the ff0 branch; 5 forms no gain |
| 004BD890 | 429 | NM 22->~20 | draft had code after return (off.y/z, Remove). `V(G,G,G)` ctor, `off -= v`. Left: first je target, Info() vptr reg, late mode store |
| 006A05E0 | 445 | MATCH | in-file cRZString, AR Reset before the read, real `vector<unsigned>::push_back` (0x51CA60); Entry's vector member as a hand `{a,b,c}` struct with an init-list ctor |
| 0061D380 | 447 | NM 22->20 | draft had a dead nested if. Left: zero reg ebx vs ebp; the original clears +0x144 via `lea edx` / `xor ecx` |
| 00704C00 | 501 | NM 22->10 | draft's `goto ok` skipped the f24 checks; real `std::vector<int>` at 0x118, named local for the f8() arg. Left: eax/ecx naming |
| 0070E870 | 511 | MATCH | sums in one struct local `{a,b,c}`; `r = a*x; r += b*y; r += c*z;` |
| 006911D0 | 575 | MATCH | 5 real std::vector locals; `__stdcall` (ret 8); new+ctor helper |
| 00485B00 | 605 | left | the range-init tag temp sits in param y's slot though y is live (open "tag at live slot" pattern) |
| 007862B0 | 636 | MATCH | in-file cRZString x5 members, list head via declared alloc 0x420fd0, `v5 = SLStr(id,id,1)` temp (32-byte cRZString-derived, ctor 0x603580) |
| 006A15B0 | 683 | NM 22->4 | clean rewrite: out-of-line cRZString(char*) temp; two-vptr map object with a base-struct ctor (keeps the dead a80784 store). Left: rect zero-store scheduling |

## Reusable rules (cookbook style)
1. **The temp's size decides the frame.** A temp built by an out-of-line ctor and then assigned with `x = T(args)` (007862B0) used a 32-byte cRZString-derived type, not cRZString. Check the frame size against the temp before tuning anything else.
2. **An RAII lock guard gives an extra slot.** An extra unused frame slot next to a spilled `&lock`, with Unlock at every return, means a guard `{int; Lock *l}` (004F6B30).
3. **Use an in-file cRZString model for inline default ctors.** Default-constructed cRZString members or arrays that are inlined (alloc 8, vptr store, rc=0) matched with the D40_LuaCtor in-file model, with the default ctor `: std::string(std::allocator<char>())` (0066AA00, 006A05E0, 007862B0). For an inner 3-pointer member with only zero init, a hand struct with an init-list ctor matched where std::vector moved an `add esp` (006A05E0).
4. **Keep several call results in the frame with one struct local.** When the original keeps all of them in the frame and ours puts the last one in a dead param slot, use one struct local `{a,b,c}`. The x87 order follows `r = ...; r += ...;` statements (0070E870).
5. **A null re-test plus a reload of the begin pointer means real `std::vector`.** A field pair tested `!=` with the base reused for `v[i]`, then a fresh begin reload in a loop, is `!empty()` / `[]` / an iterator loop (00704C00).
6. **Push-before-vcall again.** Pushes before an inner vcall are the outer vcall's trailing args, so count the callee's `ret` (00544300).
7. **Float-typed vec for immediate zero stores.** Immediate `mov [x],0` stores while a zero register is live means float fields (00435170 L2).
8. **Block-scope an iterator to share a slot.** An iterator out-value that shares the slot of a variable whose scope ended: put each in its own `{}` block (00435170).
9. **Trust raw dec.sh, not the sbs star count.** The sbs star count hid vcall-slot differences twice (00578FC0, 0050A7B0). gm1783_s.sh/g.sh stars exclude `<reloc>` lines and are only a rough guide.

## Skipped / left
- 004BE9A0: auto-unrolled `__copy`; cl will not unroll a variable-count loop (known unsolved).
- 00485B00: tag temp at a live param's slot (open pattern).
- 004B66C0, 006F7E80, 00493A00, 00639170: register/inlining differences, notes recorded in fndb.
- No file-static custom-convention or MMX/inline-asm functions in this list.

## Caveats
- Several matches reference vtables or data via new extern names (VT_*_00a80810, VT_Item_00ab2760, VT_a878c0 ...) and in-file cRZString models; keep.py said READY for all of them.
- I accidentally deleted my own dec/gm1783_00578FC0_m.cpp with a `_?.cpp` glob and regenerated it with keep.py. No other files were touched.

## Tools (mine)
- work/bt/gm1783_{show,s,k,g,dl}.sh and gm1783_{dis,sbs}.py are copies of gm1782's.
- gm1783_rel.py lists the relocations of an obj's function.
- gm1783_flt.py reads float literals from the binary.
- gm1783_rzs_model.txt is the cRZString model snippet.
