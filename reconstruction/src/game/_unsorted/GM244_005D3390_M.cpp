struct G244N_005D3390 { int color; G244N_005D3390 *parent, *left, *right; unsigned key; };
struct G244I_005D3390 {
    G244N_005D3390 *node;
    G244I_005D3390() {}
    G244I_005D3390(G244N_005D3390 *n) : node(n) {}
    G244I_005D3390(const G244I_005D3390 &o) : node(o.node) {}
    G244I_005D3390 &Dec();
};
struct G244P_005D3390 {
    G244I_005D3390 first; bool second;
    G244P_005D3390(const G244I_005D3390 &i, bool b) : first(i), second(b) {}
    G244P_005D3390(const G244P_005D3390 &o) : first(o.first), second(o.second) {}
};
struct G244T_005D3390 {
    G244N_005D3390 *head;
    G244I_005D3390 *Ins(G244I_005D3390 *out, G244N_005D3390 *x, G244N_005D3390 *y, const unsigned *v, int w);
    G244P_005D3390 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$005D3390")
G244P_005D3390 G244T_005D3390::insert_unique(const unsigned *v)
{
    G244N_005D3390 *y = head;
    G244N_005D3390 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_005D3390 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_005D3390(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_005D3390(*Ins(&j, x, y, v, 0), true);
    return G244P_005D3390(j, false);
}
#pragma code_seg()
