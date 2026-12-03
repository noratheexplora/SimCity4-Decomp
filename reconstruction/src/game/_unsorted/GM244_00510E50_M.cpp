struct G244N_00510E50 { int color; G244N_00510E50 *parent, *left, *right; unsigned key; };
struct G244I_00510E50 {
    G244N_00510E50 *node;
    G244I_00510E50() {}
    G244I_00510E50(G244N_00510E50 *n) : node(n) {}
    G244I_00510E50(const G244I_00510E50 &o) : node(o.node) {}
    G244I_00510E50 &Dec();
};
struct G244P_00510E50 {
    G244I_00510E50 first; bool second;
    G244P_00510E50(const G244I_00510E50 &i, bool b) : first(i), second(b) {}
    G244P_00510E50(const G244P_00510E50 &o) : first(o.first), second(o.second) {}
};
struct G244T_00510E50 {
    G244N_00510E50 *head;
    G244I_00510E50 *Ins(G244I_00510E50 *out, G244N_00510E50 *x, G244N_00510E50 *y, const unsigned *v, int w);
    G244P_00510E50 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$00510E50")
G244P_00510E50 G244T_00510E50::insert_unique(const unsigned *v)
{
    G244N_00510E50 *y = head;
    G244N_00510E50 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_00510E50 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_00510E50(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_00510E50(*Ins(&j, x, y, v, 0), true);
    return G244P_00510E50(j, false);
}
#pragma code_seg()
