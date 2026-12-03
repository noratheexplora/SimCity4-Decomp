struct G192N_0080E070 { int color; G192N_0080E070 *parent, *left, *right; unsigned key; };
struct G192I_0080E070 {
    G192N_0080E070 *node;
    G192I_0080E070() {}
    G192I_0080E070(G192N_0080E070 *n) : node(n) {}
    G192I_0080E070(const G192I_0080E070 &o) : node(o.node) {}
    G192I_0080E070 &Dec();
};
struct G192P_0080E070 {
    G192I_0080E070 first; bool second;
    G192P_0080E070(const G192I_0080E070 &i, bool b) : first(i), second(b) {}
    G192P_0080E070(const G192P_0080E070 &o) : first(o.first), second(o.second) {}
};
struct G192T_0080E070 {
    G192N_0080E070 *head;
    G192I_0080E070 *Ins(G192I_0080E070 *out, G192N_0080E070 *x, G192N_0080E070 *y, const unsigned *v, int w);
    G192P_0080E070 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$0080E070")
G192P_0080E070 G192T_0080E070::insert_unique(const unsigned *v)
{
    G192N_0080E070 *y = head;
    G192N_0080E070 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G192I_0080E070 j(y);
    if (comp) {
        if (j.node == head->left)
            return G192P_0080E070(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G192P_0080E070(*Ins(&j, x, y, v, 0), true);
    return G192P_0080E070(j, false);
}
#pragma code_seg()
