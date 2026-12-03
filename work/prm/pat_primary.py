"""Per-pattern counts on closure pairs: exclusive primary class of the deciding edit, plus counts for the requested list."""
import collections, difflib, json, re, sys, glob
sys.path.insert(0, 'work/prm')
import pat_lib as L

X = json.load(open('work/prm/pat_class.json'))


def pre_sub(pa, pb):
    """exclusive subclass of a preamble diff"""
    sm = difflib.SequenceMatcher(None, pa, pb, autojunk=False)
    ch = [(' '.join(pa[i:j]), ' '.join(pb[k:l])) for t, i, j, k, l in sm.get_opcodes() if t != 'equal']
    A, B = ' '.join(x[0] for x in ch), ' '.join(x[1] for x in ch)
    if re.search(r'(?<![\w])(if|return|for|while)\s*\(|(?<![\w])return\b', A + ' ' + B):
        return 'pre:inline_body'
    if A.count('virtual') != B.count('virtual'):
        return 'pre:vslot'
    if any(k in A + B for k in L.CONV) and sum(A.count(k) for k in L.CONV) != sum(B.count(k) for k in L.CONV):
        return 'pre:conv'
    d = L.tokdiff(A, B)
    toks = [t for u, v in d for t in u + v]
    if toks and all(L.NUM.match(t) or t in '+-*()[]' or t in ('pad', 'pad2', 'pad3') for t in toks):
        return 'pre:pad_size'
    if '(' not in ''.join(toks) and ('[' in A + B or any(re.fullmatch(r'pad\w*|_\w*', t) for t in toks) or len(toks) <= 6) and ';' in toks:
        return 'pre:member_add'
    if toks and all(t in L.INTY or t in ('const', 'unsigned', 'signed', '*', '&') for t in toks):
        return 'pre:type_token'
    if '(' in A + B and all(t not in ('struct', 'class') for t in toks):
        return 'pre:proto_args'
    return 'pre:newtype_or_other'


def primary(x):
    a, b = L.load(x['pre'], x['va']), L.load(x['post'], x['va'])
    na, nb = L.norm_of(*a), L.norm_of(*b)
    lab = x['lab']
    if x['bodysame']:
        if not x['presame']:
            return pre_sub(na[0], nb[0])
        if not x['sigsame']:
            return 'sig_only'
        return 'unknown_textsame'
    if x['hl'] >= 9:
        return 'body:large(9+)'
    if not x['presame'] or not x['sigsame']:
        return 'body+decl:' + ('newtype' if 'pre_newtype' in lab else 'conv' if 'pre_conv' in lab or 'sig_conv' in lab else 'sig' if not x['sigsame'] else 'other')
    keys = [k for k in lab if not k.startswith(('pre_', 'sig_'))]
    order = ['stmt_order', 'decl_order', 'cmp_order', 'cmp_zero_form', 'cond_negate', 'cond_term_order', 'operand_order', 'volatile', 'cast_int', 'cast_ptr', 'type_local', 'type_expr', 'float_lit', 'lit_vs_extern', 'const_num', 'loop_form', 'switch', 'goto_label', 'ternary', 'return_count', 'else_guard', 'cond_struct', 'decl_move', 'stmt_move', 'local_add', 'local_del', 'local_add_noinit', 'local_del_noinit', 'ident_one', 'line_rewrite', 'stmts_changed']
    only = [k for k in order if k in keys]
    return 'body:' + (only[0] if only else 'none')


Cs = [x for x in X if x['set'] == 'C']
c = collections.Counter()
ex = collections.defaultdict(list)
for x in Cs:
    k = primary(x)
    c[k] += 1
    ex[k].append(x['w'] + ':' + x['va'])
print('C', len(Cs))
for k, v in c.most_common():
    print('  %-26s %4d %5.1f%%  %s' % (k, v, 100 * v / len(Cs), ' '.join(ex[k][:2])))
late = [x for x in Cs if int(x['w'][2:] or 0) >= 150]
c2 = collections.Counter(primary(x) for x in late)
print('C gm>=150', len(late), c2.most_common(14))
print('by start distance: bodysame share', [(lo, hi, sum(1 for x in Cs if lo <= x['d0'] <= hi and x['bodysame']), sum(1 for x in Cs if lo <= x['d0'] <= hi)) for lo, hi in ((0, 4), (5, 10), (11, 30), (31, 999))])
# volatile: how common in sources by outcome
def vol(files):
    n = v = 0
    for f in files:
        try:
            s = open(f, encoding='latin-1').read()
        except OSError:
            continue
        n += 1
        v += 'volatile' in s
    return n, v
ms = glob.glob('dec/*_m.cpp') + glob.glob('dec/*_m.c')
gm = [f for f in glob.glob('dec/gm*.cpp') if '_m.' not in f]
print('volatile in matched _m files', vol(ms), 'gm near/other files', vol(gm), 'prm_*_m', vol(glob.glob('dec/prm_*_m.*')), 'prmb', vol(glob.glob('dec/prmb_*')[:800]))
# log rows: volatile mention by status
sts = collections.Counter()
for f in glob.glob('work/gm*_log.tsv'):
    for l in open(f, errors='replace'):
        p = l.rstrip('\n').split('\t')
        if len(p) >= 7 and 'volatile' in p[6].lower():
            st = p[3].lower()
            sts['match' if st in ('0', 'match', 'm') or st.startswith('match') else 'not'] += 1
print('volatile notes', dict(sts))
