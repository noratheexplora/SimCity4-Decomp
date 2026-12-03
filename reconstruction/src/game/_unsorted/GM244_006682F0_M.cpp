struct G244N_006682F0 { int color; G244N_006682F0 *parent, *left, *right; unsigned key; };
struct G244I_006682F0 {
    G244N_006682F0 *node;
    G244I_006682F0() {}
    G244I_006682F0(G244N_006682F0 *n) : node(n) {}
    G244I_006682F0(const G244I_006682F0 &o) : node(o.node) {}
    G244I_006682F0 &Dec();
};
struct G244P_006682F0 {
    G244I_006682F0 first; bool second;
    G244P_006682F0(const G244I_006682F0 &i, bool b) : first(i), second(b) {}
    G244P_006682F0(const G244P_006682F0 &o) : first(o.first), second(o.second) {}
};
struct G244T_006682F0 {
    G244N_006682F0 *head;
    G244I_006682F0 *Ins(G244I_006682F0 *out, G244N_006682F0 *x, G244N_006682F0 *y, const unsigned *v, int w);
    G244P_006682F0 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$006682F0")
G244P_006682F0 G244T_006682F0::insert_unique(const unsigned *v)
{
    G244N_006682F0 *y = head;
    G244N_006682F0 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_006682F0 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_006682F0(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_006682F0(*Ins(&j, x, y, v, 0), true);
    return G244P_006682F0(j, false);
}
#pragma code_seg()
