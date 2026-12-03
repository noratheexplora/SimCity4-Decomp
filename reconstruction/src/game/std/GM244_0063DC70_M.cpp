struct G244N_0063DC70 { int color; G244N_0063DC70 *parent, *left, *right; int key; };
struct G244I_0063DC70 {
    G244N_0063DC70 *node;
    G244I_0063DC70() {}
    G244I_0063DC70(G244N_0063DC70 *n) : node(n) {}
    G244I_0063DC70(const G244I_0063DC70 &o) : node(o.node) {}
    G244I_0063DC70 &Dec();
};
struct G244P_0063DC70 {
    G244I_0063DC70 first; bool second;
    G244P_0063DC70(const G244I_0063DC70 &i, bool b) : first(i), second(b) {}
    G244P_0063DC70(const G244P_0063DC70 &o) : first(o.first), second(o.second) {}
};
struct G244T_0063DC70 {
    G244N_0063DC70 *head;
    G244I_0063DC70 *Ins(G244I_0063DC70 *out, G244N_0063DC70 *x, G244N_0063DC70 *y, const int *v, int w);
    G244P_0063DC70 insert_unique(const int *v);
};
#pragma code_seg(".text$0063DC70")
G244P_0063DC70 G244T_0063DC70::insert_unique(const int *v)
{
    G244N_0063DC70 *y = head;
    G244N_0063DC70 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_0063DC70 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_0063DC70(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_0063DC70(*Ins(&j, x, y, v, 0), true);
    return G244P_0063DC70(j, false);
}
#pragma code_seg()
