struct G221N_00412040 { int color; G221N_00412040 *parent, *left, *right; long key; };
struct G221I_00412040 {
    G221N_00412040 *node;
    G221I_00412040() {}
    G221I_00412040(G221N_00412040 *n) : node(n) {}
    G221I_00412040(const G221I_00412040 &o) : node(o.node) {}
    G221I_00412040 &Dec();
};
struct G221P_00412040 {
    G221I_00412040 first; bool second;
    G221P_00412040(const G221I_00412040 &i, bool b) : first(i), second(b) {}
    G221P_00412040(const G221P_00412040 &o) : first(o.first), second(o.second) {}
};
struct G221T_00412040 {
    G221N_00412040 *head;
    G221I_00412040 *Ins(G221I_00412040 *out, G221N_00412040 *x, G221N_00412040 *y, const long *v, int w);
    G221P_00412040 insert_unique(const long *v);
};
#pragma code_seg(".text$00412040")
G221P_00412040 G221T_00412040::insert_unique(const long *v)
{
    G221N_00412040 *y = head;
    G221N_00412040 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G221I_00412040 j(y);
    if (comp) {
        if (j.node == head->left)
            return G221P_00412040(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G221P_00412040(*Ins(&j, x, y, v, 0), true);
    return G221P_00412040(j, false);
}
#pragma code_seg()
