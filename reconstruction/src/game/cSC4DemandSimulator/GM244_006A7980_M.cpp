struct G244N_006A7980 { int color; G244N_006A7980 *parent, *left, *right; unsigned key; };
struct G244I_006A7980 {
    G244N_006A7980 *node;
    G244I_006A7980() {}
    G244I_006A7980(G244N_006A7980 *n) : node(n) {}
    G244I_006A7980(const G244I_006A7980 &o) : node(o.node) {}
    G244I_006A7980 &Dec();
};
struct G244P_006A7980 {
    G244I_006A7980 first; bool second;
    G244P_006A7980(const G244I_006A7980 &i, bool b) : first(i), second(b) {}
    G244P_006A7980(const G244P_006A7980 &o) : first(o.first), second(o.second) {}
};
struct G244T_006A7980 {
    G244N_006A7980 *head;
    G244I_006A7980 *Ins(G244I_006A7980 *out, G244N_006A7980 *x, G244N_006A7980 *y, const unsigned *v, int w);
    G244P_006A7980 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$006A7980")
G244P_006A7980 G244T_006A7980::insert_unique(const unsigned *v)
{
    G244N_006A7980 *y = head;
    G244N_006A7980 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_006A7980 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_006A7980(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_006A7980(*Ins(&j, x, y, v, 0), true);
    return G244P_006A7980(j, false);
}
#pragma code_seg()
