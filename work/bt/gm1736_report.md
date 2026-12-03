# gm1736 report: 30 NEAR game functions (work/bt/gm1736_list.tsv)

Result: **10 MATCH** (1322 B), all READY through keep.py (dec/gm1736_<VA>_m.cpp). There are also 8 improved near misses (_nm), 1 skip (LTCG) and 11 with no gain.
None of the best files matched when recompiled. Variant runner: work/bt/gm1736_var.sh (a copy of gm1731's, with //--- blocks run through tools/dec.sh). Disassembly helper: work/bt/gm1736_dis.py.
Diff counts are dec.sh +/- instruction lines, which include reloc-masked lines.

## MATCH

| VA | B | before | lever |
|---|---|---|---|
| 004851B0 | 119 | 2 | Clean rewrite. The four rect floats are a **sub-struct member at +0x10 with an inline Off(dx,dy)**. With flat members, cl hoists the `o->t` byte load above the float stores (12 lines). char*/union/getter/ref did not help |
| 0049CE20 | 123 | 6 | Clean rewrite of a volatile junk draft: `total += n; if (total > 20000000 && r) {...}` |
| 006D5200 | 123 | 2 | Clean list::remove: a local `p = n->prev`, the compare written `v == n->val`, and the GETA pool-allocator macro (0xB207E4 / 0x8793EC / 0x411870) |
| 006156B0 | 126 | 3 | It is a ctor `Q(unsigned)`, not Init(). There are two vec3 members of one-float structs, default-copied from a float global (int moves, reloaded each time). The body is `a.Set(1,1,1); b.Set(0,0,0);` (inline Set). Plain stores sink the 1.0f stores past the f0 load |
| 005C0EB0 | 129 | 3 | The std::string is in a **non-polymorphic base** (MSVC puts the vfptr first and the string at +4, so it is constructed before the vptr store). rc=0 goes in the derived body |
| 00775B50 | 133 | 1 | basic_string replace(pos,n,s) in STLport form: by-reference min; a Tag with a user ctor passed by const& (it lands in the dead n slot); `char *l = s.e, *f = s.b;` locals, last first |
| 0056CF50 | 136 | 6 | Hash-map find: a Key temp (AddRef/Release) around a `__forceinline` Find(raw k) over the bucket vector `*(begin()+i)`; a smart-pointer operator= for val |
| 007C2220 | 141 | 6 | Float vec3 rule: `V3 B(g,g,g); V3 A(g,g,g);` (B declared first) |
| 0082F1B0 | 143 | 4 | Inline begin()/size() on the member vector, `Draw(7, v.begin(), v.size()/2)` with no `r = &v` pointer |
| 0052F870 | 149 | 6 | Clean rewrite of a deep junk draft: float vec3 `v(g,g,g)`, `int ob, oa;`, named `o` and `r` |

## Improved near misses (_nm)

| VA | before -> after | what remains |
|---|---|---|
| 00683640 | 13 -> 4 | Uses an extern heap object instead of a const pointer, so the `e=0` store is kept. The orig stores b,e before `push edi` and cap after `mov ecx,heap`; ours sinks all three. Tried every store order, ctor init list, proxy, base ctor, and the real vector copy ctor |
| 004B5D80 | 9 -> 4 | Clean rewrite (volatile removed). Only the else-branch Notify vtable load uses eax where the orig uses edx |
| 005E1240 | 19 -> 8 | `pz = z - 1` from the live param, a separate h, and if (t==0)/else if (t==3). The t==0 block is still laid out first |
| 006E31C0 | 11 -> 4 | Clean rewrite. Only the else-branch S7 vptr load is in edx instead of eax |
| 005F9000 | 17 -> 4 | Clean rewrite. The first `h.p = 0` store is scheduled after `push 1` instead of before the GetKeyState import load |
| 0065E930 | 12 -> 6 | Volatile dropped, STLport insert order. Both returns set al/eax after the pops; the orig sets them before |
| 006A7F90 | 19 -> 14 | It is the real `_STL::__final_insertion_sort<int*,M>` (the comparator holds a map: copy ctor at 0x6a2db0, inline clear dtor; __insertion_sort and __unguarded_insertion_sort are declared specializations). What remains is a pure esi/edi swap of first vs first+16 |

## No gain / skipped (levers recorded in fndb)

- **008212A0: SKIP.** It is the same LTCG edx-across-cdecl 0x81FED0 (SKT_Conv) pattern as 00820410 and 00821320.
- **004CAC50:** the ty null-test wants `mov eax; test; mov ecx,eax`. AutoRef/local/inline Disp/early return/for(;;)/bool r/getter/Clr helper all give ecx-direct.
- **005BC9D0:** the edx copy for f40 never appears. Tried temp, cref, two args, plain F4, a V2 pair and float members.
- **004702B0:** the real `__uninitialized_copy` fixes the prologue, but the IV bias is +0xc where the orig has +0x20. 10 element layouts tried. Kept at work/bt/gm1736_004702B0_stl.cpp.
- **00507CD0:** a clean rewrite without the volatile hack gives a pure esi/edi swap (m vs this/e).
- **00494310:** the junk `&e_s1` is fixed, but o/t swap edi/ebx (23).
- **005D4A20:** every clean form swaps eax/ecx (zero vs the function-pointer global). Only the draft's uninitialized local gets it right.
- **00564450:** see rule 4 below.
- **004C4630:** named copies fix the null tests (17). The orig loads b's vptr into ebx before the x->Gb0() call; ours CSEs it.
- **004B8790:** a combined first test tail-merges the early block; separate ifs put this in esi instead of edi.
- **007CC200:** the orig is a 4x-unrolled count copy. Neither the real `__copy` nor 6 plain loop forms are unrolled by cl.
- **0058E340:** the orig copies k to esi because the lea of &o uses eax. 5 forms tried.
- **0043F5A0:** the singleton store goes through `mov eax,esi`, and push edi comes late. this/Self()/typed global all stay at 3.

## Reusable rules (cookbook style)

1. **Rewrite junk drafts from the disassembly first.** Six of the 10 matches came from deleting volatile/W_addr/uninit junk and writing the obvious code (0049CE20, 006D5200, 0052F870, 007C2220, 0056CF50, 0082F1B0). A volatile in a best file usually hides a simple real form.
2. **Sub-struct with an inline method controls x87 store scheduling.** Symptom: a byte/int load of the same object gets hoisted above float stores. Fix: put the float group in its own struct member with an inline mutator. Fixed 004851B0. 006156B0 was the same kind of case (inline `Set()` on a vec3 member keeps the 1.0f stores before a later load).
3. **A string member constructed before the vptr store = the string is in a non-polymorphic base.** Symptom: in a ctor, the vtable store comes after the std::string init at +4. MSVC places the vfptr before a non-polymorphic base. Fixed 005C0EB0.
4. **`mov eax,[m]; test eax,eax; je; mov ecx,eax` vs `mov ecx,[m]; test ecx,ecx`** seems to be a function-wide cl mode. In 00564450, any inline release helper (clear(), Rls(&p), cRZAutoRefCount `= 0`) reproduces the f60 block exactly but switches every later `if (m) m->f()` to the eax form. In 004C4630 a named local copy (`T *t = a; t->f()`) gives the ecx form where direct `a->f()` gives the eax form. 004CAC50 and 00564450 are still open.
5. **A Tag struct with a user ctor, passed by const&, lands in a dead param slot** (the STLport iterator-tag argument). Fixed 00775B50.
6. **Hash-map find drafts:** a Key smart-pointer temp around a `__forceinline` Find over `*(begin()+i)`. Without __forceinline, cl keeps Find out of line. Fixed 0056CF50.

## Notes
- One var-script batch printed `ERR 0` for every variant on the first run (a transient container failure). Rerunning it worked.
- The baseline copies dec/gm1736_<VA>.cpp were removed after the run (they were unchanged copies of other workers' best files).
