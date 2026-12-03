# gm1717 report: STL-hint list (25 functions)

6 MATCH (READY via keep.py), 9 improved/near-miss files, 10 not matched.

## MATCH (dec/gm1717_<VA>_m.cpp)
| VA | size | what made it match |
|---|---|---|
| 0047F6C0 | 130 | temp is `cRZString t("<Building>")` (inline ctor, 20 B incl. vptr), `out->str = t` with std::string member at +4 |
| 006762F0 | 133 | hint (map operator[]) was wrong: it is `hashtable::_M_find` of `hash_map<const char*,int,H(5*h+c),Eq(strcmp)>`. `template class std::hash_map<...>` + `@place` with the mangled `_M_find` name taken from the obj |
| 00441170 | 186 | block order: `if(!m3c){assign; m2c(1); return true;} m10(m60(-1)); m2c(1); return true;` (duplicate tail), `a1->s = *(a2 ? &a2->s : 0)` with real std::string |
| 0051EEE0 | 299 | `std::list<unsigned long>::push_back`; string temp stays a 5-word struct {vptr, Sub{b,e,c; Range_00407FA0()}, ref} + `Cs_009D7E63()` (out-of-line c_str) because our header inlines `_M_range_initialize`; Sub (the string part) must be a separate struct so `this` = &tmp+4; `tmp.vptr` stored again before the free; iterator class has an out-of-line ctor `It51(P51*,const char*)` then `First()`; its cRZString member dtor is inline |
| 006A37A0 | 635 | 24 x `m[key] = 0.0f` on `std::map<unsigned long,float>*` (`__stdcall`), operator[] binds to the integrated 006A3170 |
| 005F4480 | 404 | `struct Curve : std::vector<D>{int count;}`: `clear()`, `push_back(d)` (out-of-line _M_insert_overflow), `for(i=0;i<n;++i)` with `i==0` test inside (no pre-increment) |

## Improved near misses (dec/gm1717_<VA>_nm.cpp)
| VA | size (ours/orig) | state |
|---|---|---|
| 0058B580 | 165/167 | string temp via range-init members (bound by address); remaining: orig loads t.b then t.a (esi) after the call, we load a then copy to esi. Real std::string version is 166 B with different arg load order (m must be loaded into ebp at entry) |
| 00725010 | 210/209 | real `std::vector<char*>` pages + `PB_007EBD30` bound; orig does `++idx; store; load end/begin`, ours loads end/begin first; bucket index in ebp (orig) vs edi |
| 00608F20 | 271/273 | real `std::vector<char>::swap` + dtor and `Init_00608EC0`, loops fine; diffs: the pr[0]/pr[1] swap load order (edx first) and `dst` init placement / registers |
| 007CACD0 | 301/294 | real `std::list<SEnt>` with SEnt{vector<float> x2}; orig pushes 0x48 before constructing the tmp SEnt (node alloc argument evaluated first) and uses edi=this; we use ebx. 78 diff lines |
| 005939B0 | 291/295 | real std::string members, `FUN_00586ac0` bound; diffs: this/idx regs (edi/ebp swapped), the "temp constructed" flag store comes after the string ctor in orig (before in ours) |
| 0075EDC0 | 327/327 | same size, only `inf.n = 0` (orig: `xor ecx,ecx` after the first store; ours xor before the call) |
| 0075A770 | 376/370 | real cRZString/std::string(sub,0,npos) (4089B0 call matches); orig pushes esi/edi at entry and has a 4-byte extra slot for n |
| 0051BDF0 | 440/441 | real std::string/vector<Pt>; reg assignment (type in ebp, zero in edi) and tmp slot |
| 005D1300 | 530/530 | real `vector<vector<unsigned>>`, `tex.empty()`, `resize(5, zero)`, pointer loop over g_texBase all match; only the stack layout (orig keeps `zero` and the TexSvcPtr in different slots: frame 0x18 vs ours 0x14) |

## Not matched / not improved
- 0067A660 (358): rewrote with real vector<ulong>, vector<cRZString>, `std::string::find(char)` and cdecl signature; 375-388 B, frame 0x38 vs 0x24 (the thrown exception object is 0x18 B, not 0x34, and temp slots differ). Old draft 383 B. No file kept.
- 0058A980 (385): vector<refptr> push_back with `_M_insert_overflow` inlined (header-version limit) + hash_map<string,int>; not attempted beyond reading.
- 0074F180 (643): hash_map<uint,TexVal> + vector<Pt> insert; large, not attempted.
- 00600D30 (510): five repeated "string = literal; Reg(...)" blocks; draft is 520 B; orig keeps t.b in ebx right after the range-init, ours copies eax->ebx. Not improved.
- 007BA780 (582): 142 diff lines with the hand-rolled draft; inline default cRZString construction and many out-of-line string ops; not improved.
- 004B6B10 (625): map<RZString,list<Ent>> iteration plus string copy; draft 619 B, 322 diff lines; not attempted.
- 004487F0 (692): __EH_prolog function; not attempted.
- 00484530 (462): vector<Lot 0x34 B> erase/push_back with out-of-line copy/dtor; not attempted.
- 0058FA60 (729), 0075C0C0 (856): old drafts compile (846 B for 0075C0C0) but the diff is large; not attempted.

## Hint accuracy
- Container/op right in: 0047F6C0 (string; real type cRZString), 00441170 (string assign), 0051EEE0 (string + list push_back), 006A37A0 (exactly), 005F4480 (vector clear/push_back; element is a 20 B POD), 007CACD0 (vector<float> + list), 0075EDC0 (map find/operator[]), 005D1300 (vector<vector<>> resize), 0058B580, 005939B0, 0075A770, 0051BDF0, 00725010, 00608F20.
- Wrong or misleading: 006762F0 said `map::operator[]`; the function is really `hashtable::_M_find` (custom string hash, strcmp) of a hash_map. 0047F6C0/0058B580 say std::string, real temp is cRZString with inline construction. 00725010 hint says vector<unsigned>; element is `char*` (page pointers).
- Evidence line for 0051EEE0's `_M_range_initialize` call is a clue that cl keeps range-init out of line even though the ctor is inline: our header inlines it, hence the Sub-struct binding trick.

## Tricks worth keeping
- Hash-table member that IS the function: `template class std::hash_map<K,T,H,E>;` makes the private `_M_find` instantiate; copy its mangled name from `grep -a -o "?_M_find[^ ]*" work/<stem>.obj`.
- Conditional-return order: `if (!c) { A; tail; return } B; tail; return` (tail duplicated) reproduces cl's block layout when the original puts one branch at the end.
- `vec.resize(n)` (default arg temporary) vs `resize(n, var)`: changes stack slot sharing; `tex.empty()` vs `begin()==end()` changes whether the end pointer is loaded into a register.
- Out-of-line string pieces: a sub-struct `{char*b,*e,*c; void Range_<VA>(...)}` for the string part (member `this` = &string, not the cRZString) lets the original's `lea ecx,[tmp+4]` calls match.
