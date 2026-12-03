# gm1725 report: 30 NEAR game functions (work/bt/gm1725_list.tsv)

Result: 27 of 30 VAs MATCH, READY through keep.py, in 26 files (00427410 and 00427440 share one file). 2 no gain, 1 skipped.

| VA | size | status | lever |
|---|---|---|---|
| 00680910 | 8 | MATCH | `// flags: o1`. Under /O2 the code is `mov eax,[ecx+20]` before the add, /O1 gives add-then-load |
| 008018B0 | 17 | MATCH | virtual-base model: D : A(vfptr, vbptr, virtual VB), B2 at +0x30; D's override of a B2 virtual calls a VB virtual |
| 00418C10 | 19 | MATCH | `if (!v.empty()) return v.back();`, with back(){return *(end()-1);} on an AutoRef element that has operator T*() |
| 005D80A0 | 20 | MATCH | returns a struct by value (hidden return pointer in eax), `return Size(w, h);` |
| 004FB340 | 22 | MATCH | same as 418C10 using front() |
| 006E0010 | 25 | MATCH | the callee is a thiscall member on the same this (ecx left alone); `return U(a,&f) > 0` with an unsigned U |
| 008201A0 | 26 | SKIP | `mov edx,ecx` before a cdecl call, and edx is used after it (usercall/LTCG). Triaged as usercall |
| 0086B470 | 26 | MATCH | prmb_0086B470.cpp already matches with the vc6 flags line but was not in ready.txt. Copied to gm1725 |
| 0086C9E0 | 27 | MATCH | vc6 flags line (Miles region, nop padding) plus a stdcall COM vcall |
| 007BFFA0 | 28 | MATCH | the real STLport `_STL::__gcd<int>`: explicit instantiation plus @place |
| 0086A980 | 30 | MATCH | vc6 flags plus a for loop with a signed compare `(int)p < (int)(g_slots+255)` |
| 00524560 | 32 | MATCH | returns bool: `if (read) return s->Get(v); s->Set(*v); return true;` |
| 004DE600 | 34 | no gain | char/bool/int param, member/stdcall, inline getters, local pointer/reference, bool return: all 12 lines. Orig value is in cl and the pointer in eax, ours is al/ecx |
| 00427410 | 36 | MATCH | `std::list<int>::iterator it = l.begin(); r = recs[*it].a;` after `!l.empty()` |
| 00427440 | 36 | MATCH | same as 00427410 |
| 00417A00 | 37 | MATCH | plain `Set(s, strlen(s))` with <string.h> |
| 00801AA0 | 37 | MATCH | member array E[2] where E has an inline `~E(){if(p)p->F();}`. The outer destructor is empty |
| 00505210 | 38 | MATCH | same as 524560 (slots 37/38) |
| 00505300 | 39 | MATCH | the tail call goes to *another class's* Get (folded to the same address), so cl keeps `jmp` rather than turning the recursion into a loop |
| 00431400 | 41 | MATCH | two float params (not a Pt by value); store the fields, then pass the params |
| 004FA6A0 | 41 | MATCH | the vcall at slot 6 takes no args. Its result is the first arg of cdecl H(p, id, &r), so the extra pushes belong to H |
| 00510210 | 41 | MATCH | AutoRef vector front(), and the callee is a thiscall member on the same this |
| 006E3160 | 41 | MATCH | `return H(o->s6(), id, &v) ? v : 0;` |
| 006F7D70 | 41 | MATCH | same as 004FA6A0 |
| 005CC3E0 | 43 | MATCH | override in a second base (this-0x84); `*out = v.front()->a->b->c; else *out = 0` |
| 005FF220 | 43 | MATCH | destructor model D : PR(virtual ~PR, member M whose destructor is out of line), I; member ARef with an inline destructor; empty ~D |
| 0060C930 | 45 | MATCH | constructor with two point sub-objects that have inline 2-arg constructors (INT_MIN / INT_MAX) |
| 0062BEF0 | 45 | MATCH | real `_STL::_Destroy(f, l)` over elements with a `std::vector<int>` member. A hand-written loop picks the wrong induction variable |
| 005BFF50 | 47 | MATCH | real STLport `__copy_n<T*,int,T*>` (random_access) explicit instantiation plus @place. `__copy<T*,T*,int>` is a declared-only explicit specialization, so it binds to 0x48C980 |
| 005E1B90 | 48 | no gain | S6 constructor/aggregate/memset, member/stdcall, float/pointer/struct arg: at best 8 lines (a is loaded before the zeroing; orig loads it after, into eax, with &s in edx). Not better than gm389's 6, so no _nm file |

## Reusable rules (cookbook style)
- **AutoRef-vector front/back via conversion operator**: when the orig has `mov ecx,eax; mov eax,[ecx]` (or `mov eax,edx; mov edx,[eax]`) after an empty test, model the vector with inline `front(){return *begin();}` / `back(){return *(end()-1);}` and an element with `operator T*() const`. Fixed 418C10, 4FB340, 510210, 5CC3E0.
- **ecx untouched before a call that pushes args**: the callee is a thiscall member on the same `this`. Fixed 6E0010, 510210.
- **vcall followed by `push eax; call H; add esp,0x10`** (extra pushes before the vcall): the vcall takes no args, and the earlier pushes are H's trailing args (`H(o->s6(), id, &out)`). Fixed 4FA6A0, 6F7D70, 6E3160.
- **Miles region (0x86xxxx, nop padding)**: use the vc6 flags line `// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl`. Fixed 86C9E0, 86A980 (and 86B470).
- **A recursive tail call kept as `jmp self`**: call an identically-coded method of another class (ICF fold). Fixed 505300.
- **STL range helpers**: use the real STLport template (`_STL::_Destroy`, `__copy_n`, `__gcd`) instead of a hand loop. Declare an explicit specialization (without defining it) of the inner helper to keep it as an out-of-line call. Fixed 62BEF0, 5BFF50, 7BFFA0.
- **`mov eax,out` in a getter that fills two fields**: return a struct by value. Fixed 5D80A0.
