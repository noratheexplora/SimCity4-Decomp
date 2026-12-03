struct G244N_006AA240 { int color; G244N_006AA240 *parent, *left, *right; unsigned key; };
struct G244I_006AA240 {
    G244N_006AA240 *node;
    G244I_006AA240() {}
    G244I_006AA240(G244N_006AA240 *n) : node(n) {}
    G244I_006AA240(const G244I_006AA240 &o) : node(o.node) {}
    G244I_006AA240 &Dec();
};
struct G244P_006AA240 {
    G244I_006AA240 first; bool second;
    G244P_006AA240(const G244I_006AA240 &i, bool b) : first(i), second(b) {}
    G244P_006AA240(const G244P_006AA240 &o) : first(o.first), second(o.second) {}
};
struct G244T_006AA240 {
    G244N_006AA240 *head;
    G244I_006AA240 *Ins(G244I_006AA240 *out, G244N_006AA240 *x, G244N_006AA240 *y, const unsigned *v, int w);
    G244P_006AA240 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$006AA240")
G244P_006AA240 G244T_006AA240::insert_unique(const unsigned *v)
{
    G244N_006AA240 *y = head;
    G244N_006AA240 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_006AA240 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_006AA240(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_006AA240(*Ins(&j, x, y, v, 0), true);
    return G244P_006AA240(j, false);
}
#pragma code_seg()
