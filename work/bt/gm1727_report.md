# gm1727 report (30 NEAR regalloc_only / frame_layout functions)

Result: 24 of 30 MATCH, all READY via tools/keep.py (dec/gm1727_<VA>_m.cpp), 4096 B.
6 remain at their old diff count (no improved near misses, so no _nm files).
Helper scripts: work/bt/gm1727_vh.sh (header + //--- blocks through tools/dec.sh),
work/bt/gm1727_d.sh (full fdiff after compiling), work/bt/gm1727_bytes.py (non-reloc byte diff:
finds differences that fdiff's <reloc> masking hides).

| VA | size | before | status | lever |
|---|---|---|---|---|
| 0063F700 | 118 | 2 | MATCH | Find vcall returns int (test eax), not bool |
| 00711590 | 126 | 2 | MATCH | key = (p1<<8)\|p2 with p1 unsigned char; draft's uninitialised c_34 dropped |
| 00680B20 | 131 | 4 | MATCH | second half `return size<1 \|\| find==npos` (bool expression -> eax 0/1) |
| 005FDEF0 | 134 | 4 | MATCH | params swapped by stack offset (b,a,d); global struct {pad; Pool*} (0xb0a9ec) |
| 00740A20 | 139 | 2 | MATCH | inner loop `x++, row++` with `cells[row]` (own index variable) fixes SIB order |
| 00743FA0 | 139 | 2 | MATCH | bool return: early `return false` + final `return a>0\|\|b>0\|\|c>0\|\|d>0` |
| 00744030 | 139 | 2 | MATCH | same with `<= 0` (jnp) |
| 00544E80 | 161 | 2 | MATCH | loop vcall argument is param b (a unused) |
| 0050B740 | 168 | 2 | MATCH | callee 514C70 is 0-arg (plain ret); the 4 pushes before it are Place's args 4-7 |
| 0049CEA0 | 174 | 4 | MATCH | `struct { bool t; Rect r; } L;` (bool at slot offset 0) |
| 007A1220 | 174 | 2 | MATCH | Ref operator= compares `o != p` (R09) |
| 004BEAB0 | 177 | 4 | MATCH | same struct {bool; Rect} as 0049CEA0; junk c_6 removed |
| 0059D830 | 177 | 2 | MATCH | params are (c, a) not (a, b); volatile copy removed; named empty Tag local in if block |
| 0059D8F0 | 177 | 2 | MATCH | same as 0059D830 |
| 004F8070 | 186 | 4 | MATCH | vec ctor `x=D; y=D; z=D` (x=y=z=D stores right to left) |
| 005EA550 | 184 | 4 | MATCH | clean rewrite; insert gets &t; pair<iter,bool> result is 12 bytes; `V *pv=&v` |
| 00596AB0 | 187 | 6 | MATCH | `int i = idx; Token *t = a->b; f(&t[i])` |
| 00802130 | 189 | 6 | MATCH | IMPLICIT copy ctor of a struct (char/short members + El[2] holding an AddRef'd ptr); emitted through a select-any template anchor + `// @place` |
| 00713AB0 | 190 | 2 | MATCH | counters as `for (i<4) if (v & (1<<i)) cnt[i]--;` (cl unrolls; the indexed stores stop the CSE so rows is reloaded); volatile removed |
| 004A9150 | 194 | 2 | MATCH | node value is a Ref struct with inline `operator=` (`if (&o != this)`); body `c1->v = c2->v` |
| 007ADD80 | 194 | 2 | MATCH | same as 004A9150 |
| 0044CD70 | 202 | 4 | MATCH | caller and callee 0044BA80 are thiscall members of one class (ecx=this live, so arg goes to edx) |
| 006A1450 | 211 | 2 | MATCH | hidden diff (reloc-masked): end loaded before begin -> global vector struct with size()/clear(), loop `i < v.size()` |
| 005E7660 | 225 | 2 | MATCH | rb-tree leftmost walk in STLport form `while (n->left != 0) n = n->left;` |
| 005D7B90 | 111 | 2 | near, unchanged | vptr spill goes to s's dead slot, original uses f's. Tried stdcall/static, references, by-value wrapper, local copies, {} block, declaration order |
| 00818CA0 | 115 | 4 | near, unchanged | original puts both empty tag temps at &last (a live slot). Tried named tag, random_access tag, iterator_traits category, while loop, explicit E ctor |
| 00764BE0 | 133 | 2 | near, unchanged | SIB [ebx+edx] vs [edx+ebx]. Tried typed El*, i[arr], real std::vector, an At(i) accessor, locals, a separate j index |
| 006E06E0 | 156 | 4 | near, unchanged | out ptr loaded to ecx (ours) vs eax after the Out() call. Tried direct expression, double return, const, ref out, fmul order |
| 007DE8B0 | 161 | 4 | near, unchanged | empty tag temp shares the counter n's slot. Tried an unnamed temp, an inline Cat() returning the tag, real vectors (not inlined) |
| 00621D30 | 178 | 2 | near, unchanged | empty tag temp at the live `out` param slot. Tried named tag in a block, at function scope, a tag with no ctor |

## Reusable rules (cookbook style)

- **Bool function with mixed returns.** Symptom: early exits are `xor al,al` but the last exit is `xor eax,eax` / `mov eax,1`. Cause: the last return is a bool expression (`return a || b || c;`), not separate `if (...) return false; return true;`. Fixed 00680B20, 00743FA0, 00744030.
- **A callee that cleans nothing: its "args" belong to the next call.** Symptom: an `[esp+N]` read after a call is 16 too far and the callee ends with a plain `ret`. Fix: the pushes are trailing args of the outer call, and the inner call takes no args: `Place(m0, a, p->F(), m2c, s, m, p)`. Fixed 0050B740.
- **A lone bool local sits at byte +3 of its slot.** Symptom: `lea reg,[esp+7]` / `mov byte [esp+0x13],1` where the original has `+4` / `+0x10`. Fix: put the bool first in a struct with the next local (`struct { bool t; Rect r; } L;`, R14). Fixed 0049CEA0, 004BEAB0.
- **SIB order [iv+base] in a nested loop.** Fix: give the inner loop its own index variable, incremented with the counter (`for (x..; x++, row++) cells[row]`). Fixed 00740A20. It did NOT fix 00764BE0 (one loop, no outer row).
- **Loads hidden behind reloc masking.** Symptom: DIFF with identical fdiff text. work/bt/gm1727_bytes.py shows that two global loads are swapped. Fix: model the globals as a vector struct (size() = e - b). Fixed 006A1450.
- **Implicit copy constructor at a VA.** Symptom: a thiscall `ret 4` that copies fields one by one and loops over an array of elements with AddRef. Fix: let cl generate the copy ctor and emit it with `template <int N> struct Anchor { static T *Copy(T *t, const T &o) { return new (t) T(o); } }; template struct Anchor<0>;` plus `// @place <VA> ??0T@@QAE@ABU0@@Z`. Fixed 00802130.
- **Indexed counter stores make cl reload a member.** `for (i<4) if (v & (1<<i)) cnt[i]--;` is unrolled by cl, and the stores kill the CSE of another member, which the original reloads. This replaces a volatile hack. Fixed 00713AB0.
- **Named empty tag local.** A named `Tag t;` in the if block takes a dead param slot as the original does. An unnamed `Tag()` temp changed the size (182 vs 177). Fixed 0059D830/0059D8F0.
- Smaller ones: a vec default ctor writes `x=D; y=D; z=D` in that order (004F8070). Ref `operator=` compares `o != p` (R09, 007A1220). Read params from the stack offsets, because drafts often swap or misname them (005FDEF0, 00544E80, 0059D830). The STLport rb-tree increment form (005E7660). A Ref struct with an inline operator= in list nodes (004A9150, 007ADD80).

## Open pattern (unsolved, 3 functions)
Empty iterator-tag temporaries: in the original they are placed at the stack slot of a LIVE variable (00818CA0 &last, 007DE8B0 the counter n, 00621D30 `out`). In ours, cl gives them a dead param slot. Source forms that did not help: named or unnamed tags, derived tag types, an inline category function, a ctor-less tag. Probably the original's STL passed the tag differently, maybe the real STLport inline chain.
