struct G244N_004A9D20 { int color; G244N_004A9D20 *parent, *left, *right; int key; };
struct G244I_004A9D20 {
    G244N_004A9D20 *node;
    G244I_004A9D20() {}
    G244I_004A9D20(G244N_004A9D20 *n) : node(n) {}
    G244I_004A9D20(const G244I_004A9D20 &o) : node(o.node) {}
    G244I_004A9D20 &Dec();
};
struct G244P_004A9D20 {
    G244I_004A9D20 first; bool second;
    G244P_004A9D20(const G244I_004A9D20 &i, bool b) : first(i), second(b) {}
    G244P_004A9D20(const G244P_004A9D20 &o) : first(o.first), second(o.second) {}
};
struct G244T_004A9D20 {
    G244N_004A9D20 *head;
    G244I_004A9D20 *Ins(G244I_004A9D20 *out, G244N_004A9D20 *x, G244N_004A9D20 *y, const int *v, int w);
    G244P_004A9D20 insert_unique(const int *v);
};
#pragma code_seg(".text$004A9D20")
G244P_004A9D20 G244T_004A9D20::insert_unique(const int *v)
{
    G244N_004A9D20 *y = head;
    G244N_004A9D20 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_004A9D20 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_004A9D20(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_004A9D20(*Ins(&j, x, y, v, 0), true);
    return G244P_004A9D20(j, false);
}
#pragma code_seg()
