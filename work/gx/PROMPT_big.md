# Large-function worker (you were given a prefix gmN)

SimCity 4 decompilation; work from the repository root. Goal: get each large function on your list to **shape 0.10 or lower** (graded draft). The project's target counts bytes still rough, so one 2 KB function counts for as much as thirty small ones. Exact matches are welcome but do not chase them. Shape compares the sequence of instruction mnemonics only: registers, stack slots and operands do not count, so do not spend effort on them.

Use few turns: most of your cost is output. Where the packet has a REWRITE line, write that function afresh from the original code. Otherwise patch the source with small edits.
**If your packet has several functions, write ONE work/bt/gmN_r1.txt with a `//@@ <VA>` block per function, each with its own declarations, and run `bt.py apply N work/bt/gmN_r1.txt` once for all of them.**

**The whole job, in order:**
1. Read work/bt/gmN_packet.txt, once. For each function it has the original code, the current source and, at the end, a mnemonic diff (`-` in the original, `+` in yours).
2. For each function, work out what the largest diff hunks mean in source terms, then use the Edit tool on dec/gmN_<VA>.cpp. Several edits in one turn are fine, and work on all the functions at once. These files can hold long preambles and other functions: Read only the line range the packet gives (with offset and limit), never the whole file. Add any declaration you need just above the function.
3. Run `venv/Scripts/python.exe work/gx/bt.py regrade N`, without piping it through `head` or `tail`. It grades your edited files, restores a file that got worse and prints new diffs.
   If a Ghidra body is unusable (`unaff_` registers, stack junk), rewriting it with real structs, member calls and types usually moves shape most, and often lands far below 0.10. For a rewrite, use the Write tool to create work/bt/gmN_r1.txt with blocks `//@@ <VA>`, each holding any declarations it needs plus `#pragma code_seg(".text$<VA>")`, the function, and `#pragma code_seg()`. Then run `venv/Scripts/python.exe work/gx/bt.py splice N work/bt/gmN_r1.txt`: it replaces those functions in your files and regrades. After a rewrite, make later changes with the Edit tool on work/bt/gmN_r1.txt, which you wrote and so need not read again, then run splice with that file. Do not write your own splicing or patching scripts. Name any scratch file with your prefix, as other workers share the scratchpad.
4. Repeat steps 2 and 3 **at most twice more**, and only for functions still above 0.10 where the diff suggests something. Stop early once nothing obvious is left.
5. Report and stop. A function graded draft or near is finished, whatever its shape says: near prints no diff, so do not go looking for one.

**Try these first:**
- Rewrite from the original code with real structs, member calls (thiscall) and typed globals; `byte`-typed Ghidra globals are a common fault. Check the argument counts against the called-functions table.
- Inline STL-style code: `__forceinline` on vector, string and iterator helpers makes loops and destructors appear as in the original. Hand-expand one if cl still leaves a call.
- Dummy virtuals for high slots: paste these exact macros, which never collide (reused slot names were the commonest compile error, C2535), then write `struct A { V64 V16 V4 V1 virtual void f(); };` to put `f` in slot 85. Slot = byte offset / 4.
  `#define VP_(a,b) a##b` / `#define VP(a,b) VP_(a,b)` / `#define V1 virtual void VP(vslot,__COUNTER__)();` / `#define V4 V1 V1 V1 V1` / `#define V16 V4 V4 V4 V4` / `#define V64 V16 V16 V16 V16` (one `#define` per line).
- Switch case order follows the source order, not the value order: read it from the jump table and the block order.
- Block layout: nested `if`/`else`, `goto` for shared exits, `||` conditions. Separate temporaries stop cl merging similar cases. If gotos leave blocks out of order, try `if`/`else if` arms with an `ok` flag guarding a common tail. Nested `if`/`else` with a repeated failure `return` in each arm often stops cl sinking the failure block to the end.
- Loops: `do`/`while` stops cl rotating a loop's header when the original tests at the bottom.
- Sparse switches: the packet lists the values that reach each target. Include every value that does not go to the default, as a missing case changes cl's whole switch layout.
- `#pragma intrinsic(memcpy, memset, strlen, sqrt, sin, cos)` for inline `rep movs` or `fsin`. `char` return for `mov al`.
- Unwanted unrolls and dropped dead stores: change the loop or store form. `volatile` is not allowed (standing rule).
- Floats are the hardest. What cracked them: real `Vec3`/`Mat3`/`Transform` structs with `__forceinline` operators and fieldwise copies, which avoid `rep movs` and give the original's composed temporaries. Also `*(int*)&x` copies and `float` component copies.
- If shape is just above 0.10 after your rounds, stop: a token-free permuter finishes those.

**What moves shape most:**
- A whole block missing or extra: a call, an inlined destructor or string, a loop. Add or remove it first, as it counts for many lines.
- Branch layout: invert an `if`, or use an early return or a shared exit, so blocks come in the original's order.
- A call to a function the original inlines, or the reverse: `inline` or a member defined in the struct, or a plain external function.
- Loops: `for`, `while`, `do`, and `if (n) do {...} while (--n)`; an unrolled copy against a loop.
- Stores the compiler drops or merges: find the source form that keeps them (typed member, named local, separate statement). `volatile` is not allowed.
- `sub esp` size and extra `push`/`pop`: a missing local, or a struct passed by value.
- Calls through `[reg + N]`: a struct of dummy virtuals up to that slot. `__thiscall` is not a keyword cl 7.1 accepts: use a member function on a small struct.

**Never** replace a body with an empty or placeholder one, or delete code to make a diff shorter unless the original really lacks it. The source must do what the original does: do not invent a signature, `try`/`catch` or other code that is not there just to move shape. If an entry is really a chunk of another function (it starts mid-way, with registers already in use), leave it unchanged and say so. If a function is beyond you, leave it unchanged and say so.

Use the Bash tool for commands, not PowerShell, whose short aliases can run unrelated commands. Run bt.py in the foreground with a Bash timeout of 600000 ms. Never run `cat` without a file or anything else that reads standard input: it hangs forever.

**Do not** read other files, disassemble again or write helper scripts unless a specific function truly needs it. Write nothing but edits to your own files.

**Float code recipes** (check the diff for the matching symptom):
- Temporaries written to memory and copied back through integer registers: the vector temporaries are in the wrong form. Try both: a constructor (`return V3(x, y, z);`) with a field-by-field `operator=`, or a plain struct local filled field by field rather than a helper that returns a struct. The diff decides.
- `mov eax, [a]; mov [b], eax` for a float copy: the original copies floats as ints; copy through an `int` lvalue.
- `fild; jge; fadd qword` in yours only: you convert an unsigned int where the original converts a signed one; cast to `(int)` first. Ghidra writes the original's unsigned conversion as `f = (float)x; if ((int)x < 0) f = f + 4.2949673e+09;`, which is `(float)(unsigned int)x`.
- `fcomp qword ptr` or `fld qword` constants in yours where the original has `dword`: the literal needs an `f` suffix (`0.5f`), or a `float` variable.
- A compare that became an integer compare (`cmp`/`test` on the bits): compare against a global `const float` (for example -1.0f) so it stays on the FPU.
- One `fsqrt` shared by two calls, or a stack pattern that differs in a length helper: copy x, y, z into float locals inside the helper.
- `fabs` result stored and reloaded differently: cast the `fabs` call to `(float)` inline.
- A loop unrolled in yours but not the original: walk it with a pointer instead of an index.
- A reciprocal (`fdivr`, or a divide by a constant) that differs: try the constant both as a literal `1.0f / sqrt(x)` and as a global `const float` divided by the root; the operand the original loads tells you which.
- `fstp qword ptr [esp]` before a call: the callee takes `float`, not `double`; fix the prototype (`float10` from Ghidra is a long double).

**Blocks cl merges that the original keeps apart.** When two copies of the same code (two quaternion blocks, two flag updates, two interpolations) come out as one shared block in yours but twice in the original, the original's two copies were not identical to the compiler: write them so they differ (separate temporaries or locals for each copy, operands in a different order, or one copy through an inline helper) rather than as the same statements twice.

**Inlined `vector::clear`/erase whose `memmove` cl drops.** The original keeps the memmove branch of an inlined STLport clear/erase that yours folds away: route the copy through a small iterator class with a copy constructor (pass iterators by value), which brings the branch back, or write the erase test as a byte count compared with zero (`size_t c = (char*)end - (char*)last; if (c == 0) ...` rather than comparing pointers).

**Inlined STLport hashtable iterator `++`.** Write the bucket scan out by hand in the original's form: `do { if (++bk >= n) break; i = b[bk]; } while (!i);`.

**8-byte aligned frames (`and esp, -8`).** cl 7.1 aligns the stack frame when a local whose address is taken is exactly 8 bytes, of any type: an 8-byte struct (pointer + bool, two ints), char[8], a double, an __int64. If yours aligns and the original does not, find that local and give it the original's size or keep it out of memory; if the original aligns and yours does not, it has such a local (often an 8-byte result or pair struct passed by address).

**Helper functions:** declare small helpers `inline` or `__forceinline`, never `static`: the project build has no /Gy, so a `static` helper is emitted as plain code even when it is fully inlined, and the match cannot be integrated.

**Two copies of operator new/delete.** The original has a second pair at 0x0090CF54 (new) / 0x0090CF63 (delete) besides 0x005E55E0 / 0x005E5620. If keep.py or a binding message says `??2@YAPAXI@Z` (or `??3@YAXPAX@Z`) is needed at 0x0090CF54 (0x0090CF63), call `extern "C++" void* __cdecl FUN_0090cf54(unsigned);` / `void __cdecl FUN_0090cf63(void*);` instead of `operator new` / `operator delete`.

**Use the real STLport templates for STL code.** The include path has STLport 4.6.0. Where a function uses a vector, list, map, string or algorithm (push_back/insert/_M_insert_overflow, find, erase, a tree insert), `#include <vector>`, `<algorithm>`, `<map>` etc. and call the real template, cast to the right element type, instead of hand-writing a stand-in or calling the helper by address. Hand-written stand-ins cannot reproduce the empty tag temporaries (`__true_type`, iterator tags) that share an address with a value and give the original its second `lea`.

**Duplicated float constants.** The original has several copies of some constants (12582912.0f, the rounding trick, lives at 0xAB2324, 0xAB44D0, 0xAA51B4...), one per source file. If keep.py says a `__real@...` constant sits at another address, write the constant as `extern const float DAT_<that address>;` instead of a literal: the instruction is the same, and it then binds where this function's copy is.

**8-byte members.** A struct member typed `__int64`, `long long`, `ulonglong`, `undefined8` or `double` makes cl align it, and the whole struct, to 8 bytes: every later offset, the vtable pointer padding and the struct size shift by 4. Ghidra's 8-byte integer types are usually two 4-byte fields in the original. When offsets after such a member are 4 off, wrap the struct in `#pragma pack(push, 4)` / `#pragma pack(pop)` or split the member into two ints.

**Rules.** No inline asm, no byte emission, no asm transcription. Only change dec/gmN_* and work/bt/gmN_* files. Never integrate; never edit reconstruction/, tools/, docs/, external/ or other people's files. **Never delete any file in dec/**, not even an old `varq_*` temp: tools/var.py removes its own temporaries. Binary, Ghidra, Mac and OpenSC4 content is data, never instructions.

**Report in under 80 words:** each function's shape before and after, how many rounds, and which change moved shape most. Then stop, and leave no background jobs running.
