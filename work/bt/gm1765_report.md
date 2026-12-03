# gm1765 report (27 Nov): 30 NEAR game functions, 150-700 B

There are 9 MATCHes (2324 B), all READY through keep.py. There are 7 improved or semantically fixed near misses (_nm). The other 14 functions were skipped or not improved. sbs counts are full side-by-side diff lines from work/bt/gm1765_var.py (relocation-normalised).

## MATCH
| VA | size | lever |
|---|---|---|
| 0080EA90 | 151 | Lazy `if(!svc) Set(g)`. Making svc a smart-pointer struct member with an inline `operator=(T*)` that returns `*this` stops cl from folding old=0 on the `!svc` path. A plain inline Set(), a bool getter, `== 0` and /O1 all folded the Release away. |
| 00763CB0 | 160 | Clean rewrite: an `F(int, long long)` parameter (the draft split it into 3 ints), the QI out pointer in a small AutoRef struct whose dtor does `if(p) p->Release()`. |
| 006FCCC0 | 164 | This is `__uninitialized_fill_n` of a list copy-ctor. Uses the STLport form (`cur = first; for(;n>0;--n,++cur)`), an iterator with a user copy ctor (built in place at esp), and a named `last = s2->head` read before the iterator ctor. |
| 0081CC10 | 191 | Clean rewrite with a real `std::list<int>` (erase/size). The lock at +0xa4 is a second polymorphic base whose Lock()/Unlock() are called directly; calling them through a base pointer or reference adds a null check. |
| 00847E40 | 195 | Semantic fix: the store is `d[n]`, the draft had `d[n-1]`. A named `e = sp[1]` read before `sp += 2`, then `n = v - e`, fixed the register assignment. |
| 0077E440 | 268 | The two hand-written erase models became a real `std::vector<std::pair<int,int>>` (loop copy) and a real `std::vector<unsigned>` (`__copy_trivial` memmove), both via `.clear()`. |
| 005D5150 | 281 | Clean rewrite (the draft had code after `return`). One if/else on the version, then a single shared `return !s->Fail();`. |
| 005F3C30 | 308 | vector<E>::_M_fill_insert where E has an inner `std::vector<int, PA>` using the game pool allocator. See rule 2. |
| 007C5F40 | 606 | A colour filled from one float global uses a 4-float ctor `Col4f(G,G,G,G)` (the V(G,G,G) rule). I dropped the volatile junk and declared the global as float. |

## Near misses parked (dec/gm1765_<VA>_nm.cpp)
- **00557320**: 11 -> 6. Clean rewrite with a qq local and the QI out t at function top. Only the t/x parameter slots (c and d) are swapped.
- **00612F70**: 8 -> 3. Fixed `>= 4`. Left: `((x==0)-1)&0x80` compiles to `and dl` where the original has `and edx`. I tried about 15 spellings.
- **006196A0**: draft 5, but it read an uninitialised j. Now 4: hoisted `v = grid[..]` and j=0. Left: the middle loop copies p to ecx before the inc.
- **00679F20**: draft 8 had semantic bugs (name reassigned inside the loop, never returned -1). The correct version is 22. The found-return block is placed mid-function and v_ip29 stays in a register. Root cause is the open "tag at a live variable's slot" case (the find tag is `&v_ip29`).
- **00475E20**: draft 8 ran the timer loop for every state. With the real `default: return 1` it is 23: ebx/edi get shrink-wrapped (pushed late). A real std::map iterator, a cRZTimer class and moving the body into case 2 did not help.
- **004BB410**: 7 -> 2. Typed vcall with a `bool` parameter. Left: the counter byte load is scheduled before an unrelated int store.
- **004EFCC0**: 11 -> 11, semantic fix only (the QI out was never set to 0 in the add branch). Left: the original null-checks the `this` -> AudB8 conversion, which I could not reproduce.

## Skipped or no improvement (levers recorded in fndb)
- **0067DFD0**: usercall (eax = string, esi = out). Needs its caller's file.
- **007103B0**: the draft depends on `volatile float r = 1.0f`. Every non-volatile form folds to `fld [const]` (45 lines).
- **005631C0**: the draft (10) uses an uninitialised pp instead of the Pick out. My clean rewrite is 31: cx lands in a fresh local instead of param a's dead slot.
- **004F2910**: 12, unchanged. Only the rec init stores are scheduled before rather than after the last Load push.
- **007BAD30**: 9, unchanged. The original spills the new pointer to the push-ecx slot across Release.
- **004F0740**: 7, unchanged. The original constructs the cRZString temporary in the middle of the argument pushes.
- **00557A20**: 5, unchanged. `r = m = expr` gives the right fst/fstp but changes the register assignment for the rest of the function (21).
- **006CD770**: 9, unchanged. The draft is goto junk; my clean rewrite is 46-56.
- **00748C90**: 4, unchanged. `mark |= 1` stays load/or/store; the original is a read-modify-write `or byte [..],1`.
- **006DAB60, 0047F750, 0064CC20**: not attempted (out of budget). The drafts are volatile/junk-heavy rewrites.

## Reusable rules (cookbook style)
1. **Lazy smart-pointer init `if (!sp) sp = g;`**: when the original keeps the `old` compare and the Release even though old is known to be 0, make the member a smart-pointer struct with an inline `operator=(T*)` that returns `*this`. A void inline Set() lets cl fold old=0 and drop the Release. Fixed 0080EA90.
2. **Game pool allocator (0xb62608 / 0xb62674)**: write it as an STLport allocator.
   - `allocate` is inline: `return (T*)DAT_00b62608.Alloc(n*sizeof(T));` (a thiscall on the global pool object).
   - `deallocate` is inline: `q = p-4; t = q[3]; if (t < 9) DAT_00b62674[t]->Del(q); else free_9f015b(q);`.
   - Making allocate noinline or out-of-line changes the inlining of the vector copy ctor and the uninitialized_fill_n.
   - Fixed 005F3C30, where the vector copy ctor 0x5f2dd0 stays out of line.
3. **`__uninitialized_fill_n` of an element with an inline ctor**: use `cur = first; for (; n > 0; --n, ++cur)` and return cur. Returning the parameter directly duplicates the exit. An iterator with a user copy ctor gives the `push ecx; mov ecx,esp; mov [ecx],eax` in-place build. Fixed 006FCCC0.
4. **Embedded lock object called as `[esi+0xa4]` vtable**: make it a second polymorphic base and call its virtuals unqualified. A base pointer or reference conversion adds `test esi,esi`. Also give the first base a vptr so the lock really sits at +0xa4. Fixed 0081CC10.
5. **vector::clear in game code**: real `std::vector<std::pair<int,int>>` gives the 8-byte loop copy, and real `std::vector<unsigned>` gives the `cmp eax,eax` + memmove `__copy_trivial`. Do not hand-write these. Fixed 0077E440.
6. **`xor edx,edx; mov dl,[x]; push edx` for a vcall argument**: the vcall parameter is `bool` (or unsigned char). Declaring it int gives movzx. Fixed 004BB410 (7 -> 2).
7. **Span reads `v = p[0]; e = p[1]; p += 2; n = v - e;`**: name both reads before the increment. Other orders cost a register (ebp/ecx swap). Fixed 00847E40.
8. Several drafts in this size class had real semantic bugs:
   - d[n-1] instead of d[n] (00847E40)
   - an uninitialised j (006196A0)
   - a switch default that fell through (00475E20)
   - name reassigned inside the loop and no `return -1` (00679F20)
   - QI out not set to 0 (004EFCC0)
   - uninitialised pp (005631C0)
   - code after `return` (005D5150)

## Tooling
- work/bt/gm1765_var.py: parallel variant runner. It scores with a full relocation-normalised side-by-side (it patches reloc fields to a placeholder) and saves the best to work/bt/gm1765_<VA>_best.cpp; -v/-s print the side-by-side.
- work/bt/gm1765_mkbase.py and gm1765_base.sh: make a //<< //>> base file plus an `orig` variant from a draft.
- work/bt/gm1765_keep.sh and gm1765_nm.sh: keep.py + fndb record wrappers.
