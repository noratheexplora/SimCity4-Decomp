# gm1777 report (28-29 Nov): 30 NEAR game functions, 16-18 diff lines

Most of this list had already been worked by gm1774, gm1775 and gm1776. I started from their _nm files where they existed and spent most of the budget on the functions nobody had rewritten.

## MATCH (READY via keep.py)
| VA | size | file | lever |
|---|---|---|---|
| 006817E0 | 209 | dec/gm1777_006817E0_m.cpp | Junk Ghidra draft (skipped by gm1774), rewritten as a destructor `C681::~C681()`. Three raw vptr stores. Members have inline dtors: an AutoRef whose Release goes through a virtual base, a vector dtor calling the out-of-line `__destroy_aux` 0x680d90 with a `Tag(){}` temp, the cRZString model `{vt; Str; rc}`, an rb-tree `clear()` + `_M_erase` 0x680cc0 + free(header), and an M48 member with an out-of-line dtor (0xa6d837, just `ret`). Out-of-line base dtor 0x90d990 at +8. Matched on the first try. |
| 0071BE50 | 619 | dec/gm1777_0071BE50_m.cpp | Generator junk (volatile/W_addr), rewritten clean. Real `std::list<Val, GAl>` with `push_back(Val())` + `back()`. Hand-written inline erase that loads next/prev into locals first. A `PF *pf = f108;` local before the call. `ib = b->links.end()` declared before the key. Key point: **Val's vector member has no dtor**, while v1/v2 derive from it and add one. This is what drops the temp-destructor free after push_back. |
| 00514FC0 | 185 | dec/gm1777_00514FC0_m.cpp | gm1775's 2-spot nm. The final part is now the plain `while (s < 0) s += 7; s %= 7;` on the short field. The struct-local copies stay for the two float loops. This gives the `mov esi,7; add ax,si; idiv esi`. |
| 0042DDF0 | 350 | dec/gm1777_0042DDF0_m.cpp | gm1774's nm used raw `param_1 + off` casts. Rewritten as typed `G914Sim::Update()` with named fields, `float h1[6]/h2[6]` indexed by `unsigned char i1/i2`, `m58 % 12 == m129` and a member-object vcall. The `%12`-in-edi and scratch-register differences went away. |

Also: **005D9050 was already MATCH** in dec/gm1776_005D9050_m.cpp. I re-graded it and it is still MATCH, so it can be integrated as is.

## Improved near misses (dec/gm1777_VA_nm.cpp)
| VA | before -> after | what remains |
|---|---|---|
| 0047C510 | 39 -> 9 sbs | The final release loop is now `{ IU47 **p = vb, **e = ve; for (; p != e; ++p) ... }`, which fixed the zero register (ebp). The original tests vb!=ve in eax/ecx, then copies them into edi/ebx (late push ebx/edi, redundant inner test). Ours merges the two tests. std::for_each, a forceinline helper and real std::vector + `!empty()` all made it worse (zero register flips to ebx). |
| 007721A0 | 11 -> 11 sbs, cleaner | Case 8a09fa64 now uses one `q = p` alias instead of the draft's c_196/q double copy. Left: zero register ebp vs ebx, and a push/mov-ecx order in `Show(Find(kp))`. |
| 00832EF0 | draft 12 (volatile) -> 47 clean | The draft used a volatile pointer read and stored y into the a20 parameter. The clean version has neither, but cl then puts x in a20's dead parameter slot (frame 8 vs 0xc). Using `a20 >> 27` inline keeps the frame but stops the hoist. |
| 008691B0 | header fix | gm1775's nm had its `// NM` comment above the `// flags: vc6` line, so it compiled without VC6. Fixed. Only the zero-count jbe target remains (shared final tail). |
| 006F0EC0 | header fix | Same fault (`// flags: eh` was on line 2). Fixed. 7 non-reloc sbs lines remain (V3 init register names). |

## Tried without gain (levers recorded in fndb)
007B5CA0 (x/y and l/r/t/b order, inline Offset), 005BD9B0 (int i, continue/while forms, ref/ptr locals; 2 lines left: i/j reload order), 004B8D10 (named V83 result, struct cell), 0064EFE0 (array/struct for lo+h, value-returning const& max forms), 007D4A80, 0055BCF0 (align(8) on x gets the right slot but the frame grows by 8), 0052F9A0 (see rule 5), 007ECF60 (typed W970 interface), 0053DEB0 (plain `char c`), 0080F760 (block as inline helper).

## Skipped
- 0078D9E0, 00644FD0, 0058E260: custom calling convention (args/object in ecx/edx/edi). I confirmed this from the asm.
- 0081EA30: needs the inline-asm `RZSwap16` bswap helper.
- Inspected only, not attempted: 006639A0, 005F4BA0, 00439540.
- Not reworked: 00794BF0, 0072A820, 0049EE80.

## Reusable rules (cookbook style)
1. **An element type whose temp is never destroyed has no dtor** (0071BE50). If the original's `push_back(T())` copy-constructs from a zeroed temp but never frees the temp's buffer, while list erase does free that buffer, give T a dtor-less POD vector member. Locals that do need freeing derive from it and add `~V(){ if (b) free(b); }`. Write the erase by hand.
2. **Typed rewrite of raw `param_1 + 0xNN` drafts** (0042DDF0). Named fields, real arrays and `uchar` indices fixed odd register choices that the cast version could not, including a `%12` divisor in a push/pop'd edi. Try this before polishing a cast-style near miss.
3. **Try the plain form last** (00514FC0). `while (s < 0) s += 7; s %= 7;` on the field matched after struct-local and named-constant variants failed. cl keeps a constant shared by `idiv` and `add` in one register only when the source uses the plain literal.
4. **Destructor with three vptr stores + many members** (006817E0): raw `Base::vt = &PTR_...` stores in the body. Every member gets an inline dtor model: an AutoRef via a virtual base (`struct X : virtual U`), a vector with an out-of-line `__destroy_aux(first, last, const Tag&)`, an rb-tree with inline `clear()` + declared `_M_erase`, a member with an out-of-line empty dtor. The bases' out-of-line dtors bind by address.
5. **A bool kept in bl that is never constant-folded** (0052F9A0). Declaring `bool r = false;` at function scope and setting `r = true;` inside the block keeps `mov bl,1` and `mov al,bl`. But cl then pushes ebx at entry, where the original pushes it inside the block. Still open.
6. **Tooling fault: flags line not first.** 7 _nm files in dec/ have `// flags:` on line 2 and are graded with the wrong compiler/flags: f182_Class2B2EB869, gm1775_006F0EC0, gm1775_008691B0, gm1778_0086DB40, gm1779_007443C0, gm1782_008683B0, h11_fwd. Keep the NM comment on line 2 when the file has a flags line.
7. Draft bugs this round: an uninitialised/volatile junk read and a param-slot reuse hack (00832EF0); a duplicated alias copy (007721A0); the destructor draft written as a fastcall over `unsigned*` (006817E0).

## Tools (mine)
work/bt/gm1777_rv.py: replacement-variant runner from gm1776. It replaces each old string once, and `J=1` runs it sequentially. Copied from gm1776/gm1775: gm1777_s.sh, gm1777_k.sh, gm1777_g.sh, gm1777_sbs.py, gm1777_dis.py, gm1777_show.sh. gm1777_flt.py reads float/double literals from the binary.
