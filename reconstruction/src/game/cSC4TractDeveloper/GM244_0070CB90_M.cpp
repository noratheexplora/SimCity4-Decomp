struct G244N_0070CB90 { int color; G244N_0070CB90 *parent, *left, *right; int key; };
struct G244I_0070CB90 {
    G244N_0070CB90 *node;
    G244I_0070CB90() {}
    G244I_0070CB90(G244N_0070CB90 *n) : node(n) {}
    G244I_0070CB90(const G244I_0070CB90 &o) : node(o.node) {}
    G244I_0070CB90 &Dec();
};
struct G244P_0070CB90 {
    G244I_0070CB90 first; bool second;
    G244P_0070CB90(const G244I_0070CB90 &i, bool b) : first(i), second(b) {}
    G244P_0070CB90(const G244P_0070CB90 &o) : first(o.first), second(o.second) {}
};
struct G244T_0070CB90 {
    G244N_0070CB90 *head;
    G244I_0070CB90 *Ins(G244I_0070CB90 *out, G244N_0070CB90 *x, G244N_0070CB90 *y, const int *v, int w);
    G244P_0070CB90 insert_unique(const int *v);
};
#pragma code_seg(".text$0070CB90")
G244P_0070CB90 G244T_0070CB90::insert_unique(const int *v)
{
    G244N_0070CB90 *y = head;
    G244N_0070CB90 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_0070CB90 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_0070CB90(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_0070CB90(*Ins(&j, x, y, v, 0), true);
    return G244P_0070CB90(j, false);
}
#pragma code_seg()
