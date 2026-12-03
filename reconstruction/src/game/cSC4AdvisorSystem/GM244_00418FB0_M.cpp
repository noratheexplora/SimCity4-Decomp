struct G244N_00418FB0 { int color; G244N_00418FB0 *parent, *left, *right; int key; };
struct G244I_00418FB0 {
    G244N_00418FB0 *node;
    G244I_00418FB0() {}
    G244I_00418FB0(G244N_00418FB0 *n) : node(n) {}
    G244I_00418FB0(const G244I_00418FB0 &o) : node(o.node) {}
    G244I_00418FB0 &Dec();
};
struct G244P_00418FB0 {
    G244I_00418FB0 first; bool second;
    G244P_00418FB0(const G244I_00418FB0 &i, bool b) : first(i), second(b) {}
    G244P_00418FB0(const G244P_00418FB0 &o) : first(o.first), second(o.second) {}
};
struct G244T_00418FB0 {
    G244N_00418FB0 *head;
    G244I_00418FB0 *Ins(G244I_00418FB0 *out, G244N_00418FB0 *x, G244N_00418FB0 *y, const int *v, int w);
    G244P_00418FB0 insert_unique(const int *v);
};
#pragma code_seg(".text$00418FB0")
G244P_00418FB0 G244T_00418FB0::insert_unique(const int *v)
{
    G244N_00418FB0 *y = head;
    G244N_00418FB0 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_00418FB0 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_00418FB0(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_00418FB0(*Ins(&j, x, y, v, 0), true);
    return G244P_00418FB0(j, false);
}
#pragma code_seg()
