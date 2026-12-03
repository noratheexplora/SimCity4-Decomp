# gm1785 report (29 Nov): 30 NEAR functions, 24–25 diff lines each

**Result: 15 MATCH (5955 B), 15 improved near misses.** No function was skipped. None used a file-static custom convention or MMX.

Star counts below are the non-reloc `*` lines from work/bt/gm1785_sbs.py. They are not the fndb diff_lines figure. Before = the best_file, After = my file.

## MATCH (keep.py READY, dec/gm1785_<VA>_m.cpp)
| VA | size | lever |
|---|---|---|
| 005BD260 | 224 | Clean rewrite as a thiscall stream Read. The draft was a fastcall with volatile junk. |
| 00475D20 | 241 | Real `std::map<ulong,{std::list<E>,ulong}>` iteration plus `list::size()`. |
| 007E63F0 | 263 | AutoRef local, class `new` of size 0x2c, vslot 0x44. The draft declared M44 at 0x8c and had code after return. |
| 007EBD70 | 289 | AutoRef `operator=` written `if (q != p)`, second base at +0xc, real `vector<X*>::push_back`. |
| 004405F0 | 353 | Switch: case 9 falls into 1/2/3/8/17 (the draft dropped case 1's call). Single exit `if(!f9c){}`. `unsigned char` vcall parameter. |
| 0078CDB0 | 379 | Real vector: `n=size()` hoisted, `unsigned i=0;` declared before n then `for(;i<n;)`, named f1c local, `if(idx+1<size()) ++idx; else idx=0;` |
| 00669640 | 389 | Typed rewrite with class-scope operator new. The window pointer for x is the 2nd fetch, for y the 1st (the draft had them swapped). |
| 005546E0 | 397 | f64 set before f6c. All d stores before the call. Float-typed zero fields remove the ebx zero register. `S174 *p=s174(); p->em.F()`. Case 0x1e does `break` to the common return. |
| 004BE750 | 416 | The z-odd branch read a stale c (draft bug). Per-branch c, rect[] stored directly in each branch. |
| 00658040 | 421 | Real `std::hash_set<unsigned>::find != end()`, `std::min` refs, `Sat *s=&sat;` declared before r. |
| 004AF7C0 | 424 | Added the missing `if(!obj) return 0`. Result variable plus one exit (shared epilogue). |
| 007D6690 | 466 | Removed the member store `stride*=y0` and pad junk. Ceil written `t=x+0.5f; t=t+C;` (stops constant folding). Index `data[stride*y0 + x]` with no row local. |
| 00704120 | 503 | Real STLport `std::vector<unsigned> vec(5)` and `std::map<int,{int[7]}> maps[11]` in place of the hand models. |
| 007C0EF0 | 512 | Types 0 and 2 share the .a85c04 append (draft: case 0 just broke out). Removed a junk cRZString copy. Tag temp `T(){}`. Inline `bool IsExt(t){return t==0||t==2;}` for block layout. |
| 004ED3F0 | 678 | Clamp as `ip=min(ip,1024L); ip=max(ip,0L)` (the draft read `lo` uninitialised and its max took `unsigned char`). `vol` is int. `half=(h+w)*0.5f; half=half*scale;`. Named `a15=Get(0x15)`. |

## Near misses (dec/gm1785_<VA>_nm.cpp, first line says what remains)
| VA | before → after | remains |
|---|---|---|
| 00693EC0 | 25 → 7 | Both empty tags sit in the live n slot (frame 4 vs 0xc). This is the open RULES case. Real `vector::reserve` is worse: `_M_allocate_and_copy` stays out of line. |
| 004E3920 | semantic fix | The draft tested GetZoneType before the wealth range. Fixed; esi/edi swap of this vs occ remains. |
| 007DDC50 | 24 (volatile) → raw diff 20 (clean) | Hand list-node insert. p/n esi/edi swap and copy interleave remain. Real `list::insert` calls `_M_create_node` out of line. |
| 0080F1E0 | 64 → 10 | The draft swapped the hi/lo table sets. Fixed; `and edx,0xffff` vs our movzx remains, because every `& 0xffff` form folds to xor/and/xor. |
| 0080F600 | 64 → 10 | Same as its sibling 0080F1E0 (table offsets +7/+3/+6/+2). |
| 004E6070 | 56 → raw diff 19 | Volatile removed; the clamp pair was swapped (fixed). Register choice in the max/min chain remains. |
| 005C2470 | 19 → 12 | The draft read `a_185` before setting it. STLport-shaped rewrite done; the realloc branch has nf in ebp vs esi. |
| 00424450 | 14 → 14 (clean) | Removed the permuter `pad[12]`, the missing `v.eos=0`, the junk store after the dtor, and `&n` passed as the allocator. Only the tag in the live n slot remains (open case). |
| 006AF380 | 17 → clean | Removed W_addr/volatile. r.x1 is cached in ebp where the original reloads it; the row-offset spill remains. |
| 00821A40 | 18 → 10 | The fill_n memsets load c with `mov al` (ours: movsx/movzx); the f load is hoisted. |
| 006F7380 | 17 → 17 | 4× `add edi,eax` operand order in `half + w*min`. |
| 006F7550 | 17 → 17 | Same residual as 006F7380. |
| 007CA200 | 12 (junk) → 27 (correct) | The draft missed the leading AddRef and had code after return. Register naming in the pool pop and argument setup remains. |
| 005BFF80 | 24 → 24 | Scheduling of the inlined Xf::Reset. Tried float fields, W_prmw, and ver++ order. |
| 00624210 | 22 (wrong) → 76 (correct) | The draft calls `s10(fl)` before fl is set and has a broken switch. My clean switch lowers to a binary split, the original to a linear test/cmp chain. |

## Reusable rules (cookbook style)
1. **An `unsigned char` vcall parameter given an `unsigned char` field compiles to `xor eax,eax; mov al,[m]; push eax`.** int/unsigned/bool parameters give movzx (fixed 004405F0).
2. **When cl constant-folds `x + 0.5f + C`, split the statement: `t = x + 0.5f; t = t + C;`.** Do the same when it reorders `a*0.5f*s` to `a*s*0.5f`: write `h = a*0.5f; h = h*s;` (007D6690, 004ED3F0).
3. **For a std::max/min clamp, separate statements `ip = min(ip, 1024L); ip = max(ip, 0L);`** reproduce "result stored back into the variable's slot, constant temps sharing one slot". The nested form does not (004ED3F0).
4. **A 4-case `if (t==0||t==2) … else if …` chain whose shared body sits right after the second compare** needs `if (IsX(t))` with an `__forceinline bool IsX(int t)` helper. Plain `||` inverts the layout (007C0EF0).
5. **An early `return` whose epilogue is shared with a later `return` (eax already 0):** use a single result variable and one exit. Use `if(!flag){...} return true;` when the flag test jumps to the final `mov al,1` (004AF7C0, 004405F0).
6. **A small `case X: …; return f();` duplicated at the end of the function** is really `break;` to the common `return f();`. cl duplicates the short return tail. Writing the return inside the case puts the `mov ecx,this` before the push (005546E0).
7. **An unexpected `xor ebx,ebx` zero register in a function that stores many zero floats/ints into a local struct:** type the struct fields that receive 0 as float (`0.0f`). Float zero stores do not count toward the zero-register CSE (005546E0).
8. **A member pointer taken with `lea ecx,[eax+off]` after the args are pushed:** write `S *p = getter(); p->member.F(args)`. `getter()->member.F()` pushes args first; `&getter()->member` as a local gives add+mov (005546E0).
9. **Index expressions:** `data[stride*y0 + x]` inline (no `row` local) reproduces `lea edx,[eax+edi]` and then `add eax,esi` (007D6690). A per-branch scope for short-lived values and direct `rect[k] =` stores in each branch (no lo/hi temps) moved a value from a callee-saved register to ecx (004BE750).
10. **Real STLport matched outright again:** `std::map` + `std::list::size()` iteration (00475D20); `std::hash_set<unsigned>::find != end()` inlined (00658040); `vector<unsigned>(5)` and an array of `std::map` in a ctor (00704120); `vector<X*>::push_back` (007EBD70).
11. **Hoisted size():** `unsigned i = 0;` declared *before* `unsigned n = v.size(); for (; i < n; ++i)` gave the original's `xor edi,edi` placement (0078CDB0).
12. **Drafts had real semantic bugs in about 22 of 30:**
    - uninitialised reads: 005C2470, 004ED3F0, 00624210;
    - wrong order: 004E3920, 005546E0, 004BE750;
    - missing or extra code: 004AF7C0 missing null test; 007CA200 AddRef in the wrong place; 007D6690 stores to a member; 00424450 junk store;
    - wrong switch fallthrough: 004405F0, 007C0EF0;
    - swapped arguments or tables: 00669640, 0080F1E0, 0080F600, 004E6070;
    - wrong vslot: 007E63F0;
    - wrong helper types: 004ED3F0 max(uchar);
    - junk copies or volatile: 007DDC50, 006AF380, 007C0EF0.

## Open (don't re-fight)
- **Empty tag/allocator temp placed in a *live* parameter slot** (00693EC0, 00424450). Neither user ctors, named uninit tags nor by-value tags reproduce it.
- **`(h & 0xffff0000) + (l & 0xffff)` always folds to `xor/and/xor`** (0080F1E0/F600); the original keeps and/and/add.
- **A 4-case sparse switch lowers to a binary split in ours, a linear chain in the original** (00624210). Case order, signed type and nesting did not help.

## Caveats
- 00624210's clean nm differs more than the junk draft (76 vs 22) but is semantically correct. Its default case keeps the draft's `o = (Occ6*)type` (the original loads type into the uninitialised o register).
- 00704120 instantiates real STLport map/vector; keep.py said READY.
- Some drafts' best files still exist with lower star counts but wrong semantics (007CA200, 00624210). Don't promote those.

## Tools (mine)
work/bt/gm1785_{s,k,g,show,dl,fs}.sh and gm1785_{sbs,dis,rv}.py are copies of gm1782's/gm1778's. The original drafts are kept as work/bt/gm1785_<VA>_draft.cpp.
