struct G223N_00467950 { int color; G223N_00467950 *parent, *left, *right; unsigned key; };
struct G223I_00467950 {
    G223N_00467950 *node;
    G223I_00467950() {}
    G223I_00467950(G223N_00467950 *n) : node(n) {}
    G223I_00467950(const G223I_00467950 &o) : node(o.node) {}
    G223I_00467950 &Dec();
};
struct G223P_00467950 {
    G223I_00467950 first; bool second;
    G223P_00467950(const G223I_00467950 &i, bool b) : first(i), second(b) {}
    G223P_00467950(const G223P_00467950 &o) : first(o.first), second(o.second) {}
};
struct G223T_00467950 {
    G223N_00467950 *head;
    G223I_00467950 *Ins(G223I_00467950 *out, G223N_00467950 *x, G223N_00467950 *y, const unsigned *v, int w);
    G223P_00467950 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$00467950")
G223P_00467950 G223T_00467950::insert_unique(const unsigned *v)
{
    G223N_00467950 *y = head;
    G223N_00467950 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G223I_00467950 j(y);
    if (comp) {
        if (j.node == head->left)
            return G223P_00467950(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G223P_00467950(*Ins(&j, x, y, v, 0), true);
    return G223P_00467950(j, false);
}
#pragma code_seg()
