"""steer6.py: steer5.py + GROUPS for the prm6 moves (gm1396..1402 techniques; MOVES6.md). steer5.py: steer4.py + GROUPS for the prm5 moves (gm1390..1395 techniques, asearch ports; MOVES5.md). steer4.py: steer3.py + GROUPS for the prm4 moves (R12 float research, type DB). steer3.py: steer.py + GROUPS for the prm3 moves. Move steering for the permuter (15 Nov): pick moves by what still differs, and by what has worked.

residue(ref, ours): the order-free difference between the original's and our register-masked lines,
classified into kinds (branch, regcopy, stack, pushpop, call, offset, const, float, other), or {'order': 1}
when the multisets agree (pure order/register choice).
Steer(names, base_weights): .weights() = base weight x residue boost x credit, where
  residue boost = 1 + sum over kinds of (share of that kind) x GROUPS[kind][move]
  credit        = (good + 1) / (tries + 2) of the move, relative to the mean over moves, clamped to 0.3..3
                  ("good": the child scored no worse than its parent).
"""
import collections, os, re, sys
D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(D, 'work', 'gx'))
import semdiff  # noqa: E402

GROUPS = {
    'branch': {'switch': 3, 'flip_cmp': 4, 'cond_form': 3, 'invert_if': 4, 'guard': 3, 'split_cond': 3, 'single_exit': 3,
               'ternary': 2, 'cmp_const': 3, 'bool_tern': 2, 'loop_form': 2},
    'regcopy': {'local_copy': 4, 'inline_temp': 4, 'decl_form': 2, 'type_local': 2, 'scope': 3, 'hoist': 2,
                'member_ref': 3, 'ptr_store': 2, 'arg_temp': 2, 'undead': 2},
    'stack': {'scope': 4, 'local_copy': 3, 'inline_temp': 3, 'hoist': 3, 'undead': 3, 'decl_form': 2,
              'type_local': 2, 'volatile': 1},
    'pushpop': {'scope': 4, 'hoist': 3, 'single_exit': 3, 'guard': 3, 'local_copy': 2},
    'order': {'swap': 4, 'commute': 3, 'scope': 3, 'hoist': 3, 'local_copy': 2, 'arg_temp': 2, 'inline_temp': 2},
    'call': {'arg_temp': 4, 'callconv': 3, 'param_slot': 3, 'param_type': 3, 'ret_type': 3, 'qi_tail': 2},
    'offset': {'pad': 4, 'field_type': 3, 'vslot': 3, 'wrap': 2, 'member_ctor': 2, 'init_body': 2},
    'const': {'cmp_const': 4, 'flit': 3},
    'float': {'flit': 4, 'local_copy': 3, 'type_local': 3, 'ptr_store': 3, 'swap': 2},
    'other': {'local_copy': 2, 'scope': 2, 'swap': 2, 'switch': 2},
}

# prm3 research moves (gm1375, 18 Nov)
for _k, _d in {
    'stack': {'block_temp': 4, 'local_size': 3, 'member_zero': 1},
    'pushpop': {'block_temp': 2, 'ret_join': 2, 'neg_else': 1},
    'branch': {'neg_else': 4, 'ret_join': 3, 'const_arg': 1},
    'order': {'release_order': 3, 'alias_link': 2, 'neg_else': 2, 'block_temp': 1},
    'regcopy': {'alias_link': 3, 'const_arg': 2, 'block_temp': 1},
    'call': {'struct_ptr_order': 3, 'const_arg': 2, 'release_order': 2},
    'offset': {'member_zero': 2, 'local_size': 2},
    'const': {'const_arg': 2},
    'other': {'ret_join': 1, 'neg_else': 1, 'release_order': 1},
}.items():
    GROUPS[_k].update(_d)

# prm4 moves (gm1379, 18 Nov)
for _k, _d in {
    'float': {'fold_split': 4, 'fabs_cast': 4, 'init_split': 2, 'setter_byval': 2, 'db_type': 3},
    'const': {'fold_split': 2, 'db_size': 1},
    'stack': {'param_slot_block': 4, 'init_split': 1, 'setter_byval': 1, 'member_reread': 1, 'db_size': 3},
    'pushpop': {'param_slot_block': 1},
    'order': {'init_split': 3, 'setter_byval': 2, 'param_slot_block': 1, 'fold_split': 1},
    'regcopy': {'member_reread': 3},
    'offset': {'member_reread': 2, 'db_size': 2, 'db_type': 3},
    'branch': {'member_reread': 1, 'fabs_cast': 1, 'db_type': 1},
    'call': {'setter_byval': 2},
    'other': {'db_type': 1},
}.items():
    GROUPS[_k].update(_d)


# prm5 moves (gm1398, 18 Nov): technique moves and asearch ports
for _k, _d in {
    'branch': {'neg_else_cont': 4, 'float_cmp': 3, 'ret_var': 3, 'vptr_first': 1},
    'float': {'float_cmp': 4, 'const_paren': 3, 'chain_store': 3, 'inline_local_n': 1},
    'order': {'chain_store': 3, 'const_paren': 2, 'release_null': 3, 'vptr_first': 3, 'neg_else_cont': 2,
              'inline_local_n': 2, 'split_var': 2},
    'regcopy': {'inline_local_n': 3, 'split_var': 3, 'rel_helper': 3, 'release_null': 2},
    'stack': {'split_var': 3, 'inline_local_n': 2, 'u64_merge': 1, 'rel_helper': 1},
    'pushpop': {'ret_var': 3, 'neg_else_cont': 2, 'split_var': 1},
    'call': {'u64_merge': 4, 'release_null': 2, 'rel_helper': 2},
    'const': {'u64_merge': 2, 'ret_var': 2, 'const_paren': 1},
    'offset': {'vptr_first': 2},
    'other': {'vptr_first': 2, 'release_null': 1, 'ret_var': 1, 'inline_local_n': 1},
}.items():
    GROUPS[_k].update(_d)


# prm6 moves (gm1403, 18 Nov): technique moves from gm1396..1402
for _k, _d in {
    'regcopy': {'inplace_update': 4, 'split_counter': 3, 'member_reread2': 2, 'sink_invariant': 2},
    'branch': {'member_reread2': 4, 'early_return_join': 3, 'dup_tail': 3, 'for_index': 2},
    'pushpop': {'early_return_join': 4, 'dup_tail': 2, 'split_counter': 1},
    'order': {'compound_float': 3, 'for_index': 2, 'sink_invariant': 2, 'dup_tail': 1, 'inplace_update': 1},
    'float': {'compound_float': 4, 'sink_invariant': 3},
    'stack': {'inplace_update': 2, 'split_counter': 2, 'for_index': 1},
    'call': {'dup_tail': 2},
    'other': {'member_reread2': 2, 'for_index': 1, 'dup_tail': 1},
}.items():
    GROUPS[_k].update(_d)


def kind(line):
    if re.match(r'(push|pop) r$', line):
        return 'pushpop'
    if re.match(r'mov r, r$', line):
        return 'regcopy'
    if '[stack]' in line or 'esp' in line:
        return 'stack'
    if line.startswith(('call', 'push')):
        return 'call'
    if line.startswith('f'):
        return 'float'
    if line.startswith('j') or line.startswith(('cmp', 'test', 'set')):
        return 'branch'
    if re.search(r'\+ 0x[0-9a-f]+\]', line):
        return 'offset'
    if re.search(r', (0x[0-9a-f]+|\d+)$', line):
        return 'const'
    return 'other'


def residue(ref, ours):
    A = collections.Counter(semdiff.noreg(x) for x in ref)
    B = collections.Counter(semdiff.noreg(x) for x in ours)
    res = list(((A - B) + (B - A)).elements())
    if not res:
        return collections.Counter({'order': 1})
    return collections.Counter(kind(x) for x in res)


class Steer:
    def __init__(self, names, base):
        self.names = list(names)
        self.base = dict(base)
        self.kinds = collections.Counter()
        self.tries = collections.Counter()
        self.good = collections.Counter()

    def set_residue(self, kinds):
        self.kinds = kinds

    def credit(self, moves, ok):
        for m in set(moves):
            self.tries[m] += 1
            if ok:
                self.good[m] += 1

    def weights(self):
        tot = sum(self.kinds.values()) or 1
        rate = {m: (self.good[m] + 1.0) / (self.tries[m] + 2.0) for m in self.names}
        mean = sum(rate.values()) / max(1, len(rate))
        out = []
        for m in self.names:
            boost = 1.0 + sum(n / tot * GROUPS.get(k, {}).get(m, 0) for k, n in self.kinds.items())
            c = min(3.0, max(0.3, rate[m] / mean)) if mean else 1.0
            out.append(self.base[m] * boost * c)
        return out

    def describe(self):
        return ' '.join('%s:%d' % kv for kv in self.kinds.most_common())
