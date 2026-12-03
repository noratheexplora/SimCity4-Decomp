struct G306N_00622540 { int color; G306N_00622540 *parent, *left, *right; unsigned key; };
struct G306T_00622540 {
    G306N_00622540 *hdr;
    void Ins_00622460(void *out, G306N_00622540 *x, G306N_00622540 *y, const unsigned *v, int w);
    void Range_00622540(G306N_00622540 *first, G306N_00622540 *last);
};
#pragma code_seg(".text$00622540")
void G306T_00622540::Range_00622540(G306N_00622540 *first, G306N_00622540 *last)
{
    for (; first != last; ) {
        G306N_00622540 *y = hdr;
        G306N_00622540 *x = y->parent;
        const unsigned *k = &first->key;
        while (x) {
            y = x;
            x = (*k < x->key) ? x->left : x->right;
        }
        char tmp[4];
        Ins_00622460(tmp, x, y, k, 0);
        G306N_00622540 *it = first;
        if (it->right != 0) {
            it = it->right;
            while (it->left != 0) it = it->left;
        } else {
            G306N_00622540 *p = it->parent;
            while (it == p->right) { it = p; p = it->parent; }
            if (it->right != p) it = p;
        }
        first = it;
    }
}
#pragma code_seg()
