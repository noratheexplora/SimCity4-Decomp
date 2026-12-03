struct G244N_00673330 { int color; G244N_00673330 *parent, *left, *right; unsigned key; };
struct G244I_00673330 {
    G244N_00673330 *node;
    G244I_00673330() {}
    G244I_00673330(G244N_00673330 *n) : node(n) {}
    G244I_00673330(const G244I_00673330 &o) : node(o.node) {}
    G244I_00673330 &Dec();
};
struct G244P_00673330 {
    G244I_00673330 first; bool second;
    G244P_00673330(const G244I_00673330 &i, bool b) : first(i), second(b) {}
    G244P_00673330(const G244P_00673330 &o) : first(o.first), second(o.second) {}
};
struct G244T_00673330 {
    G244N_00673330 *head;
    G244I_00673330 *Ins(G244I_00673330 *out, G244N_00673330 *x, G244N_00673330 *y, const unsigned *v, int w);
    G244P_00673330 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$00673330")
G244P_00673330 G244T_00673330::insert_unique(const unsigned *v)
{
    G244N_00673330 *y = head;
    G244N_00673330 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_00673330 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_00673330(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_00673330(*Ins(&j, x, y, v, 0), true);
    return G244P_00673330(j, false);
}
#pragma code_seg()
