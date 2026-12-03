struct G244N_0041A010 { int color; G244N_0041A010 *parent, *left, *right; int key; };
struct G244I_0041A010 {
    G244N_0041A010 *node;
    G244I_0041A010() {}
    G244I_0041A010(G244N_0041A010 *n) : node(n) {}
    G244I_0041A010(const G244I_0041A010 &o) : node(o.node) {}
    G244I_0041A010 &Dec();
};
struct G244P_0041A010 {
    G244I_0041A010 first; bool second;
    G244P_0041A010(const G244I_0041A010 &i, bool b) : first(i), second(b) {}
    G244P_0041A010(const G244P_0041A010 &o) : first(o.first), second(o.second) {}
};
struct G244T_0041A010 {
    G244N_0041A010 *head;
    G244I_0041A010 *Ins(G244I_0041A010 *out, G244N_0041A010 *x, G244N_0041A010 *y, const int *v, int w);
    G244P_0041A010 insert_unique(const int *v);
};
#pragma code_seg(".text$0041A010")
G244P_0041A010 G244T_0041A010::insert_unique(const int *v)
{
    G244N_0041A010 *y = head;
    G244N_0041A010 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_0041A010 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_0041A010(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_0041A010(*Ins(&j, x, y, v, 0), true);
    return G244P_0041A010(j, false);
}
#pragma code_seg()
