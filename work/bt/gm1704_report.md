# gm1704 report

| VA | size ours/orig | status | notes |
|---|---|---|---|
| 0071CD90 | 366/366 | MATCH (READY) | vector<E28>::operator= (E28 = {std::map<uint,uint>; 4 ints}); explicit `template class` + `// @place` with `??4?$vector@...@@QAEAAV01@ABV01@@Z`, same pattern as gm1251_0071CF00 |
| 00735820 | 457/457 | MATCH (READY) | struct operator=; smart-ptr members as `if (n != old) { if (n) n->AddRef(); p = n; if (old) old->Release(); }` |
| 0051C5D0 | 512/512 | MATCH (READY) | 9x `char b=0; call(lua,name,&b,ctx); if(b) f|=X; else f&=~X;` Param order (ctx, out) matters |
| 00758750 | 573/573 | MATCH (READY) | globals cleanup: class with inline static operator delete/delete[] calling 5e5620 -> `delete p` compiles to the direct call; delete[] of 12-byte objects with inline dtor gives the cookie loop; 2D array [4][3] + [4] |
| 004B8AB0 | 606/606 | MATCH (READY) | needed: `o = o ? o->ctor() : 0` (ctor returns this), struct Q with __forceinline operator= (gives the odd `add ecx,0x50; mov ecx,[ecx+0xc]`), `r = g; r->AddRef()` |
| 00640FA0 | 778/778 | MATCH (READY) | implicit copy ctor of a struct (anchor: `template struct Anchor<0>` calling placement new + `// @place`). Array of V3 with user copy ctor -> loop. cRZString-like member = {void* vt; std::string; rc} deriving from a vt0 base, ctor `(const Str&, pos=0, n=-1) : std::string(*(const std::string*)&o,pos,n)` gives the null-checked upcast. Callee copy ctors bind by declaring same-name structs as other files (`struct G51V{...; G51V(const G51V&);}` -> 7ced60, `V00464760` -> 464760); real std::vector<int> gives WRONG (909B33 copy) |
| 006EF7B0 | 565/565 | near miss (_nm) | 3-vptr class: `class __declspec(novtable) I0 : cIGZUnknown`, + pure-virtual cIGZUnknown-derived 4-slot / 6-slot bases gives the dead vptr stores without volatile. Only difference: `push 8` one store later, `add esp,4` after 0x360..0x36c stores |
| 00728C40 | 560/560 | near miss (_nm) | same class technique (4 bases); only difference: cl hoists shared-constant reg loads (ecx=1, edx=8) to the top |
| 006FE840 | 497 | skipped | dtor of 3-vptr class; members are vectors of smart ptrs (6fcec0/413fe0/6fcb40 range dtors) and cRZString-ish types; layout unknown |
| 007C9B10 | 1144 | skipped | big ctor (same 3-base class technique would apply, plus 2 inline std::string ctors, calls 88fedf, nested loops); ran out of budget |
| 007F0A70 | 1378 | skipped | big 3-base ctor with sub-ctor calls (99d938, 913603, 88fedf); budget |
| 00654710 | 1341 | skipped | vtable-slot heavy, unknown service layouts |
| 00623310 | 2058 | skipped | too large for the budget |
| 0056FD60 | 981 | skipped | float/vector math with unknown struct layouts |

## Reusable tricks
- Dead base-vptr stores in a ctor (original stores base vptrs then derived vptrs): do not use volatile. Make bases real
  classes: `__declspec(novtable)` for the first (no store), plain pure-virtual `cIGZUnknown`-derived classes for cIGZMessageTarget (4 slots, vtable 0xA81174) and cIGZSerializable (6 slots, 0xA80784). Derived class declares overrides without bodies. Relocs are masked so the vtable symbols need not be placed for MATCH.
- Plain-int field stores: `#define W(o) (*(int*)((char*)this+(o)))` macro inside the ctor keeps store order.
- std::string default ctor stores `s=f=e=0; push 8; ...` in the original: an inline `init()` struct reproduces all but the push position.
- Callees that other files already define as custom structs (std::vector copy ctors etc.): re-declare a struct with the same name/layout/ctor signature; do not use the real std:: template (WRONG).
