# MSVC 7.1 /O2 source -> codegen cookbook (SC4 game code)

Levers that turn near misses into exact matches, most often useful first. Examples are VAs whose matched file
shows the fix (`tools/fndb.py show <VA>` or `ls dec/*_<VA>_m.cpp`). Rules are confirmed by exact matches or an
isolating test compile unless marked plausible. Machine-readable index: work/cookbook/rules.tsv.

## 1. Real STLport containers instead of hand-written node/pointer code
- Symptom: hand-rolled hash-bucket scan / list walk / `finish != eos ? store : Ovf()` with volatile copies; extra or missing reloads, merged tests.
- Fix: `std::hash_map/hash_set/list/vector` (STLport 4.6) with `begin()/end()/++it`, `push_back`, `clear()`; `vector<unsigned long>` (not unsigned) for game ids.
- Examples: 0051AC10 00511990 0053E550 0053F000 0061C5F0 0064C6C0 007137D0 0060DBF0 004F1A80.
- Applies only when the original really inlines the container; some callers were hand-rolled in the original too.

## 2. Remove generator junk: volatile re-reads, c_NN / x_s1 duplicate copies, `_pad_prm` padding
- Symptom: one extra `mov` (reload) shifting every later branch target; frame too big; extra stack copies.
- Fix: plain reads, one variable per value, delete `T c_N = x;` aliases and `_s1` duplicates, drop `int _pad_prm[n]` (or move the padding to the struct that really has it).
- Examples: 0048EB50 00534460 0064FED0 006F1270 00713B70 00795E50 (pad_prm: 0049E4D0 0066E9F0 006CE2E0).
- A cleanup step: necessary, rarely sufficient on its own.

## 3. Declare and initialise locals in the original's store/load order
- Symptom: `xor reg,reg` / an init store before vs after a call; two loads in swapped order.
- Fix: `int i = 0;` before `int n = f();` (or after), `int result = 0;` before AddRef; load begin before end; hoist the loop iterator/counter out of the `for` header (or put it back in - try both).
- `int i=0;` before the call moves `xor esi,esi` above the call; `int i; for(i=0;..)` counts as declared after.
- Examples: 00489F50 00489E10 004BEDD0 00777D60 007C55C0 00636910 (iterator moved INTO the for).

## 4. Real parameter / member / return types
- Symptom: `test al,al` vs `test eax,eax`; `fild` vs `fld`; `mov dword [..], 0x41800000` vs `fld/fstp`; push of a converted temp.
- Fix: the callee's real return type (bool vs int), float members instead of int-bit-patterns, `unsigned long` ids, `unsigned char` loop counter, the right callee (atol vs atof).
- Examples: 005066B0 00491040 00433EB0 00698490 006886A0 0061A850.

## 5. Float constant spelling: literal vs extern const, f-suffix
- Symptom: `fld K; fmul [var]` vs `fld [var]; fmul K`; a `__real@` bound at the wrong copy; qword constant whose value is (double)float.
- Fix: literal (`1000.0f`) -> var loaded first, constant as fmul operand (either source order); `extern const float DAT_x` -> constant loaded first (either order); use extern only for duplicated per-file copies; write `0.003f` where the double constant equals (double)0.003f (gives `__real@3f689374c0000000`).
- Examples: literal 00514C70 00477BB0 0047B390 0082C2D0; 00545F20 (extern for a dup copy); 007A9D60 (0.003f); 00583480 (drop float casts -> double).
- A constant that lives in .text cannot be placed.

## 6. Statement / call / constant order hidden by strict grading
- Symptom: strict 0-2 but keep.py DIFF; property calls or `push imm` constants in a different order; stores scheduled around a call.
- Fix: reorder the source statements to the original's call/constant order (read `sh tools/dec.sh <file> | sed -n '/@@/,$p'`); move a dead store into the branch before the call.
- Examples: 006BE3B0 00673CF0 004BFB30 00427030 00734E10.

## 7. Load once into a local vs re-read the member at each use
- Symptom: an extra / missing load of the same member; `mov ecx,eax` copy before a thiscall.
- Fix: cache (`T* t74 = p74; if (t74) t74->f();`, `uint c0 = ramp[j+1];`, `int nr = dc->rot;`, `Cur66* c = cur;`) or the reverse: drop the base-pointer local and write the member access at every use. The direction is per function; try both.
- Examples (cache): 004F1A80 0078D520 005E27C0 00661010; (reload): 0048E900 004A2210 0059C060 0042F5D0; 005FEDA0 (result var + parent local).

## 8. Block layout: shared tail, one result variable, goto, inverted early return
- Symptom: strict 0, one or two jumps land on a different block (tail duplicated vs shared).
- Fix: `goto` into a shared tail; `res = ..; goto found;` + single `return res + 0x14`; `default: return r;`; `if (!x) return y; return head;`; per-case code then one shared `return true`.
- Examples: 004E1060 004FF6E0 0072AC60 0067AAF0 00762D30 005F2830.

## 9. Operand order of comparisons and commutative arithmetic follows the source
- Symptom: `cmp a,b` vs `cmp b,a` (+ inverse jcc); fadd/fmul operand order; sqrt sum order.
- Fix: write the comparison the other way (`y.a < x.a`, `f < (float)g()`, `this != &o`); reorder sums (`x*x + y*y + z*z`); re-associate (`p->f * (dt * 0.001f)`); inline Dot on V3 structs.
- `&o != this` -> `cmp ecx,eax`; `this != &o` -> `cmp eax,ecx`; `>` vs `<` flips the loads and jle/jge.
- Examples: 00728970 0057B170 004E4F60 007C50F0 0055EA20.

## 10. Signature: argument count / order / convention
- Symptom: missing/extra push, pushes swapped, `add esp` after a stdcall, sret pointer argument.
- Fix: match the called-functions table: param order (0081FA60), drop an invented arg (0067A250), move args to the right call (006B1AB0), extra unused param (00728970), cdecl vs stdcall (004D3880), swapped arguments (00661010), out-pointer `find(&it, &key)` (006A5920).

## 11. Object size / struct layout / vtable slot order
- Symptom: `push 0x2c` alloc size; member offsets off by 4; wrong vtable slot.
- Fix: pad the type to the original size; move members to the right offset (004D3880 buf first); declare only the real slots in order (004BFF30 005A4940: AddRef/Release order).
- Examples: 005125E0 0049E4D0 0066E9F0.

## 12. Inline helpers the original had: smart-pointer assign, string Set, Release helper
- Symptom: a register copy or merged test that hand-expanded code does not reproduce.
- Fix: `__forceinline` member operator (`ARef& operator=(Ref*)`), `Set(const Str& r){ if(&r != this) assign(..); }`, `RelE4B0(m9c)`, small inline getters (M91).
- Examples: 00433EB0 0080D0B0 005EE4B0 00534460 005602F0.

## 13. Zeroed / constant members via a sub-struct with an inline constructor
- Symptom: member init stores out of source order around the base ctor / vptr store; `or -1` stores scheduled oddly.
- Fix: group the members into a sub-struct with `__forceinline S() : a(0), b(0) {}` (call it explicitly `s30.S30::S30()` if needed); V3 with a `const float&` ctor.
- Examples: 005125E0 004E1C20 0080A5B0 00533410.

## 14. Stack order of address-taken locals: wrap them in one struct
- Symptom: two locals at swapped `[esp+N]` slots.
- Fix: `struct { T t; S s; } L;` in the original's order (first member = lower address). Declaration order and names do not move unwrapped locals; cl orders them by size (smaller lower) and, at equal size, the more-referenced local lower.
- Examples: 006CE2E0 00795E50 006B04F0 0048EB50.

## 15. Virtual-base / base-subobject casts through real types
- Symptom: lea operand order of the vbase adjustment; `add reg,-N`; missing null test before adjust.
- Fix: declare real virtual-inheritance structs and cast through its own local (`VB* b = q;`); call through the sub-object type; a real dtor chain (005F8570).
- Examples: 0054C880 005945B0 005602F0.

## 16. Float copied through integer registers: one-member struct
- Symptom: `mov ecx,[a]; mov [b],ecx` (orig) vs `fld/fstp`, or fld from a stack copy.
- Fix: `struct FW { float v; }; FW fw = *(const FW*)p; ... fw = *(FW*)&g;`; int-typed V3 copy (`*(V3i*)&t.x = *(const V3i*)d`); V3 with field-wise operator=.
- A struct copy gives integer moves + `fld [esp+4]; fcomp`; a plain float gives fld/fcom/fstp.
- Examples: 006AB810 00650760 005EDC60.

## 17. Dead-parameter slot reuse
- Symptom: a "local" stored above the return address / in an argument slot.
- Fix: assign to the parameter after its last use, or reuse it for the address-taken temp.
- Examples: 00671140 006A5920 00515660.

## 18. Precedence and inverted-condition bugs: the original is the spec
- Symptom: a jcc sense or a block that differs only in condition structure.
- Fix: `(a && b && c && d) == 0` vs `a && b && c && d == 0`; `mode == 0 && Bit2()` vs `mode != 0 || Bit2()`.
- Examples: 004A3240 0079C5C0 005BEBA0.

## 19. Loop shape: rolled fixed-count loop / do-while / memset vs byte loop (plausible)
- Fix: `if (n > 0) { i = 0; do {..} while (++i < n); }` (006B9900); hand byte loop instead of memset (00615840); pointer do-while counting down to keep a loop rolled.

## 20. Game allocator pair for inlined string/containers
- Symptom: call to operator new/delete where the original calls 0090CF54/0090CF63.
- Fix: `extern "C" void* FUN_0090cf54(unsigned); extern "C" void FUN_0090cf63(void*);`.
- Example: 0066E9F0. Needed by many near callers; rarely sufficient on its own.

## 21. `||` chain of equality tests vs switch
- Symptom: original `sub eax,K` steps where ours has `cmp eax,K` (or the reverse).
- Fix: switch with grouped cases -> `sub` chain; `||` chain -> `cmp` chain.
- Example: 006A68E0.

## 22. Second identical string literal at another address: extern
- Fix: `extern char DAT_<addr>[]` for that use (005945B0).

## 23. Two arrays that are really one contiguous array (plausible)
- Symptom: a dead float store the compiler drops. Fix: `float mn[6]` and pass `mn, mn+3` (00491040).

## 24. `x += y` vs `x = y + x` on floats
- Only matters when the lvalue is a wrapper class: with a `W_prmw<float>` member, `=` calls `operator=(T)` by value and hoists the fadd early, `+=` acts on `operator T&()` (006FA070). Plain float members give identical code either way.

## 25. Same-TU callee register knowledge (plausible)
- Symptom: `mov edx,eax; push edx` around a callee (WSAGetLastError family). Fix: define the callee in the same TU (00821400; needs a TU merge with reconstruction/src/game/cRZNetSocket/SKT_0081FED0_M.cpp). Separate files do not match.

## 26. One-int struct value type for an `xor eax,eax; mov [..],eax` init
- Fix: `struct W { int v; }; W w = W();` gives xor+mov; plain `int w = 0;` or a ctor struct gives `mov dword [..],0`.

## 27. 8-byte address-taken local aligns the frame
- Symptom: `and esp,-8` present/absent. Fix: give that local the original's size, or make it 8 bytes (double, 2 ints, char[8]).
