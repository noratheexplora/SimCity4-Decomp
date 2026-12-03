# gm1769 report (30 NEAR, 150-700 B)

13 MATCH (3,659 B), 6 improved near misses (_nm), 10 left unchanged, 1 skipped.

## MATCH (READY via keep.py)
| VA | size | lever |
|---|---|---|
| 005EC190 | 167 | Rewrote the junk draft. Real `std::vector<unsigned>::push_back` (binds 0x51CA60) and `l->Set(p, (flags&1) && Q())`: a bool expression as the argument gives `mov al,1/xor al,al; push eax` |
| 00612E00 | 169 | STLport `__introsort_loop` shape (`while (l-f > 16) { if (depth==0) { partial_sort; return; } ... }`) plus an inline `__median` with nested ifs |
| 00742000 | 172 | `unsigned char` vset param with `(fl>>3)&1` (gives `and ecx,0xffffff01`); an inline `bool In(x,y)` bounds check puts the early-fail block first |
| 004A0290 | 183 | Removed the volatile. Field-wise `template Swp(T&,T&)` for the vector swap; `resize(nb, 0)` temp; fill loop with cached end and `*p = 0` |
| 00777800 | 205 | Rewrote the dtor: RP members, inline `_Destroy(b,e)` helper (caches end), `cRZString a2c[3]` (vptr store before the load), novtable B0 with `virtual ~B0(){}` (slot 0 = deleting dtor, fixes a vtable WRONG) |
| 00417600 | 216 | Draft had code after return. Returns non-POD `T160` by value (the "out" param is the hidden return pointer), inline `Mk(date)` |
| 004E0970 | 246 | Ghidra junk: clean class with Ref members and globals as interface pointers |
| 00600C20 | 269 | `out->A10S::operator=(*static_cast<A10S*>(v))`: dst is unchecked, src is converted as a pointer (null check); `&r != this`; temp `A10R *v = &n1->val` |
| 00702950 | 295 | Draft had a vcall after return; moved it after `f3c = 3`. `K70_Dst *d = &date` pointer local; plain int f3c; stores `d->j` then `d->y` |
| 005C05E0 | 343 | Bitfield with inline bool getter (`shr; test al,1`), inline `empty()`, `for(;e!=he;++e)`, `FloatVec &f = fv` (register order), named `n` for the Resize size arg (its float temp store then lands after) |
| 0051ECA0 | 363 | Junk draft. Real `std::list<Guid, GAl>` (custom allocator calling 0x90CF54/0x90CF63) clear+push_back, real `std::vector<cRZString>`, iterator `T{L; cRZString; ...; bool end}`, `for(;!t.end;t.Next())` |
| 0070DBA0 | 392 | Draft stored an uninitialised p. Clean switch that breaks to a shared send tail; `!(lvl >= thr1)` for cases 0/1; `*(int*)&f418 = *(int*)&p` (fstp p; int copy) |
| 00553080 | 639 | Draft bug: 0x4217 fell into default, but 0x4208 and 0x4217 both give 0x80. Inline `bool Sp(t)` for the pair test; inline `Lim(gm)` for GetA*GetB (ecx->edi copy); volatile removed |

## Improved near misses (dec/gm1769_<VA>_nm.cpp)
Counts are dec.sh +/- diff lines, draft -> mine.
- 004E45A0 (25 -> 6): the draft destroyed s twice (explicit `~S` plus scope exit). Now uses AutoRef q in the param slot, `S::Init`, float q0..q2 and bool flag. Two scheduling diffs remain: the q vptr load is hoisted above the S ctor stores, and the `cur=p` store comes after the dtor lea.
- 008031F0 (52 -> 12, slot-only): STLport `_M_fill_insert` with FT/RT tag temps. x_copy lands in the n slot (orig: x slot) and k in the x slot (orig: pos slot).
- 00704450 (16 -> 4): STLport `(min)(n, size-pos)` as an inline `Min(const&, const&)` fixed the string-init block. The vptr/f10 stores are still scheduled before the `out` reload.
- 0086AFE0 (19 -> 14): semantic bug fixed (the draft stored the old m to b51020; it should store d). The vc6 esi/edi swap of lim vs m remains.
- 005D43F0 (15 -> 13): bugs fixed (k.a was set after the vcalls; the x10 lookup is one 3-arg call followed by `->sub.Get()->Fin()`). Left: pr2 should reuse the `it` slot F+0, and the insert's pair<it,bool> temp sits at F+8. An iterator-by-value temporaries rewrite made the frame bigger.
- 00516720 (13 -> 18, but correct): the draft always returned 0 (`r = sum` before the loop). Left: frame is 0x14 vs 0x10; the original puts a dead 0-store in the pos.y slot.

## Not improved (levers recorded in fndb)
007FCC90 (x87 fmul operand/stack order), 00489AA0 (`cmp byte[ebx],0` plus an un-CSE'd `&id` second find arg), 0051BAB0 (volatile removed; `int k=f0c` fixes register order; r=0 kept in ecx), 005DC220 (fail blocks laid out before the success block), 00620AD0 (vector `lea eax; [eax+8]; add eax,8` init), 0067BF90 (cl drops the dead t[0] store, frame 0x2c vs 0x34), 006CFF30 (ebx/esi pushed late), 00480460 (clean rewrite, only an esi/edi swap in the g assignment), 00470EC0 (2 fmul operand orders + fld after store), 00527AC0 (clean, right size; the loop CSEs v->b where the original reloads it).

## Skipped
- 00685AE0: callee 0x6695A0 gets `it` in eax (`mov eax,ebx; push &s; call`). It is a file-static custom-convention helper, so it needs the caller and helper in one file.

## Reusable rules (cookbook style)
1. **An inline bool helper changes block layout.** Two cases:
   - `if (x >= w || y >= h) return false;` puts the fail block at the end; `if (!In(x,y)) return false;` with `bool In(){ return x<w && y<h; }` puts it first, as the original does (00742000).
   - `if (t == A || t == B) mask = K; else ...` puts the K block out of line; `if (Sp(t))` keeps it inline (00553080).
2. **Calls on a global through an inline helper's pointer param** (`inline float Lim(IMgr *gm){ return gm->GetA() * (float)gm->GetB(); }`) give the original's `mov ecx,[g]; mov edx,[ecx]; mov edi,ecx` copy. A function-scope local loads straight into edi instead (00553080).
3. **For a byte-param vcall, `and ecx,0xffffff01` comes from an `unsigned char` param fed `(x >> 3) & 1`**, not a literal mask (00742000).
4. **A "fill output pointer" first param that eax returns at the end is a non-POD struct returned by value** (hidden return pointer). Give the struct a ctor and return it; the code after `return` in the draft goes away (00417600).
5. **Base-to-derived conversions and null checks:**
   - `dst->Base::operator=(*static_cast<Base*>(srcptr))` null-checks only the source.
   - `out->str() = ...` with a member returning `*this` null-checks the destination too.
   - Compare `&r != this` when the original compares src first (00600C20).
6. **STLport shapes written by hand match where hand-rolled loops did not:**
   - `__introsort_loop` (00612E00).
   - `_M_fill_insert` (008031F0).
   - `(min)(n, size()-pos)` as an inline `const T& Min(const T&a,const T&b){ return b<a?b:a; }`, for string(s,pos,n) inits (00704450).
   - Per-field `swap` template (004A0290).
   - Inline `_Destroy(first,last)` (caches end) in a vector dtor (00777800).
7. **Real `std::list<T, CustomAlloc>`** (allocate/deallocate inline, calling the game's new/free) fixed late callee-saved pushes in list clear + push_back code. Combined with real `std::vector<cRZString>`, it matched 0051ECA0. The list's custom allocator must be stateless with `==`/`!=` operators.
8. **`for (; !it.end; it.Next()) { T local; ... }`** destroys the body local before Next(); a `while` loop calls Next() inside the scope (0051ECA0).
9. **An x87 `fstp [local]; mov ecx,[local]; mov [member],ecx` copy** comes from `*(int*)&member = *(int*)&local` (0070DBA0). Plain assignment, W_prmw and const& all give `fst; fstp`.
10. **20-byte elements with vptr 0xA80810 and a pointer freed in the dtor are cRZString** (vptr + STLport string + refcount). Use the real class: its late vptr store fixed 00777800 and 0051ECA0.
11. **A WRONG for slot 0 of a class vtable at a dtor VA** usually means slot 0 is the deleting dtor. Use a `__declspec(novtable)` first base with `virtual ~B(){}`, so no extra vptr store appears in the dtor (00777800).
12. **Named locals change temp scheduling.** A named local for a computed call argument (`unsigned n = a + b; f(n, 0.0f)`) moved the const-ref float temp store after the argument computation (005C05E0). `FloatVec &f = fv` lowered this's use count enough to give the original register order.
13. Drafts again had real bugs in about 11 of 30:
    - double destruction (004E45A0);
    - code after return (00417600, 00702950);
    - wrong switch fallthrough (00553080);
    - stored the wrong value (0086AFE0);
    - returned 0 (00516720);
    - uninitialised p (0070DBA0);
    - store after the call (005D43F0);
    - a wrong call chain (005D43F0);
    - a key store after the vcalls (005D43F0).

## Tools (mine)
- work/bt/gm1769_rv.py: whole-file replacement variant runner; V = {name: [(old,new)...]}.
- work/bt/gm1769_var.py: region runner, a copy of gm1767's.
- work/bt/gm1769_s.sh, gm1769_b.sh: grade + side-by-side.
- work/bt/gm1769_cmp.py: draft vs mine diff counts.
- gm1769_sbs.py: masks vcall slot differences. Always check the raw dec.sh output; 004E0970 had a hidden slot diff.
