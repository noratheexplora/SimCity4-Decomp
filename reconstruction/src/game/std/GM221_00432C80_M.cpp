struct G221N_00432C80 { int color; G221N_00432C80 *parent, *left, *right; long key; };
struct G221I_00432C80 {
    G221N_00432C80 *node;
    G221I_00432C80() {}
    G221I_00432C80(G221N_00432C80 *n) : node(n) {}
    G221I_00432C80(const G221I_00432C80 &o) : node(o.node) {}
    G221I_00432C80 &Dec();
};
struct G221P_00432C80 {
    G221I_00432C80 first; bool second;
    G221P_00432C80(const G221I_00432C80 &i, bool b) : first(i), second(b) {}
    G221P_00432C80(const G221P_00432C80 &o) : first(o.first), second(o.second) {}
};
struct G221T_00432C80 {
    G221N_00432C80 *head;
    G221I_00432C80 *Ins(G221I_00432C80 *out, G221N_00432C80 *x, G221N_00432C80 *y, const long *v, int w);
    G221P_00432C80 insert_unique(const long *v);
};
#pragma code_seg(".text$00432C80")
G221P_00432C80 G221T_00432C80::insert_unique(const long *v)
{
    G221N_00432C80 *y = head;
    G221N_00432C80 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G221I_00432C80 j(y);
    if (comp) {
        if (j.node == head->left)
            return G221P_00432C80(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G221P_00432C80(*Ins(&j, x, y, v, 0), true);
    return G221P_00432C80(j, false);
}
#pragma code_seg()
