struct G244N_00710D10 { int color; G244N_00710D10 *parent, *left, *right; unsigned short key; };
struct G244I_00710D10 {
    G244N_00710D10 *node;
    G244I_00710D10() {}
    G244I_00710D10(G244N_00710D10 *n) : node(n) {}
    G244I_00710D10(const G244I_00710D10 &o) : node(o.node) {}
    G244I_00710D10 &Dec();
};
struct G244P_00710D10 {
    G244I_00710D10 first; bool second;
    G244P_00710D10(const G244I_00710D10 &i, bool b) : first(i), second(b) {}
    G244P_00710D10(const G244P_00710D10 &o) : first(o.first), second(o.second) {}
};
struct G244T_00710D10 {
    G244N_00710D10 *head;
    G244I_00710D10 *Ins(G244I_00710D10 *out, G244N_00710D10 *x, G244N_00710D10 *y, const unsigned short *v, int w);
    G244P_00710D10 insert_unique(const unsigned short *v);
};
#pragma code_seg(".text$00710D10")
G244P_00710D10 G244T_00710D10::insert_unique(const unsigned short *v)
{
    G244N_00710D10 *y = head;
    G244N_00710D10 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_00710D10 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_00710D10(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_00710D10(*Ins(&j, x, y, v, 0), true);
    return G244P_00710D10(j, false);
}
#pragma code_seg()
