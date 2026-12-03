# prm3 moves

`work/prm/prm3.py` is prm.py with 9 more moves added through `MOVES.update` (the original moves are unchanged). With `--steer` it imports `steer3.py`, which is steer.py's GROUPS plus the new moves.

```
python work/prm/prm3.py <file.cpp> <VA> [--time 60] [--batch 32] [--steer] [--beam N] [--seed 1] [--moves a,b] [--out p.cpp] [-v]
```

The VA after each rule is the reference case the move was written from (the offline check below reproduces it).

| move | rule / rewrite | weight | steer3 groups |
|---|---|---|---|
| block_temp | A by-value struct/class local (`T x;`, `T x = e;`, `T x(args);`) moves down to its first use, and first..last use gets its own `{ }` block (p=.25: the declaration stays put, which is scope's form restricted to objects). 0070EC40, 0057E870 | 3 | stack 4, pushpop 2, order 1, regcopy 1 |
| neg_else | `if (x == K) { A; return; } B...` becomes `if (x != K) { B } else { A; return; }`. negate() flips the operator itself. B is the next statement (p=.5), the whole rest up to a label (p=.25), or a random prefix. p=.2 gives the un-negated `if (c) {A;ret} else {B}`. The reverse direction is also included. 004E47C0 | 3 | branch 4, order 2, pushpop 1, other 1 |
| ret_join | When a loop/switch is followed by `return K;`, a bound `return K;` inside it becomes `break;`, and the reverse. When an if is followed by `return K;`, a branch ending in `return K;` drops that return (fall-out), and the reverse appends one. 00493C80 | 2 | branch 3, pushpop 2, other 1 |
| release_order | Permutes a trailing run (before the block's return or at its end) of release/dtor statements: `x->Release();`, `if (x) x->Release();`, `a.Dtor()/Destroy/Free/...();`, `delete p;`. One element is moved, or (p=.2) the run is reversed. 005E9CA0 | 2 | order 3, call 2, other 1 |
| alias_link | After `Y->f = A->f;`, a use of `A->f->` in the next 3 statements becomes `Y->f->`, or the reverse. Or `A->f` is cached in a local `T *al_N = A->f;` before the stores, with T taken from the member declaration. 007CACD0, 005D7F00 | 2 | regcopy 3, order 2 |
| member_zero | A run of 2 or more zero stores `p.a = 0; p.b = 0;` (in an inline ctor in the preamble, or in the body) is deleted. The struct that declares all those fields gets them retyped as `Z_prmz<T>`, a template with `Z_prmz() : v(0)` and conversions to T&, so other uses still compile. 00447210 | 1 | offset 2, stack 1 |
| local_size | For a struct used as a by-value local, one of three edits: add a trailing `int _pad_prm[k];` (pad never adds members), resize or drop that member, or resize an existing array member by -5..+5 (pad only steps ±1/2/4/8 on any preamble array) | 1 | stack 3, offset 2 |
| struct_ptr_order | Swaps an adjacent (pointer, by-value struct) parameter pair in a unique prototype in the preamble. Call sites in the body with that arg count are swapped too, and so is the function's own signature if it is the one declared. 004BD4B0 | 1 | call 3 |
| const_arg | A condition conjunct `v == K` (or `!v`) proves v is a constant. Then an argument `v` in a later `&&` conjunct, or in the then-branch (when v is not written there), becomes K. 005A08E0 | 2 | regcopy 2, call 2, const 2, branch 1 |

Limits: a function whose match needs `static __declspec(noinline)` on its own signature is unreferenced, emits no section, and cannot be scored alone. Hand-written helper structs and a wrong member (`b1.c` for `b1.b`) are not covered by any move.

## Checks

- Offline, no compile: `python work/prm/bt3/reach.py [-v]` fires each move on the reference start files and reports the token distance to the known rewrite.
- Compile: `python work/prm/bt3/csanity.py <list.tsv>` (lines VA<TAB>file) compiles up to 4 distinct variants per new move per file in one batch and prints fired/compiled/scored per move.
