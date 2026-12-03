struct G244N_00696480 { int color; G244N_00696480 *parent, *left, *right; unsigned key; };
struct G244I_00696480 {
    G244N_00696480 *node;
    G244I_00696480() {}
    G244I_00696480(G244N_00696480 *n) : node(n) {}
    G244I_00696480(const G244I_00696480 &o) : node(o.node) {}
    G244I_00696480 &Dec();
};
struct G244P_00696480 {
    G244I_00696480 first; bool second;
    G244P_00696480(const G244I_00696480 &i, bool b) : first(i), second(b) {}
    G244P_00696480(const G244P_00696480 &o) : first(o.first), second(o.second) {}
};
struct G244T_00696480 {
    G244N_00696480 *head;
    G244I_00696480 *Ins(G244I_00696480 *out, G244N_00696480 *x, G244N_00696480 *y, const unsigned *v, int w);
    G244P_00696480 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$00696480")
G244P_00696480 G244T_00696480::insert_unique(const unsigned *v)
{
    G244N_00696480 *y = head;
    G244N_00696480 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_00696480 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_00696480(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_00696480(*Ins(&j, x, y, v, 0), true);
    return G244P_00696480(j, false);
}
#pragma code_seg()
