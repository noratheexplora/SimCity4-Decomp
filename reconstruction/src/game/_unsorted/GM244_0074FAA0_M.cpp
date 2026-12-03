struct G244N_0074FAA0 { int color; G244N_0074FAA0 *parent, *left, *right; unsigned key; };
struct G244I_0074FAA0 {
    G244N_0074FAA0 *node;
    G244I_0074FAA0() {}
    G244I_0074FAA0(G244N_0074FAA0 *n) : node(n) {}
    G244I_0074FAA0(const G244I_0074FAA0 &o) : node(o.node) {}
    G244I_0074FAA0 &Dec();
};
struct G244P_0074FAA0 {
    G244I_0074FAA0 first; bool second;
    G244P_0074FAA0(const G244I_0074FAA0 &i, bool b) : first(i), second(b) {}
    G244P_0074FAA0(const G244P_0074FAA0 &o) : first(o.first), second(o.second) {}
};
struct G244T_0074FAA0 {
    G244N_0074FAA0 *head;
    G244I_0074FAA0 *Ins(G244I_0074FAA0 *out, G244N_0074FAA0 *x, G244N_0074FAA0 *y, const unsigned *v, int w);
    G244P_0074FAA0 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$0074FAA0")
G244P_0074FAA0 G244T_0074FAA0::insert_unique(const unsigned *v)
{
    G244N_0074FAA0 *y = head;
    G244N_0074FAA0 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_0074FAA0 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_0074FAA0(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_0074FAA0(*Ins(&j, x, y, v, 0), true);
    return G244P_0074FAA0(j, false);
}
#pragma code_seg()
