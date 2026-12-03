# gm1778 report (28-29 Nov): 30 NEAR functions, 18-19 diff lines, ~10.5 KB

## Summary
- **10 MATCH (READY via keep.py), 2,520 B:** 007E8090 173, 0059F890 230, 0059FE50 230, 0059FF40 230, 005A0030 230, 00657AF0 230, 006384E0 236, 00678650 298, 007DE470 328, 0046D420 335.
- **7 improved near misses (_nm):** 0047F950, 0086DB40, 006EC820, 00846430, 006FD510, 007AB7C0, 00814CC0.
- **No progress (levers recorded in fndb):** 005A0A90, 00750600, 007CD540, 007CDE60, 00455330, 0080F4A0. Looked at only (prior workers' NMs still best): 00745800, 00620930, 0080F340, 005A08E0, 005346D0, 004C0090, 007D9DF0.

## Per VA
| VA | status | lever / what remains |
|---|---|---|
| 007E8090 | MATCH | Clean rewrite. Draft read `unaff_retaddr`/`unaff_EBP` (uninitialised); it is `__stdcall (uint a, cIGZUnknown *b)`. The pattern is `new Impl` (inline derived ctor over the out-of-line base ctor 0x9134D6) plus `if (m) m->AddRef();`, which merges with new's null test so that the null path is `xor esi,esi; jmp` placed last. An inline Hold() does the ref-ptr member assign. |
| 0059F890, 0059FE50, 0059FF40, 005A0030 | MATCH x4 | Siblings that differ only in the map offset (0xac/0xb8/0xc4/0xd0). Real `std::string s((*args)[1])` from a cRZString-shaped arg (`novtable I, std::string, int rc`; the reference conversion gives the null check). A hand `tolower` loop with `char *e = s.end()` cached; `std::transform` stays out of line. noreturn `__stdcall` throw at 0x9EF84F. |
| 00657AF0 | MATCH | Two real `std::list<cIGZUnknown*>` with `it = l.begin(), e = l.end()` in the for-init, `l.clear()`, and a tail call to the base member. |
| 006384E0 | MATCH | Clean rewrite. Draft bug: `t->flags \|= tab[k]` belongs before the cell calls. Real vector with cached end; cell methods are thiscall on `&t->cells[k]`. |
| 00678650 | MATCH | Derived from the real `_Rb_tree<string,...>`, body in the STLport-4.6.2 shape (see rule 1), the loop compare as a `__forceinline` copy of `operator<`, the second compare as a declared call to the 0x4B5CA0 game copy, and `_M_insert` declared at 0x678590. |
| 007DE470 | MATCH | gm1774's NM was right except the element layout: the second string is at +0x10 (`{int; string a; string b; int[3]}`), not after an int. The "base pointer offset" was a wrong-offset bug. |
| 0046D420 | MATCH | A real user copy ctor `CM(const CM&)` with an init list of typed members: an RZ-shaped `{vt base, std::string base (0x4089B0 substring ctor declared with an allocator default), rc}` with the vptr and rc in the body; 0x50-byte POD members; `C10 : C10B { C10(const C10&o) : C10B(o) {} }` for the lea/lea 16-byte copy; a smart-pointer member whose copy ctor AddRefs through a virtual base. |
| 0047F950 | NM 24 -> 6 lines | Real `hash_map<unsigned, RZ>` find (gives the redundant iterator test), RZ-shaped value with out-of-line ctor 0x408480, `Tag()` temp in the dead param slot. Remains: the original keeps the temp's `_M_start` in esi across the 0x408A70 call. |
| 0086DB40 | NM 19 -> 6 | VC6 (Miles). Draft read an uninitialised index and used pre-increment. Remains: VC6 strength-reduces the `addr[i]` store (the original uses `[esp+eax*4]` with inc/cmp). |
| 006EC820 | NM, raw 15 -> 15 | Returns a non-POD 4-byte struct through a hidden pointer, so eax = out in every tail; the draft used volatile instead. Remains: the original duplicates the store tail after the dtor's free / no-free split. |
| 00846430 | NM 19 -> ~5 | Draft bug: alpha is arg 19, not 20. The whole arg list as one by-value struct turns the run counter into a real `push ecx` local instead of a dead param slot. Remains: `imul edx,ecx` operand order. |
| 006FD510 | NM | Volatile removed. Only the stack slot order of flag/key/base differs. |
| 007AB7C0 | NM (raw 21 -> 24) | Rewrite of a junk draft (dozens of dead Rect copies, uninitialised pointer read). Remains: the original spills `fw=(float)w` to memory. Correct code, but more raw diff lines than the draft. |
| 00814CC0 | NM 18 -> 2 sbs lines, size exact | Draft declared 0x90CF54/0x90FBE5 `__stdcall` (they are cdecl), which shifted every later esp offset. `cmd` goes through a reference (edi); volatile removed. Remains: where the arg load into ebp sits around the 0x408C40 call. |

## Reusable rules (cookbook style)
1. **Our STLport 4.6.0 `_Rb_tree::insert_unique(const V&)` passes `_M_insert(__y, __y, v)` in the begin() path; the game's STL passes `(__x, __y, v)`** (00678650: our compile pushed ebx twice, the original pushed ebp = x). If a real-STL instantiation differs only there, write the member in a class derived from the real `_Rb_tree`, copy the 4.6.2 body and declare `_M_insert` by address (it is private).
2. **A WRONG on `std::operator<` for strings (bound to 0x933D3B while the code needs the game copy 0x4B5CA0):** use a custom less functor whose `operator()` is a `__forceinline` copy of `_M_compare(...) < 0` where the original inlines it, and a declared `bool X_004B5CA0(const string&, const string&)` where the original calls out of line (00678650).
3. **`new T` followed by an AddRef only on the non-null path (`xor esi,esi; jmp` back past the AddRef):** write `T *m = new T; if (m) m->AddRef();`. cl merges the test with new's null check. An AddRef in the ctor body becomes a direct call (007E8090).
4. **A "base pointer offset" difference in an element loop can be a wrong element layout:** check each member offset against the asm before trying sub-struct shapes (007DE470: string b at +0x10, the int was after it).
5. **A whole-object copy at a VA that returns `this` (`mov eax,ebx; ret 4`) is a real user copy ctor with an init list of typed members.** Member copy ctors (`: Base(o)`, an AddRef smart pointer, an RZ string base) then reproduce the lea/lea copy and the null-checked base conversion that hand-written assignments could not (0046D420).
6. **Many unused stack params plus a spilled loop counter:** cl puts the spill in a dead param slot. The original's `push ecx` local appears when the whole parameter list is one by-value struct (00846430). The draft's 21-param list was also one slot off.
7. **Check the calling convention of every declared callee against the `add esp` after each call.** One wrong `__stdcall` shifts every later `[esp+N]` and looks like a slot-packing difference (00814CC0).
8. **eax = out-parameter in every return tail plus `ret 8` on a thiscall = a hidden return pointer** (non-POD struct returned by value), not an out parameter (006EC820).
9. **The esi zero-register pattern (`xor esi,esi; cmp x,esi; mov [m],esi`) in 007CD540/007CDE60 does come from size optimisation** (`// flags: o1` and `#pragma optimize("sy",on)` both produce it). Both also add an ebp frame and `and [m],0`, so neither is the original's exact setting. Still open.
10. **Drafts had real bugs in 10 of the 16 I rewrote:**
    - uninitialised reads (007E8090, 0086DB40, 007AB7C0);
    - wrong argument index (00846430);
    - statement order (006384E0);
    - wrong calling convention on callees (00814CC0);
    - wrong element layout (007DE470);
    - volatile/junk copies (006EC820, 006FD510, 007AB7C0).

## Skipped / notes
- No file-static custom-convention or inline-asm functions in this list.
- 00678650 depends on 0x678590 (`_M_insert`), 0x6809E0 (via `--j`, real STLport `_M_decrement`) and 0x4B5CA0 being bound by address. keep.py said READY.

## Tools (mine)
work/bt/gm1778_{s.sh,k.sh,g.sh,rv.py,sbs.py,dis.py,show.sh} are copies of gm1776's and gm1775's. gm1778_fs.sh is a short `fndb show`: some fndb notes hold whole pasted sources.
