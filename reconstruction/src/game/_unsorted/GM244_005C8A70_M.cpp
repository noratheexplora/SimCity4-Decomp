struct G244N_005C8A70 { int color; G244N_005C8A70 *parent, *left, *right; unsigned key; };
struct G244I_005C8A70 {
    G244N_005C8A70 *node;
    G244I_005C8A70() {}
    G244I_005C8A70(G244N_005C8A70 *n) : node(n) {}
    G244I_005C8A70(const G244I_005C8A70 &o) : node(o.node) {}
    G244I_005C8A70 &Dec();
};
struct G244P_005C8A70 {
    G244I_005C8A70 first; bool second;
    G244P_005C8A70(const G244I_005C8A70 &i, bool b) : first(i), second(b) {}
    G244P_005C8A70(const G244P_005C8A70 &o) : first(o.first), second(o.second) {}
};
struct G244T_005C8A70 {
    G244N_005C8A70 *head;
    G244I_005C8A70 *Ins(G244I_005C8A70 *out, G244N_005C8A70 *x, G244N_005C8A70 *y, const unsigned *v, int w);
    G244P_005C8A70 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$005C8A70")
G244P_005C8A70 G244T_005C8A70::insert_unique(const unsigned *v)
{
    G244N_005C8A70 *y = head;
    G244N_005C8A70 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_005C8A70 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_005C8A70(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_005C8A70(*Ins(&j, x, y, v, 0), true);
    return G244P_005C8A70(j, false);
}
#pragma code_seg()
