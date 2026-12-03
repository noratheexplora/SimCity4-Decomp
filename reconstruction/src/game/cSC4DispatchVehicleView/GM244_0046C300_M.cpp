struct G244N_0046C300 { int color; G244N_0046C300 *parent, *left, *right; unsigned key; };
struct G244I_0046C300 {
    G244N_0046C300 *node;
    G244I_0046C300() {}
    G244I_0046C300(G244N_0046C300 *n) : node(n) {}
    G244I_0046C300(const G244I_0046C300 &o) : node(o.node) {}
    G244I_0046C300 &Dec();
};
struct G244P_0046C300 {
    G244I_0046C300 first; bool second;
    G244P_0046C300(const G244I_0046C300 &i, bool b) : first(i), second(b) {}
    G244P_0046C300(const G244P_0046C300 &o) : first(o.first), second(o.second) {}
};
struct G244T_0046C300 {
    G244N_0046C300 *head;
    G244I_0046C300 *Ins(G244I_0046C300 *out, G244N_0046C300 *x, G244N_0046C300 *y, const unsigned *v, int w);
    G244P_0046C300 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$0046C300")
G244P_0046C300 G244T_0046C300::insert_unique(const unsigned *v)
{
    G244N_0046C300 *y = head;
    G244N_0046C300 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_0046C300 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_0046C300(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_0046C300(*Ins(&j, x, y, v, 0), true);
    return G244P_0046C300(j, false);
}
#pragma code_seg()
