# What fixes near misses, and the pattern move set (pat_moves.py)

Scripts and data are `work/prm/pat_*`. The prototype moves are in `pat_moves.py`; `pat_prm.py` is a copy of `prm.py` with them added (made by `pat_patch.py`, which never touches `prm.py`). The later permuters (`prm3.py` .. `prm8.py`, see MOVES3-6.md) carry their own implementations of several of these ideas under other names (`flit`, `volatile`, `callconv`, `param_type`, `pad`, `vslot`, `switch`, `commute2`); they are separate code, not imports of `pat_moves.py`.

## Run

```
python work/prm/pat_prm.py <file.cpp> <VA> [--time 60] [--batch 32] [--seed 1] [--moves a,b] [--out p.cpp] [-v]
python work/prm/pat_exp.py <list: A|B|C...> <secs> <jobs> <arms comma: old,new,all> [out]   # one run per arm, same start/budget/seed
```

`pat_prm.py` has the same contract as `prm.py`: one function of a dec file, statement-level moves, batch compiles, hill-climb on strict distance; a strict 0 is confirmed with dec.sh, then run `tools/keep.py`. Each move has the prm contract `f(ctx, root) -> True if changed`. All moves are regex plus the existing statement tree; none needs a parser.

## When to use which moves

- On functions the standard moves have already saturated (for example `prmb` near misses), a second round with the same moves gains little. Run the pattern moves only (`--moves` with the list below) as a second pass.
- Layout moves (`pad`, `pad_ins`, `vslot`, `param_add`) suit fresh drafts, not the near-miss pool, which rarely has constant or offset residue. They work better diff-guided (read the wanted offset or slot from the instruction diff) than blind.
- Moves that apply almost everywhere (`conv`, `ident`, `cast`, `param_add`) eat the budget unless weighted low.
- Moves do not replace workers. Most worker improvements are rewrites: real classes, vtable slots and calling conventions replacing Ghidra-shaped code, changing many body lines plus the preamble. No statement move does that; a convention pass from the ABI tables is the closer automation.

## The pattern moves (`pat_moves.NEW`, weight in brackets)

| Move | What it does | Semantics |
|---|---|---|
| `extern_lit` (2) | `extern const float DAT_x` to its literal value, read from the binary | value kept |
| `float` (2) | float literal form: `1.0f` <-> `1.0`; `0` <-> `0.0f` | type changes |
| `vol_read` (2) | `T x = e;` <-> `T x = *(T volatile*)&e;` (forces the load where it is written) | kept; but see volatile below |
| `small_type` (2) | a local's type among the small integer types (signed/unsigned char and short, which `type_local` lacks) | type changes |
| `conv` (3) | calling convention of a declared callee or of this function | different program |
| `ident` (2) | use another local or parameter in one place (a draft that read the wrong variable) | different program |
| `term` (2) | one conjunct: `!(a < b)` <-> `a >= b`; exchange two terms of `&&` or `\|\|` | can differ for NaN floats |
| `param_type` (2) | type of a parameter of this function (declaration in the preamble follows) | different program |
| `cast` (3) | add or drop a width or signedness cast on one side of a comparison or shift, or on the right of an assignment | can change values |
| `sub_temp` (3) | `T t = chain-or-cast;` before a statement: longer member chains, `&a[i]` and `(float)expr`, which `local_copy` cannot name | kept |
| `guard_swap` (3) | `if (x) { A; return; } rest` -> `if (!x) { rest } A; return;` and back (which path comes first) | kept |
| `pad` (3) | resize a padding array (keeping or not keeping the offsets after the next pad) | different layout |
| `pad_ins` (1) | insert or drop one int before a data member of a struct in the preamble | different layout |
| `vslot` (2) | add or drop a dummy virtual before one | different layout |
| `param_add` (2) | one more or one fewer trailing stack argument (`ret N`); the member declaration follows | different program |
| `chain` (2) | `a = b = 0;` <-> `a = 0; b = 0;` (either order) | not classified |
| `init` (2) | `T x;` <-> `T x = 0;` | not classified |
| `commute2` (2) | `a OP b` -> `b OP a` inside a condition, a return or a call argument (prm's `commute` only sees `x = a OP b;`) | not classified |
| `shared_exit` (2) | every return becomes assign + goto a single exit at the end | not classified |
| `decl_move` (3) | move a declaration to the top of its block or just before its first use | not classified |
| `loop2` (2) | count-down loop, while <-> for, do-if back to while, cached loop bound | not classified |
| `switch` (1) | if/else-if chain on one value (or a run of guarded returns) -> `switch` | not classified |
| `inline_body` (4) | one body move inside an inline member defined in the preamble | not classified |

Suggested priority if porting into the main permuter: `extern_lit`, `float`; `small_type`, `param_type`, `term`; `conv`, `cast`, `ident` at low weight; `guard_swap`, `sub_temp` at low weight. `shared_exit`, `init`, `decl_move`, `commute2`, `loop2` and `chain` showed little on near misses; `switch` and `inline_body` are untested there. `extern_lit` is extern-to-literal only; the reverse is not written.

In every case the score decides. A wrong variant costs one compile and cannot match.

## What decides a fix

From closures (source one compile before a MATCH), roughly in order of frequency:

- **Declarations only, body unchanged** (about a quarter): padding size, an added member, a vtable slot; less often a type token, an inline body in the preamble, prototype arguments. This share is largest for functions already close.
- **Body plus declarations**: new types, signature changes, conventions.
- **A local added** (caching a pointer or value in a local): the largest single body pattern. `local_copy` covers it; long chains need `sub_temp`.
- **Condition negated and path swapped** (success path first): `guard_swap`. `prm.py`'s `guard` makes an if/else, not this exact form.
- Rare as the deciding edit: wrong identifier; compare operand order (already covered by `flip_cmp`); `if (n) do..while` vs `for`, `n>0` vs `n!=0` (covered by `loop_form` and `cond_form`); early return vs shared exit; split or merged `||`; switch vs if-chain; signed vs unsigned; float constant forms; char/short/int (`movsx`/`movzx`).
- Order of stores, calls and declarations is rarely the deciding edit, but it is the main thing the permuter finds on its own; functions stuck on order are more often stuck than solved.

Not automatable as moves: real STL or class models, a callee in the same file, fieldwise copies without knowing the struct, and call-shape rewrites (`v.at(i)`, `operator new(0x120)`, a new helper). Copying a parameter and passing `&local` with a retyped callee needs types.

## volatile

The project's standing rules forbid volatile hacks (docs/STATE.md), so do not use `vol_read` for sources meant to be kept. Removing `volatile` from matched sources loses the match in most of them: where the keyword appears it is load-bearing, and it likely stands in for some other source construct that is still unknown. `pat_vol.py` repeats that test.

## Files

- Moves: `pat_moves.py`, `pat_prm.py` (from `pat_patch.py`).
- Mining: `pat_tx.py`, `pat_pairs.py`, `pat_rescore.py`, `pat_lib.py`, `pat_class.py`, `pat_primary.py`, `pat_show.py`, `pat_notes.py`.
- Tests: `pat_smoke.py` (dry run of every move on parsed sources: how often it applies, whether it crashes), `pat_reach.py` (textual reach toward a known fix, no compile), `pat_vol.py`, `pat_exp.py`, `pat_sumexp.py`, `pat_cf.py`.
- Data: `pat_exp_*.tsv`, `pat_exp_*.stats.json`, `pat_vol.log`, `pat_reach.json`, `pat_class.json`, `pat_closures.json`, `pat_out/`.
