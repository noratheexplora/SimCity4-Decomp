struct G244N_00694080 { int color; G244N_00694080 *parent, *left, *right; unsigned key; };
struct G244I_00694080 {
    G244N_00694080 *node;
    G244I_00694080() {}
    G244I_00694080(G244N_00694080 *n) : node(n) {}
    G244I_00694080(const G244I_00694080 &o) : node(o.node) {}
    G244I_00694080 &Dec();
};
struct G244P_00694080 {
    G244I_00694080 first; bool second;
    G244P_00694080(const G244I_00694080 &i, bool b) : first(i), second(b) {}
    G244P_00694080(const G244P_00694080 &o) : first(o.first), second(o.second) {}
};
struct G244T_00694080 {
    G244N_00694080 *head;
    G244I_00694080 *Ins(G244I_00694080 *out, G244N_00694080 *x, G244N_00694080 *y, const unsigned *v, int w);
    G244P_00694080 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$00694080")
G244P_00694080 G244T_00694080::insert_unique(const unsigned *v)
{
    G244N_00694080 *y = head;
    G244N_00694080 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_00694080 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_00694080(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_00694080(*Ins(&j, x, y, v, 0), true);
    return G244P_00694080(j, false);
}
#pragma code_seg()
