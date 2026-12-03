# gm1733 report (30 NEAR regalloc_only / frame_layout functions)

Result: 13 of 30 MATCH, all READY via tools/keep.py (dec/gm1733_<VA>_m.cpp), 5118 B.
17 are unchanged (no improved near misses, so no _nm files).
Helper scripts: work/bt/gm1733_vh.sh (header + //--- blocks through tools/dec.sh; restores the base file afterwards),
work/bt/gm1733_hv.py (text-replacement variants), work/bt/gm1733_d.sh (full fdiff), work/bt/gm1733_all.sh, work/bt/gm1733_keep.sh.

| VA | size | before | status | lever |
|---|---|---|---|---|
| 00757300 | 236 | 2 | MATCH | loop index `k` used as `ids[k]` and `g[k]`, not a byte offset `off` (SIB [k*4 + ptr]) |
| 00480310 | 239 | 4 | MATCH | a separate empty tag local for each call (one in a {} block, one in the else branch), not one function-scope `al` |
| 0074B2D0 | 258 | 2 | MATCH | vector element gets a user copy ctor (the placement-new copy in push_back stores through ebx/ecx) |
| 004AA0E0 | 276 | 4 | MATCH | map key `long k` declared inside each case block (an address-taken key at function scope blocks the int->double temp from sharing its slot) |
| 0078F100 | 323 | 2 | MATCH | rb-tree header init: `hdr = 0;` then `hdr = allocate(...)` (alloc_proxy ctor), not `size = 0` first |
| 0080D950 | 398 | 4 | MATCH | `S6()` takes no args; the pushed bool is S10's second arg: `S10(o->S6(), false)` |
| 0065E260 | 419 | 6 | MATCH | clear() as inline `erase(begin(), end())` whose parameters are f,l (`Er(b, e, q)`) |
| 004985A0 | 431 | 2 | MATCH | 0x90e4d8 is called on the whole string object (this=&str), not on the inner str.s |
| 0047FA80 | 457 | 2 | MATCH | one named tag local at the top of the loop body, shared by all three append calls |
| 00665E80 | 472 | 2 | MATCH | string init is a method of the inner string at +4 (Str{vt; SS q; x}); volatile vptr store removed |
| 0078D330 | 492 | 4 | MATCH | allocator tag is its own `char` in a {} block, not `&url` (url's slot is freed for the bool result) |
| 004BD6B0 | 473 | 4 | MATCH | global arg read into a named local before the call (`int dd = DAT; f(&key, dd, id)`), so eax is reused for the lea |
| 0044FE70 | 644 | 2 | MATCH | append is a method of the inner string at +4 (AStr{vt; AIn s; x}) |
| 005A16B0 | 238 | 6 | near, unchanged | a->b goes to edx in ours, to edi (a's reg) in the original. Tried an inline arg, ptr+idx, a named base, a float local, operator[], a ref, declaration at the top (6 or 14) |
| 005D8BA0 | 241 | 4 | near, unchanged | the _M_insert result temp shares j's slot (k's dead slot) in the original. Tried j = _M_insert, a goto common tail, a pair ctor return by value |
| 007B0E60 | 255 | 4 | near, unchanged | the tags are at the slot of the live `atend`. FT() temps need `FT(){}` (else `mov byte 0`); a named tag fixes ns but puts the tag at sz's slot (7) |
| 004DA880 | 297 | 2 | near, unchanged | best file uses volatile hacks. Clean form: list struct begin()/end() fixes branch 1; branch 2 h gets ebx (ebp in orig), and tag + it share lst's slot in the original (14) |
| 007B51D0 | 304 | 4 | near, unchanged | tags in n's slot while n-after is live (open tag pattern); STLport-text _M_fill_insert with Tag() temps 10/19 |
| 0081EBD0 | 379 | 4 | near, unchanged | SIB [i+b] vs [b+i]; b[i], b+i, &b[i], operator[] made no difference |
| 0070CFA0 | 388 | 6 | near, unchanged | the branch-1 Key2 temp is in it's slot in the original, k's slot in ours; named key, scope moves gave no gain |
| 00779CA0 | 426 | 2 | near, unchanged | vptr spill goes to a7's slot in ours, a8's in the original (same class as gm1727 005D7B90); not tried further |
| 004F3410 | 480 | 4 | near, unchanged | SIB [arr+i]; 7 index/pointer forms made no difference |
| 005D6FF0 | 503 | 4 | near, unchanged | cl fixes the fmul operand order whatever the source order (4 forms) |
| 0047F480 | 576 | 2 | near, unchanged | best draft reads an uninitialised `sb`. The correct default case adds an eax->edi copy (10); inline assign forms gave the same |
| 005A2A50 | 664 | 2 | near, unchanged | the alloc tag is in a2's slot while a2 is still read later from that slot (open tag pattern) |
| 0068C270 / 006B4710 | 727 | 2 | near, unchanged | SIB [yoff+rows]; rows+y, y[rows], operator[], a separate row index made no difference |
| 006B12D0 | 786 | 6 | near, unchanged | `f` is a bitfield (f0=b; if (b) f2=0 else f1=0), but the bitfield model changes the ctor part (13); the row SIB is unchanged |
| 005DD480 | 1470 | 2 | near, unchanged | the original stores v.b=0 from edi (v.b kept in edi, freed after Remove(&s1)); a BV with a dtor at the outer scope gives 27-33 |
| 00495F10 | 1653 | 14 | near, unchanged | a=v24() is in ebp and b=v38() in ebx in the original, swapped in ours; four forms made no difference |

## Reusable rules (cookbook style)

- **Method of the inner std::string, not of the RZ wrapper (or the reverse).** Symptom: the `lea ecx,[esp+N]` for a string member call is 4 off (the original points at +4 = the std::string inside {vt; string; rc}, or at +0 = the wrapper). Fix: model the wrapper as `{ void *vt; Inner s; int rc; }` and call the method on `s` (or on the wrapper). Fixed 00665E80, 0044FE70 (inner) and 004985A0 (whole object).
- **One tag object per scope, the way the programmer wrote it.** If several calls in a loop body pass a tag at the same slot, use ONE named tag local at the top of the body (0047FA80). If two calls in different branches pass tags at different slots, use separate tags in their own blocks (00480310). An allocator tag that the draft took as `&param` goes in its own {} block (0078D330); the draft's `&param` blocked a later variable from that slot.
- **Address-taken map key per case.** A `map[k]` key declared at function scope stays live everywhere. Declaring it in each case block lets temps share its slot (004AA0E0).
- **Loop index, not byte offset.** `ids[k]` / `g[k]` with `k++` gives the original SIB [k*4+base]; a hand-made `off += 4` gave [base+off] (00757300).
- **Placement-new copy needs a user copy ctor.** In a vector push_back where the stores use mixed registers (`mov [ebx],edx; mov [ecx+4],eax`), give the element an explicit copy ctor (0074B2D0).
- **alloc_proxy header init.** In an rb-tree/map ctor inlined into a caller, store `hdr = 0` first, then allocate (0078F100).
- **Trailing pushes belong to the outer call (gm1727 rule again).** A pushed constant before an inner vcall is often the outer call's last argument (`S10(o->S6(), false)`, 0080D950).
- **erase(begin(), end()) with parameters.** In a clear() inlined as erase, write an inline erase(f, l) and call it with begin/end. The load order and registers then follow the parameters (0065E260).
- **Global argument via a named local.** `int d = DAT; f(&key, d, id)` makes cl reuse eax for the lea (004BD6B0).

## Open patterns (unsolved)
- Empty tags at a LIVE variable's slot (007B0E60 atend, 007B51D0 n-after, 004DA880 `it`, 005A2A50 a2): the gm1727 open pattern, confirmed on 4 more functions. A tag with a user ctor `T(){}` avoids the `mov byte [x],0` store that `T()` gets without one, but cl still gives the tag a dead slot.
- SIB base/index order (0081EBD0, 004F3410, 0068C270, 006B4710, 006B12D0 row): no source form moved it.
