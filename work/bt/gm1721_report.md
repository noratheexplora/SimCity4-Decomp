# gm1721 report: 30 NEAR sched/order functions

Result: 28 MATCH (27 READY files in work/ready.txt), 2 near misses left.

## MATCH (dec/gm1721_<VA>_m.cpp, all READY)

| VA | size | before (diff lines) | lever |
|---|---|---|---|
| 00823EFA | 6 | 1 | import thunk: dllimport decl + `int __stdcall f() { return WSAGetLastError(); }` gives the tail call `jmp [__imp_]` (file 00823EFA_m also holds 00823F0C) |
| 00823F0C | 6 | 1 | same (WSACleanup) |
| 00823F24 | 6 | 1 | same with 5 stdcall args: `return select(n,r,w,x,tv);` also turns into a bare `jmp [imp]` |
| 005D8130 | 20 | 4 | hidden struct return: `Sz GetSize() { return Sz(w, h); }` (non-POD 8-byte struct, so the return goes through a pointer) |
| 00619520 | 20 | 2 | tail-called virtual returns a value: `int M(i) { return Set(tab[i]); }`, so the vptr loads before the argument |
| 0049DB80 | 22 | 2 | same: `bool F(a) { t->x = a; return v22(t); }` |
| 00464D70 | 28 | 2 | copy the dst param into a local pointer before the loop (`double *p = dst; for (; n > 0; --n, ++p)`) |
| 008689C0 | 34 | 4 | **VC6 route** (`// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl`) plus locals `av = *a; lim = ...`. Under cl 7.1 the late `push esi` never moved |
| 0064F140 | 41 | 4 | a named local for each call-argument field (`int a = p->id; f(a);`), or an inline getter |
| 007FF250 | 41 | 2 | vector struct with a user-written inline `operator=` (x,y,z copies, `return *this`) |
| 0060C860 | 43 | 2 | bounds as a Rect sub-struct with inline `Contains()`: `if (!rc.Contains(a, b)) st = 2;` |
| 0086E690 | 43 | 2 | **VC6 route** + `Nd *h = l->head;` first. 13 cl 7.1 forms all stayed at 4 diff |
| 004DE5D0 | 44 | 2 | RAII lock guard on the +0xc lock sub-object (`Guard g(lk);`); a named `Lk *l = &lk` also matches |
| 004622A0 | 47 | 2 | return the result pointer (STL `__copy` signature with tag), loop addresses the source relative to the destination |
| 00408050 | 51 | 2 | real STLport: `template std::string::basic_string();` + @place |
| 00648000 | 52 | 4 | real `std::hash_set<unsigned short>` members (R01) |
| 00818100 | 52 | 6 | real `std::list<T32>::push_back` explicit instantiation + @place |
| 00621810 | 53 | 2 | real `basic_string<unsigned short>::basic_string()` instantiation + @place |
| 004732E0 | 54 | 6 | real `deque<cGZMessageServer2::GeneralMessageTargetInfo>::pop_front` (element = 2 ref pointers) |
| 006DB5E0 | 54 | 6 | real `list<48-byte T>::push_front` |
| 008180C0 | 54 | 6 | real `list<T32>::push_front` |
| 0072A040 | 57 | 2 | real bool types (`virtual bool Has(int)`, `return r == cur;`) instead of undefined1 |
| 00539990 | 59 | 6 | real `list<12-byte POD>::push_back` |
| 00603000 | 62 | 2 | the three trailing zero ints as a `Key` sub-struct with a ctor init list |
| 0044ABE0 | 67 | 4 | real `cRZString(const char*, uint32_t) : std::string(src, src+len), refCount(0)` with a local copy of cIGZString declared `__declspec(novtable)` (+ GZ_UNKNOWN_NOVTABLE) |
| 0086D840 | 67 | 6 | **VC6 route** + params swapped `(b, a)` + callee's ushort argument declared `int` (gives `xor eax,eax; mov ax,..`) |
| 0063E980 | 68 | 4 | real `map<K8, hash_set<uint>>`: explicit instantiation of `_Rb_tree::_M_create_node` + @place (name from tsweep) |
| 005C7D90 | 72 | 2 | the element is cRZString: `template void std::fill<cRZString*, cRZString>` + @place |

## Near misses (dec/gm1721_<VA>_nm.cpp)

- 0051BCA0 (55 B): 6 diff lines, unchanged. The vptr of DAT_00b43cec loads into edx before the pushes; the original loads it into eax after `push eax`. Tried: chained call, locals m/i in both orders, early return, switch, inline Map(), unsigned/bool args, a bool result variable. `int i = id;` fixed the rest of the registers.
- 005EB970 (68 B): 4 diff lines, unchanged. The `ref = 0` store at [esi+8] lands before `lea ecx,[esi+0xc]`. Now written with a real hash_set member. Tried: ref init in the body, in the init list, in the derived class or a two-level base; the real cRZUnknown header; a wrapper struct; different return types.

## Reusable rules (cookbook style)

1. **Tail-called virtual with a return value loads the vptr first.** Symptom: a `mov eax,[ecx]` vptr load is scheduled after the argument load in the original but before it in ours (or the reverse), in a `mov [esp+4],x; jmp [eax+N]` tail call. Lever: give the wrapper and the virtual a non-void return type and write `return v(x);`. Fixed 00619520 and 0049DB80.
2. **Nop padding near 0x86xxxx means VC6.** Functions followed by `nop` runs instead of int3, and stuck on push/pop shrink-wrap or load order, often match on the VC6 route (`// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl`; files in ep1/src/vc6). Fixed 008689C0, 0086E690 and 0086D840, which had been stuck under cl 7.1 (R28 late push). This could be a cheap first try for R28 cases in that area.
3. **Import thunks (`jmp dword ptr [__imp_X]`, 6 B) match from C.** Declare X `__declspec(dllimport) __stdcall` and write `int __stdcall f(args) { return X(args); }`, even with 5 args. Fixed 00823EFA, 00823F0C and 00823F24. The neighbouring ws2_32 thunks 00823F00–00823F78 (inet_addr, WSAStartup, closesocket, socket, ...) are all uncovered and should match the same way; another worker (gm1722) has 00823F00.
4. **STL-hinted near misses: instantiate the real member instead of hand-writing it.** `template void std::list<T>::push_back(const T&);` (or push_front, deque::pop_front, basic_string ctor, std::fill, `_Rb_tree::_M_create_node`) plus `// @place <VA> <mangled>` (get the name with tools/tsweep.py). Only the element size and layout matter. This fixed 10 of 30 here (00408050 00818100 008180C0 006DB5E0 00539990 00621810 004732E0 0063E980 005C7D90, plus 00648000 by members).
5. **A helper sub-struct with an inline method moves loads after stores.** For example a Rect with `Contains()`, or a vector with a user-written `operator=` that returns `*this`. Our version hoists member loads above stores to other members; going through the inline method keeps them in source order. Fixed 0060C860 and 007FF250. A sub-struct with a ctor init list did the same for the zero stores in 00603000.
6. **A named local for a call argument read from a field** (`int a = p->id; f(a);`) changes eax/ecx reuse. Fixed 0064F140.

## Notes

- The match files that instantiate STL members, and 0044ABE0, still call helper COMDATs that are not placed (for example `_M_range_initialize` at 0x407FA0 and the hashtable copy at 0x63CAA0). check.py masks those calls; the integrator should check that they bind or fold to the original addresses.
- 00603000's vtable references an undefined virtual `f0` (same pattern as the gm1250 file it came from).
- I used `tools/var.py diff` once by mistake before I saw the rule; no variants were run through var.py.
