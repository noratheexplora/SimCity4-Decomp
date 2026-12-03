# gm1771 report (28 Nov): 30 NEAR game functions, 150–700 B

Result: **15 MATCH** (4,153 B), 13 near misses parked as `_nm`, 2 left with no change.
Diff counts are raw dec.sh +/- lines, before (best_file) -> after.

## Per VA

| VA | size | status | lever / what remains |
|---|---|---|---|
| 005C29D0 | 151 | MATCH | clean STLport `string::replace(first,last,f,l,fwd tag)`: `_M_copy` as `unsigned k=l-f; if(k) memcpy`, insert tag temp from a user-ctor `Tag()`. The draft read an uninitialised `p`. |
| 00846210 | 175 | MATCH | `[esp+0x50]` is a field of a by-value surface struct (`{base,pitch,pad[15],a}`); `e=sp[1]` loaded early, `n=e-v` in the for-init after `d`. |
| 00586640 | 186 | nm 16->4 | `xe=rc.x1` local + `if (y<=y1) do{}while` outer loop. Left: the order of the x0 reload vs the idx spill reload. |
| 0086E740 | 192 | nm 16->22 | Draft bug: `out+=k` before the memcpy. With the correct code, the k*4 CSE costs a register and n spills. |
| 004CA390 | 206 | MATCH | Branchy constant ternary in a call argument = `if (r) f(g(A,X,1)); else f(g(A,Y,1));` (cl tail-merges and hoists `push 1`). |
| 0051B9D0 | 215 | nm 20->26 | Removed the volatile (inline size()/bkt, STLport find loop). Left: the original's iterator shares a slot with the insert result (self-copy); frame is +8. |
| 007BC820 | 225 | MATCH | Draft called SetCurrentFile/set_image_count_text in swapped order; real `std::list<int>` size()/front(). |
| 00442340 | 235 | MATCH | Full rewrite: member `cRZAutoRefCount` m34 (operator= gives the AddRef/Release swap), local smart q (`q = 0` reset, QI into `&q.p`), thiscall F_442200(3,v,1,p,p). |
| 004B9EF0 | 248 | MATCH | Full rewrite (the draft was junk with the IDs in the wrong order); local copy of a global for 5 repeated vcalls. |
| 005FFA40 | 249 | nm 18->4 | Volatile-free: an uninitialised named empty functor passed by value lands in the id param slot; fixed node vptr store order and the Var size. Left: the `key.v=p` store is one instruction early. |
| 0050CCA0 | 249 | MATCH | In-file cRZString model (D40) local + `FUN_0090f574(&s, fmt, g)`; bool slot-30 vcall; dropped the code after return. |
| 0054CAA0 | 252 | nm 17->21 | Removed the volatile and fixed the mInput pad (0x364). Left: orientation.x is int-copied to an 8-aligned local and fld'd, while y and z stay on x87. Not reproduced (tried a float local, V3 copies, getters). |
| 007FC1C0 | 264 | MATCH | Struct fix (`signed char dir`@c5, `bool loop`@c6), `(dt*speed)*dir` gives fimul, `float a=(float)fabs(pos)` for dword compares. The remaining d8/dc difference was hidden by the reloc mask; found with gm1727_bytes.py. |
| 0061D540 | 277 | no change | `Upd(m,5)` arg goes in ecx/vptr in eax in the original vs eax/edx in ours. Tried the return type, param type, void*, an inline wrapper. |
| 00516410 | 282 | nm 17->4 | Draft never advanced the loop (bug). Real std::list<Obj*> + std::string `==` through static_cast base pointers, `res=o; break;`. Left: y.data() load order. |
| 0051CBF0 | 293 | MATCH | Real `std::vector<cRZString>` (in-file model with the virtual dtor declared last -> `_Destroy` vcall at slot 0x70) + real `std::vector<unsigned long>` clear/push_back + named local `A1Lua* l = L`. |
| 00431900 | 300 | no change | Slot layout of 6 V2 locals (r2.y1 goes through the dead param slot). Declaration order, float locals and pun: no change or worse. |
| 00749AF0 | 326 | nm 18->34 | Draft use-after-free (`n=n->next` after delete) + volatile. The correct code (real `std::list<T,GAl>` erase or an STLport-shaped inline Erase) puts this in ebx, not edi. |
| 007C2960 | 342 | MATCH | `h<=0` tests (test/jg); the reject path as an else-branch `ok=0` instead of an early return. |
| 00744760 | 351 | nm 16->27 | Draft mask bug (`mask = 0x7c` dropped bits; the original order is x<1, x>=w, z<1, z>=h). Left: x/mask register swap. |
| 004BA940 | 358 | MATCH | Full rewrite: DoMessage override in a second base (this-0x28), switch with case blocks, `a=m->V10()` named before `m5c->V3()`, `(void*)this` compares (no CSE'd self, so `lea ecx,[esi-0x28]` for the call). |
| 004E76E0 | 375 | MATCH | Dtor: member types with inline dtors at exact offsets (vectors, list clear+free with null test, Q dtor, in-file cRZString for the late vptr store, Release refs) + virtual dtor. |
| 00442430 | 390 | nm 15->14 | Volatile/junk draft rewritten from the asm. Left: scheduling of the s37 argument `(cur!=r1)+K`, and the original's `&w` in ebx. |
| 00471620 | 393 | MATCH | Real `vector<T>::_M_fill_insert`. The game calls `uninitialized_fill_n` out of line (3 args): declare an explicit specialization without defining it: `namespace _STL { template<> T* uninitialized_fill_n<T*,unsigned,T>(T*,unsigned,const T&); }`. |
| 004BC4D0 | 405 | nm 16->15 | Draft bugs: copied vectors instead of using refs (`PtVec c = marked; c.clear()`), list offset 0x18 instead of 0x10, clear and the call swapped. Left: cell/x frame slots swapped. |
| 004D8830 | 414 | nm 20->20 | Draft bug: PrevLen declared with a `bool n` param (it pushed setne). Left: ebp/edi swap for &text vs n. |
| 006468B0 | 453 | MATCH | Draft did Remove after Release. `Holder* t = x130;` is read before `x1c->Get()`, then `c->Remove(t->Get())`, then the release and DoPlacement. |
| 00466730 | 484 | nm 18->16 | `V3f(g,g,g)` ctor (the draft had dead stores). Left: the default-case `return 0` tail is merged with the QI case's return-0 tail. |
| 00429FE0 | 530 | MATCH | Out layout: val@0x28; the zero stores at 0x28/0x2c/0x34 are float immediates; size 0x40. Plus `l.h=0` init, and `LN* h=l.h` read before the allocator null check. |
| 004ABD40 | 579 | nm 16->16 | Draft condition bug: id 0x26c63342 goes straight to the list part with no sim test. Ref copy via a local. Left: ebx/ebp swap of this vs the list pointer. |

Skipped (file-static custom convention): none in this list.

## Reusable rules (cookbook style)
1. **Inlined template helper that the game calls out of line**: declare a full explicit specialization and do not define it. cl then emits a call to it. `_M_fill_insert` called `uninitialized_fill_n` (3 args) out of line where ours inlined the 4-arg `__uninitialized_fill_n` (00471620). Probably works for other STLport inline helpers called through `call` in the original.
2. **Branchy constant ternary in an argument**: `if (r) f(g(A,X,1)); else f(g(A,Y,1));` gives `test; push 1; je; push X; jmp; push Y`. A plain `r ? X : Y` gives sbb/and/add (004CA390).
3. **A reject branch that stores to a spilled result var and then reloads it** (`mov byte [m],0; mov al,[m]`) is `if (bad) ok = 0; else {...; ok = 1;}` + one `return ok`. An early return gives `xor al,al` (007C2960).
4. **fcom dword vs qword hides under the reloc mask** (both print `fcom <reloc>`). `double a = fabs(x); a >= 1.0f` still compares qword; `float a = (float)fabs(x)` compares dword. Check with work/bt/gm1727_bytes.py when DIFF shows only int3/no lines (007FC1C0). The same applies to `(dt*speed)*dir` with a char dir: parenthesise to get `fimul`.
5. **Member read before an unrelated vcall** (`mov edi,[esi+0x130]` before `x1c->Get()`) = a named local read first in the source (006468B0). For comparing a second-base override's `this` against full-object pointers, use `(void*)this` in each compare, not one `self` local. cl then re-derives `lea ecx,[esi-0x28]` for the later call (004BA940).
6. **Zero stores as immediates among `ebx`=0 stores = float fields** (00429FE0, reconfirms rule 5). They also told me the struct layout: the draft's offsets were 8 off.
7. **Destructor of a class with many container members**: model each member with its own inline dtor at the exact offset. The compiler emits the reverse-order teardown, and the in-file cRZString gives the late vptr store (004E76E0).
8. **`_Destroy` on `vector<cRZString>` calling `[vptr+0x70]`** = cRZString with the virtual dtor declared last (in-file model) (0051CBF0).
9. Drafts had real semantic bugs in about 13 of 30: uninitialised read (005C29D0), loop never advanced (00516410), use-after-free (00749AF0), copy instead of reference (004BC4D0), pointer step before memcpy (0086E740), lost mask bits (00744760), wrong condition (004ABD40), bool param decl (004D8830), calls in the wrong order (007BC820, 006468B0, 004BC4D0), code after return (0050CCA0), wrong offsets (0054CAA0, 00429FE0).

## Tools (mine)
work/bt/gm1771_{s,g,k}.sh (grade+sbs, parallel grade, keep+record), gm1771_var.py (region variant runner), gm1771_mark.py (adds //<< //>> markers), gm1771_show.sh (function source + sbs), gm1771_sbs.py (copy of gm1770's).
