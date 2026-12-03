struct G244N_00704060 { int color; G244N_00704060 *parent, *left, *right; unsigned key; };
struct G244I_00704060 {
    G244N_00704060 *node;
    G244I_00704060() {}
    G244I_00704060(G244N_00704060 *n) : node(n) {}
    G244I_00704060(const G244I_00704060 &o) : node(o.node) {}
    G244I_00704060 &Dec();
};
struct G244P_00704060 {
    G244I_00704060 first; bool second;
    G244P_00704060(const G244I_00704060 &i, bool b) : first(i), second(b) {}
    G244P_00704060(const G244P_00704060 &o) : first(o.first), second(o.second) {}
};
struct G244T_00704060 {
    G244N_00704060 *head;
    G244I_00704060 *Ins(G244I_00704060 *out, G244N_00704060 *x, G244N_00704060 *y, const unsigned *v, int w);
    G244P_00704060 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$00704060")
G244P_00704060 G244T_00704060::insert_unique(const unsigned *v)
{
    G244N_00704060 *y = head;
    G244N_00704060 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_00704060 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_00704060(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_00704060(*Ins(&j, x, y, v, 0), true);
    return G244P_00704060(j, false);
}
#pragma code_seg()
