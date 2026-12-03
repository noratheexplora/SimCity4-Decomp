# gm1788 report: 30 NEAR game functions (28-29 diff lines, ~12.6 KB)

The result is 10 matches (3,672 B), all READY via keep.py. 12 more are parked as improved near misses (`_nm`), mostly with semantic fixes. The other 8 got a real attempt but stayed at the draft.

## MATCH (dec/gm1788_<VA>_m.cpp)
| VA | size | lever |
|---|---|---|
| 007E6B50 | 257 | Clean rewrite. An AR autoref was used per element (the template is gm1782_007E68D0). The `(this-0xc)` cast is written inline in each branch; a named local swapped ebx and edi. |
| 004EA270 | 286 | Draft bug: `rm()`/`cnt--` was placed after `q()`, but it comes before. Also, `q()` takes no args: the pushes belong to cdecl `fd390(q(), id, &flag)`. |
| 004641B0 | 296 | This is `vector<float>::_M_fill_insert` (overflow 0x676CC0). It is hand-written in STLport shape with the helpers bound by address. The `xor cl,cl` tag store comes from the tag being returned by value from a static `_Ret()` (as in `_IsOKToMemCpy(...)._Ret()`). |
| 004EABF0 | 305 | The draft was Ghidra junk, so it was rewritten from the asm: `Ref<T>::operator=`, plus an inline `Sub4::Enable(bool)` followed by a thiscall to 0x49D1C0 on `this+0xb4`. |
| 00673A70 | 319 | The in-file cRZString model (from gm1750) with a virtual dtor, a user `operator=` and `GZ_UNKNOWN_NOVTABLE`. `val = F(sec); m.Item(id) = val;` |
| 004477B0 | 329 | Inline element dtor `{ p = a; Destroy_446ce0(p, b, tag); if (p) free(p); }`, which caches the start pointer. |
| 0063D1E0 | 371 | Clean rewrite. `sscanf` is cdecl (the draft had stdcall). A 4-byte non-POD return lands in the dead s1 slot. The `c_str()` accessor fixed the load order, and the pair key comes from `r.i[0].id`. |
| 0049ECF0 | 389 | Inline `In11::size() const` on the element: `b[i].size()`. |
| 006C9AD0 | 428 | mn/mx as one `struct Box { V3 mn, mx; }`, which fixed the frame slot order. |
| 007798C0 | 692 | `combo` as a smart-pointer struct with an inline `operator->`, and the named copies removed. The object and its vptr then load after the inner sub-call. |

## Near misses (dec/gm1788_<VA>_nm.cpp; diff counts are sbs `*` lines)
| VA | before → after | what remains |
|---|---|---|
| 006BCAA0 | 21 → 34 (now correct) | Draft bugs: the bit clear must come before `ba5c0`, and rows is at +0x20. A register rotation of x/z/u remains. |
| 005BB810 | 22 → 40 (real STL) | It is `hash_map<unsigned,Sec>::operator[]` (places, 315 vs 313 B). The original const-forwards x=0 and v3.b=0 of the temp Sec past the 0x4B03E0 copies. |
| 007BC910 | 20 → ~18 | Clean std::list<cRZString> rewrite. The original spills begin() to a slot. |
| 007BCA60 | 24 → (rewrite) | Same family with reverse_iterator; the idx/rend spill slots differ. |
| 007388C0 | 18 → 26 (correct) | The draft had code after return. `Pool<T>::Free` is inline (0x736210 is its out-of-line copy). An ebx/ebp swap remains. |
| 004396E0 | 22 → 3 | The draft had code after return in the 0x99ef1143 case. `Wn876* w = m->Src();` keeps the tool reload. The self lea CSE and the hov tail remain. |
| 007155D0 | 18 → 67 (correct, no volatile) | Draft bug: the second `find` used an uninitialised key. esi/edi swap, and the frame is 4 short. |
| 005D0680 | 10 → 7 | The draft had code after return (dropped `g_b43d0c->f(this+8,0,0)`). eax/edx naming near the virtual-base conversion remains. |
| 0067DDC0 | 25 → 10 | Merge loop rewritten (the draft had goto and code after return). The 4th arg of lower_bound 0x5fe940 is an empty functor by value. |
| 00518B80 | 17 → 11 | Draft bugs: an uninitialised iterator pointer passed to `Begin()`, new size 4 instead of 0x2c, and the time copy must be taken after `t->sec = v`. The 6-byte memberwise copy and the cur.n reload remain. |
| 0044EAF0 | 21 → 51 (correct) | The draft had a dummy extra param (`ret 0xc`, not `ret 8`). Our result is not in bl from entry, so ebx is pushed late and every esp offset is 4 off. The tag sharing the `enabled` byte is a known open pattern. |
| 006CB260 | 19 → 39 (correct) | The draft read an uninitialised second list and zeroed `L.head`. Clean rewrite; the lot/b2 ebx/ebp swap remains. |

## No improvement (fndb notes recorded)
- **005A05F0**: bk gets ebp (the original uses ebx) and esi is pushed late. Tried an inline string==, reordering, and early returns.
- **004E94E0**: the original stores x0,y0 back into the x/y slots and keeps y1 spilled. Tried `x<<=1` and dead stores; both were worse.
- **00475FD0**: only case 1 differs. The original keeps `&it->date` in esi across `Month()`.
- **00465480**: the original keeps `&n` and `&m` in ebx/ebp and has no `if(n)`. My version was worse (49 vs 20), so the draft is kept.
- **006BF800**: block layout only. The else block sits after the first switch case body.
- **00623020**: the original inlines `memcmp(...,14)` as `repe cmpsb ecx=14`; ours uses cmpsw ecx=7. Tried sizeof, a static array, strlen+1 and swapped args.
- **007BC120**: the clean rewrite (dec/gm1788_007BC120_clean.cpp, star 62) is worse than the junk draft (20). In the original the second cRZString is built without pre-zeroing and has no vt store in its dtor.
- **0070F6E0**: the clean rewrite (dec/gm1788_0070F6E0_clean.cpp, 663 vs 655 B, star 104) is worse than the draft (23). The original keeps count in esi and has two Adjust tails.

## Reusable rules (cookbook style)
1. **A smart-pointer struct with an inline `operator->` changes evaluation order** in `p->f(a, p->g()->h(...))`. The original loads the object pointer and vptr after the inner sub-call and holds them in esi/edi; a raw pointer reloads them. This fixed 007798C0 (692 B) outright. Try it whenever the original holds `this` and the vptr across an argument sub-call.
2. **A tag store of `xor cl,cl; mov byte [tag], cl`, rather than `mov byte [tag], 0`, means the tag was returned by value from an inline static** (STLport `_IsOKToMemCpy(...)._Ret()`). Write `CopyPtrs(f, l, r, OK::_Ret())` (004641B0).
3. **Pushes before a no-arg vcall that the caller's later `add esp` cleans up belong to the next cdecl call** (004EA270: `fd390(q(), id, &flag)`). The draft had made `q` a varargs function.
4. **Two adjacent local vec3s laid out in reverse order mean one struct** (`Box { V3 mn, mx; }`). Declaration order and block scope did not move them (006C9AD0).
5. **A pushed stack slot that is never written (a live param slot) as a call argument is an empty functor passed by value** (0067DDC0, lower_bound 0x5fe940), not the parameter itself.
6. **A 4-byte non-POD return struct reuses a dead parameter slot; an 8-byte one (`std::pair`) does not**. This fixed the frame of 0063D1E0.
7. **An inline `size() const` accessor on a vector-like element** (`b[i].size()`) reproduced the original's dead `add eax,ebp` this-pointer computation (0049ECF0).
8. **The cl static-init guard pattern is `mov al, byte [g]; test al,1; or dword [g],1`**: declare the guard as `unsigned` and test `(unsigned char)g & 1` (0070F6E0).
9. **The drafts had real bugs in 17 of 30:**
   - code after return: 007388C0, 004396E0, 005D0680, 0067DDC0, 007BC120;
   - uninitialised reads: 007155D0 key, 00518B80 iterator pointer, 006CB260 list;
   - wrong order: 006BCAA0, 004EA270, 00518B80 time copy;
   - wrong offset: 006BCAA0 rows;
   - wrong size: 00518B80 `new`;
   - wrong param count: 0044EAF0;
   - wrong convention: 0063D1E0 sscanf, 004EA270 q;
   - junk with no structure: 004EABF0, 00673A70, 0070F6E0.

## Skipped
None. There were no inline-asm/MMX functions or file-static custom-convention callees in this list.

## Caveats for the integrator
- 0x424380 is `cRZString::operator=(const cRZString&)` out of line. It is only used by the clean 007BC120 file, which is not READY.
- 00673A70 and the other cRZString-model files place their own cRZString_* vtable at 0xa80810; keep.py said READY.

## Tools (mine)
work/bt/gm1788_{show,s,k,g,dl}.sh and gm1788_{sbs,dis,rv}.py are copies of gm1782's. gm1788_od.py dumps our object's asm without normalisation, which is useful to see what a `<reloc>` line really is. Variant files are work/bt/gm1788_v*.py.
