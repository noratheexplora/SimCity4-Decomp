struct G223N_006706D0 { int color; G223N_006706D0 *parent, *left, *right; unsigned key; };
struct G223I_006706D0 {
    G223N_006706D0 *node;
    G223I_006706D0() {}
    G223I_006706D0(G223N_006706D0 *n) : node(n) {}
    G223I_006706D0(const G223I_006706D0 &o) : node(o.node) {}
    G223I_006706D0 &Dec();
};
struct G223P_006706D0 {
    G223I_006706D0 first; bool second;
    G223P_006706D0(const G223I_006706D0 &i, bool b) : first(i), second(b) {}
    G223P_006706D0(const G223P_006706D0 &o) : first(o.first), second(o.second) {}
};
struct G223T_006706D0 {
    G223N_006706D0 *head;
    G223I_006706D0 *Ins(G223I_006706D0 *out, G223N_006706D0 *x, G223N_006706D0 *y, const unsigned *v, int w);
    G223P_006706D0 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$006706D0")
G223P_006706D0 G223T_006706D0::insert_unique(const unsigned *v)
{
    G223N_006706D0 *y = head;
    G223N_006706D0 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G223I_006706D0 j(y);
    if (comp) {
        if (j.node == head->left)
            return G223P_006706D0(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G223P_006706D0(*Ins(&j, x, y, v, 0), true);
    return G223P_006706D0(j, false);
}
#pragma code_seg()
