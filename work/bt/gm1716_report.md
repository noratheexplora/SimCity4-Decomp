# gm1716 report (25 STL-hint functions)

MATCH (7, all READY via keep.py): 00497EE0 (119), 005A3890 (153), 0059CC20 (169), 0064FB40 (176), 00665DB0 (195, STL member + @place), 005F0600 (237), 00597DB0 (497).
Near miss files (_nm): 0064E990, 007B7F20 (exact size, one operand-order diff), 008190C0, 0075E5B0, 007BA580.
Not attempted / skipped (large or unknown class models): 0067C8C0, 0062A1D0, 0082F240, 0079C1D0, 00429D90, 0059DFE0, 00693450, 0062C5F0, 00815A60, 006E56E0, 0045D9D0, 007B8C70, 007200C0.

## Per VA
| VA | status | note |
|---|---|---|
| 00497EE0 | MATCH | vector<ref-counted ptr>::push_back; needs a LOCAL ref struct with explicit copy ctor `p(o.p){if(p)p->AddRef();}` (cRZAutoRefCount from the header gave the wrong schedule/regs); `push_back(Ref(Create(a)))` |
| 005A3890 | MATCH | same parse-command family as 005A3930 (integrated): `(n==0 && memcmp(..)==0)` throw via 67a250/9ef84f, global `vector<unsigned long> g_idx_7CD0_00597CD0`, `(*a)[idx[0]].d[1]` |
| 0059CC20 | MATCH | `vector<float>::resize(1,z)` is out-of-line 00464130: bind as address-suffixed member of a struct derived from std::vector<float> (`Resize_00464130(unsigned, const float&)`), local `float z = 0` |
| 0064FB40 | MATCH | `vector<E>::push_back` with E having user ctor/copy ctor; ONE named local `E e(b->id,c); push; e.id=a->id; push;` and ctor body order `c=b; id=a;` fixed temp/tag slots |
| 00665DB0 | MATCH | it IS `vector<P>::insert(pos,x)`; `template class std::vector<P>` + `// @place` (P needs default ctor, user copy ctor and operator=) first compile |
| 005F0600 | MATCH | `std::vector<void*>` member + `m8c.empty()`, `m8c.assign(5,0)` (out-of-line _M_fill_assign 0049FC70); `empty()` (not begin==end) fixed the load pattern; padding between members must count the 12-byte vector |
| 00597DB0 | MATCH | `__cdecl` free function (not stdcall); same idx-vector idiom; 5965b0 returns 8-byte pair |
| 007B7F20 | NM (110B = 110B) | bool f(Z*a,Z*b): temp is a 20-byte `{int; std::string; int}` wrapper built with `string(src,0,npos,*(allocator*)&a)` (explicit allocator = address of the param slot, matches `lea [esp+0x1c]`); only `[esi+eax]` vs `[eax+esi]` in the xor loop differs |
| 0064E990 | NM 108B vs 102B | 44-byte element {int; list<int>; int[3]; vector<string>; vector<vector<float>>} passed by pointer to a vector member at 64E920. Our list ctor keeps the dead `_M_node=0` store and hoists zero into esi (header difference) |
| 008190C0 | NM 182B vs 175B | vector<pair<string,string>> search, `n=size()` hoisted. Register roles this/n swapped (edi/esi) |
| 0075E5B0 | NM 146B vs 187B | map<ulong,Obj*> iterate + clear. Our headers call `_Rb_global<bool>::_M_increment` (0040D4C0) out of line, original inlined it |
| 007BA580 | NM 336B vs 330B | cRZString s (inline default ctor) + temp t = string copy(0,npos)+2 appends; null-test uses a zero register (ebx) in the original, schedule differs |
| rest | not attempted | see list above; 0067C8C0/0062A1D0 need class models (property holder, ...), 00429D90 is a big destructor, 00693450 is a message handler (hint wrong: map<long,long> is only a destructor call), 0059DFE0/0079C1D0 need custom-traits strings and vector<cRZString> out-of-line ops |

## Hint accuracy
Containers right in every attempted function; wrong or incomplete as function identity in two (00665DB0 and 00693450: the function IS the STL member / the map is incidental). For 00497EE0 the Mac twin (vector<cRZAutoRefCount<cISC4Region>>) was exactly right; the element type must be a local ref struct, not the header cRZAutoRefCount.

## Blockers
- map iterator `++` out of line in our STLport headers (0075E5B0); list ctor null store (0064E990); operand/register-role choices (007B7F20, 008190C0, 007BA580).
- Big class models: 0067C8C0, 0062A1D0, 00429D90, 00693450.
