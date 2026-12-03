# gm1734 report: 30 NEAR game functions (work/bt/gm1734_list.tsv)

19 of 30 MATCH, all READY through keep.py (`dec/gm1734_<VA>_m.cpp`, listed in work/ready.txt). 8 unsolved. 3 skipped (file-static helpers). 1 near-miss file: dec/gm1734_005407D0_nm.cpp.
Scripts: work/bt/gm1734_try.sh (grade one file), work/bt/gm1734_var.sh (`//--- name` variant blocks), work/bt/gm1734_callers.py (finds the call sites of a VA).

| VA | size | status | lever / what remains |
|---|---|---|---|
| 00556380 | 62 | MATCH | member offset 0x2b8 (was 0xc). Keep `vector<unsigned long>`: unsigned int binds _M_insert_overflow to the framework copy at 0x994D77 (WRONG) |
| 006160D0 | 63 | MATCH | `short*` elements (the `sar edx,1`): `f10.Free(f8, f10.eos - f8)` |
| 0070FD90 | 64 | MATCH | deque pop_back: iterator struct with inline `SetNode`, plus an inline `PopAux()` (dealloc, `SetNode(node-1)`, `cur = last-1`). No volatile |
| 00739450 | 64 | MATCH | slist uninitialized_copy: copy ctor `head=0; Ins(this, It(x.head), It(0), F())`. `It(0)` gives the `xor eax,eax` end iterator. The tag `F` needs a user ctor `F(){}` (no byte store), and the temp lands in the dead `dest` slot. `cur` local |
| 00865C20 | 80 | MATCH | vc6 flags plus a plain nested for loop with a cdecl callee |
| 0044AA00 | 69 | MATCH | real STLport `string::find(char,pos)`: explicit member instantiation plus `@place` |
| 005F99B0 | 110 | MATCH | real STLport `string::rfind(char,pos)`, same recipe |
| 004BA0D0 | 69 | MATCH | `__stdcall` (ret 0xc) |
| 005572D0 | 69 | MATCH | thiscall member; the tail callee 0x55B740 is thiscall on the same this |
| 005E5620, 00800EC0 | 73 each | MATCH | `unsigned char *q = (unsigned char*)p - 4; unsigned c = q[3];` (header pointer first). No volatile |
| 00602540 | 74 | MATCH | primary base B60 must be polymorphic. Otherwise cl puts the I60 base first and drops the -0x2c adjust. `d` is left uninitialised when `!x` (original bug) |
| 00525A50 | 79 | MATCH | buckets as a vector-like member struct with inline `size()` / `operator[]` |
| 00509440 | 81 | MATCH | `bool r = b != e; return r;` (no xor before setne) |
| 0070E050 | 88 | MATCH | `int i = idx + 8;` up front. It keeps idx in edi and the vptr loads per branch |
| 0050EBB0 | 93 | MATCH | real `std::vector` member: `!v.empty()` plus `v.front()` |
| 00420030 | 101 | MATCH | QI ends with `return false;`, not a base QI call |
| 006005D0 | 103 | MATCH | copy as a method returning this. String ctor bound by address `(const B* src, 0, -1, const A&)`, A with a user ctor. Second source as a named `G306I *sb = &s->b;` |
| 007A77E0 | 83 | MATCH | free callee 0x5E5620 is cdecl. Inline `DelP(void*&p){ Free(p); p = 0; }` puts the store before `add esp,4` |
| 005407D0 | 74 | NM 5→4 lines | 8-byte zero at +0x31: original uses a fresh `xor eax,eax` for both dwords. `G8 z; z.a=z.b=0; t.g=z;` gets eax for the first dword only, and the bool store moves |
| 00610B40 | 61 | unsolved (6) | ~12 forms (return in loop, find then test, r variable, inline helper) are all worse; the gm133 form stays best |
| 007B6380 | 78 | unsolved (5) | needs `xor eax,eax; mov al,[+0x140]` instead of movzx. Param, field and Slot widths, `&&`, o1 flags: none worked |
| 00676450 | 67 | unsolved | hash bucket scan. The original recomputes size() after the div; ours CSEs it with the divisor (11 lines). size() in the loop condition strength-reduces `b[n]` |
| 00510240 | 82 | unsolved (6) | `mov edx,eax; test edx,edx` plus `add eax,[d]` copy shape; 12 spellings tried |
| 004F9990 | 85 | unsolved | clean rewrite with `S24(bool)` is 8 lines (`setne al; push eax`, Release via edx); the original wants `setne cl; push ecx`. Best file kept |
| 004C8CE0 | 73/86 | unsolved | the callee is cdecl, but declaring it so makes cl reuse the param slots plus `jmp` (tail call), which the original doesn't. Tried a bool local, other param types, varargs and return types |
| 00437C90 | 94 | unsolved (6) | the second vcall loads the object into eax/lea ecx before f2c; 8 spellings tried |
| 0062E630 | 89 | skipped | plain `ret` with ecx live-in plus 2 stack args: a file-static helper with a custom convention. Its only caller is 0x62FFDF in Road::Extents 0x62FED0 (draft), so it must be merged into that file |
| 004F21B0, 004F2140 | 92/100 | skipped | body identical except `ret` vs `ret N`: same static-helper convention. Callers are 004F35F0 and 004F44C0 (near/draft); merge into that file |

## Reusable rules (cookbook style)
- **Rstring-member-place**: a NEAR `G..Str::Find/RFind` (b/e at +0/+4, `__find_if` callee, tag temp in the dead pos slot) is real STLport `basic_string::find(char,pos)` / `rfind(char,pos)`. Explicit instantiation `template std::string::size_type std::string::find(char, std::string::size_type) const;` plus `// @place`. Fixed 0044AA00, 005F99B0.
- **Rtag-temp-ctor**: a `lea reg,[esp+argslot]; push reg` pointing into a dead parameter slot is an empty tag or allocator temp passed by const&. Give the empty struct a user ctor `T(){}`, otherwise `T()` emits a `mov byte [..],0`. Fixed 00739450, 006005D0.
- **Rpoly-primary-base**: an expected `add eax,-N` cast adjust that ours folds away or drops: the primary base must have a vptr, or cl reorders the polymorphic base to offset 0. Fixed 00602540.
- **Rstatic-ecx-helper**: a function that uses ecx as this/object, reads stack args, and ends in a plain `ret` (no N) is a file-static custom-convention helper. Skip it unless the caller's file is being written (0062E630, 004F21B0, 004F2140).
- **Rinline-free-null**: `call free; mov [m],0; add esp,4` (store before the stack cleanup) is an inline `Del(void*&p){ Free(p); p = 0; }`. Fixed 007A77E0.
- **Rhdr-ptr-first**: `movzx ecx,[esi-1]; ...; lea eax,[esi-4]` before the branch: take the header pointer `q = p - 4` first, then read `q[3]`. Fixed 005E5620, 00800EC0.
- **Rvector-elem-ulong**: when push_back needs `_M_insert_overflow` at 0x51CA60, use `vector<unsigned long>` (unsigned int → WRONG at 0x994D77; also gm1718). Fixed 00556380.
- Also confirmed: real std::vector `front()` for `mov ecx,eax; mov eax,[ecx]` (0050EBB0); an index local `i = idx + 8` raises the param to edi (0070E050); `bool r = x != y; return r;` (00509440); vc6 for 0x86xxxx (00865C20).
