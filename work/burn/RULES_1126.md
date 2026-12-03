# Near-miss rules (game code, cl 7.1 /O2)

Matched files dec/gm17NN_*_m.cpp are templates; work/bt/gm17NN_report.md lists the VAs each rule fixed.

## First moves
1. **Rewrite junk drafts cleanly from the disassembly.** Best files are often permuter/generator output (volatile, W_addr, c_NN copies, uninitialised locals, Ghidra names, wrong arithmetic). Delete the junk and write the obvious code. Check the draft's semantics against the asm (k+1 vs k-1, bugs that read uninitialised values).
2. **Real STLport instead of hand-written containers/algorithms** (STLport 4.6.0 headers): std::list/vector/map/set/hash_map/hash_set/bitset/string, `!empty()` + cached `end()`, `front()/back()`. When the function IS an STL member, explicitly instantiate it and add `// @place VA mangled` (names via tools/tsweep.py): vector(size_type), copy ctor, map::operator[] (less functor in the original's compare order), _Rb_tree::erase(const key&) (83-byte family), equal_range, list _M_fill_insert/_M_insert_dispatch, __find via std::find, __uninitialized_copy/__uninitialized_fill_n, __copy_n, __gcd, string::find/rfind(char,pos), _Destroy. On WRONG (binds to another copy): change element/key spelling (vector<unsigned long> binds _M_insert_overflow 0x51CA60; int vs long, unsigned vs unsigned long; dummy value type; derived char_traits), or a class-scope operator new bound to 0x9133DA.
3. **Calling convention is in ecx.** Live ecx before a call = callee is a thiscall member on the same `this`; a parameter loaded into ecx = that parameter is the callee's this; `push ecx` before a thiscall = callee also takes this as an argument; `rect.Union(&rect,&r)`.
4. **Miles/SNDI code 0x86xxxx with nop padding = VC6:** first line `// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl` (try plain cl 7.1 too). Game code at /O1 in one spot: `// flags: o1`.
5. **Types:** `mov al,1`/`xor al,al` = bool return; `setne al; push eax` = bool param; char param -> int for vcall gives `bl`; float fields when zero stores are immediates; a vec3 filled from a float global is float; `(char)(k>>8)`; unsigned char fields; exact float literal (one ulp off gives `__real@` UNPLACED: read the bytes).

## Stack/frame and registers
- Out value via `&param` slot: pass a fresh local; cl reuses the dead parameter slot. Non-POD struct returned by value also reuses a dead slot (hidden return pointer).
- Address-taken local in its own `{}` block, copied out: `T r; { T tmp; f(&tmp); r = tmp; }`.
- QI out pointer: `T *t = 0;` fresh in a nested block after the receiver; or `cRZAutoRefCount t` in a block + `QI(id, t.AsPPVoid())`.
- Two parameters, not one (same [esp+N] at different push depths); three int params used as a unit = one struct by value; 64/32 divide = one `unsigned __int64` param.
- Lone bool local at byte +3: wrap `struct { bool t; Rect r; } L;`.
- cl orders esi, edi, ebx, ebp by use count, ties to first use: change use counts/first use; named local for a call argument read from a field or global; index local `i = idx + 8`.
- Loop index, not byte offset (`g[k]`); inner loop its own index; narrow `unsigned char` index stops unrolling.
- imul operand order: wrap the second-loaded member in W_prmw (an accepted helper).
- Inline helper taking `T *const &` for a dead pointer spill.
- Callee with plain `ret` and a stack read 16 off: trailing pushes are the next call's args; "vcall then `push eax; call H`" = the vcall takes no args; a constant pushed before an inner vcall can be the outer call's last arg.

## Tags, temporaries, iterators
- Empty tag/allocator temporaries passed by const& land in dead parameter slots; give the empty struct a user ctor `T(){}` (else `T()` emits a byte store). Tags follow the programmer's scopes: one named tag per loop body when calls share a slot; block-scoped tags when slots differ. An uninitialised named empty functor passed by value occupies a live parameter's slot. Unsolved: a tag at a live variable's slot.
- STLport string/vector model `SB{a, b; AP c}` with an alloc-proxy struct and a named uninitialised tag local for RangeInit/uninitialized_copy.
- Iterator: map::iterator has a user copy ctor (built in place), set's copies trivially; pairs of iterators need an iterator class with a user copy ctor; hand-written iterator with a ctor reloads end(), plain struct keeps it in a register; iterator returned via hidden pointer.
- Hash find(k)!=end(): iterator struct + out-of-line _M_find (0x58EFE0); hash-map find drafts: key temp + `__forceinline` Find; hash iterator operator++ `__forceinline`.

## Classes, ctors, dtors, vtables
- Negative this offsets = override of a second base's virtual; data in the first base (size = offset). Primary base needs a vptr when the original keeps an `add eax,-N` adjust.
- vptr pair after a member = that member is a second base; std::string built before the vptr store = string in a non-polymorphic base; late vptr store of a string temp = novtable interface base + string base.
- In-file cRZString model (from reconstruction/src/game/_unsorted/D40_LuaCtor.cpp): novtable cIGZString; omit `virtual ~cRZString(){}` when the local dtor has no vptr store; inline default ctor `: std::string(std::allocator<char>())`, virtual dtor declared last, no non-virtual operator= before the virtuals. Inner string vs wrapper: when `lea ecx` for a string call is 4 off, model `{vt; Inner s; rc}`. `#define GZ_UNKNOWN_NOVTABLE` before gzcom.h makes cIGZUnknown novtable (opt-in).
- Destructors from member dtors (inline releasing Ref members) plus a base dtor (tail jmp); inline sub-object dtors keep null tests; `push 1; call [vptr+N]` = delete this via virtual dtor; vtordisp store = real class with a virtual base; implicit derived dtor + user base dtor stores only the base vptr; `push 1` before a ctor after new = virtual base conversion.
- Real new-expression `new (tag) T` with an inline tag operator new calling the real allocator: null path last.
- Init() returning this can be a ctor; members as init-list sub-structs to move a container ctor's lea; rb-tree header init writes `hdr = 0` then allocates; float group as a sub-struct with an inline mutator when an int load hoists above float stores.
- Implicit copy ctor at a VA: select-any anchor `template<int N> struct Anchor { static T* Copy(T*t,const T&o){ return new(t) T(o);} }; template struct Anchor<0>;` + `// @place <VA> ??0T@@QAE@ABU0@@Z`.
- Late callee-saved push in list code = real `std::list<T,A>` with a custom allocator's inline allocate().

## Control flow and expressions
- Virtual tail call: non-void return and `return v(x);`. Calling another class's identical method keeps a recursive tail call as jmp. Import thunks `jmp [__imp_X]`: dllimport __stdcall forwarder `return X(args);`.
- Bool returns: `if (call) return true; return false;` gives `je; mov al,1` (ternary gives setne); mixed `xor al,al`/`xor eax,eax` returns: last is `return a || b || c;`; `bool r = x != 0` temp; `m = m && f();`; `m = (a && a->k==K) || f(K)`; bool arithmetic `g + g + 1`; keep a bool in a byte register with `bool r = const; ... r = x; break; ... return r;`.
- Switch: each case its own body + break for dec/dec/sub chains; one `return r` after `case: r = f(); break;`; address-taken map keys declared per case block.
- Inline accessors (size(), Contains(), const methods) keep loads after stores; inline comparator functor stops loop rotation; inline Clamp for duplicated tails; inline `Reset()`/`Rel()`/`Del(void*&p){Free(p);p=0;}` keep a store ahead of a load; store through a base pointer in the ctor body; read through a const reference to the source struct.
- Byte increment: `return ++g;` with a 1-byte return; 16-bit bitfield write gives `or byte [x+k+1]` + a dead lea (looks like usercall but isn't); bitfield read via inline bool getter gives `shr; test dl,1`.
- `x=D; y=D; z=D;` not `x=y=z=D`; `local = m = expr` gives `fst [m]; fstp [local]`; `q = p - 4` first then `q[3]`; copy loops in STLport `__copy` form; struct with user operator= for a 3-field copy + `mov eax,edx`; `*(float*)&v` pun for a dead store into a parameter slot.

## Skip (note it, don't fight)
- Register live across a cdecl call or arriving from the caller (LTCG-like, e.g. edx across 0x81FED0): needs the caller/callee file.
- File-static custom-convention helpers (ecx object + stack args + plain `ret`, or args in eax): only match inside their callers' file; merge caller+helper into one file if both are small.
- Fragments (registers used before set, odd epilogue), EH funclets.
- Tool limits (park as _nm): function-local static `_$E2` WRONG at 0xA7F310; non-COMDAT .data TU static UNPLACED.
- Relocation-masked DIFF with identical text: compare raw bytes (work/bt/gm1727_bytes.py).
