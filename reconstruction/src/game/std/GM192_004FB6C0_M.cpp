struct G192N_004FB6C0 { int color; G192N_004FB6C0 *parent, *left, *right; unsigned key; };
struct G192I_004FB6C0 {
    G192N_004FB6C0 *node;
    G192I_004FB6C0() {}
    G192I_004FB6C0(G192N_004FB6C0 *n) : node(n) {}
    G192I_004FB6C0(const G192I_004FB6C0 &o) : node(o.node) {}
    G192I_004FB6C0 &Dec();
};
struct G192P_004FB6C0 {
    G192I_004FB6C0 first; bool second;
    G192P_004FB6C0(const G192I_004FB6C0 &i, bool b) : first(i), second(b) {}
    G192P_004FB6C0(const G192P_004FB6C0 &o) : first(o.first), second(o.second) {}
};
struct G192T_004FB6C0 {
    G192N_004FB6C0 *head;
    G192I_004FB6C0 *Ins(G192I_004FB6C0 *out, G192N_004FB6C0 *x, G192N_004FB6C0 *y, const unsigned *v, int w);
    G192P_004FB6C0 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$004FB6C0")
G192P_004FB6C0 G192T_004FB6C0::insert_unique(const unsigned *v)
{
    G192N_004FB6C0 *y = head;
    G192N_004FB6C0 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G192I_004FB6C0 j(y);
    if (comp) {
        if (j.node == head->left)
            return G192P_004FB6C0(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G192P_004FB6C0(*Ins(&j, x, y, v, 0), true);
    return G192P_004FB6C0(j, false);
}
#pragma code_seg()
