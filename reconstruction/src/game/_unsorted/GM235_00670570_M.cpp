struct G235N_00670570 { int color; G235N_00670570 *parent, *left, *right; unsigned char key; };
struct G235I_00670570 {
    G235N_00670570 *node;
    G235I_00670570() {}
    G235I_00670570(G235N_00670570 *n) : node(n) {}
    G235I_00670570(const G235I_00670570 &o) : node(o.node) {}
    G235I_00670570 &Dec();
};
struct G235P_00670570 {
    G235I_00670570 first; bool second;
    G235P_00670570(const G235I_00670570 &i, bool b) : first(i), second(b) {}
    G235P_00670570(const G235P_00670570 &o) : first(o.first), second(o.second) {}
};
struct G235T_00670570 {
    G235N_00670570 *head;
    G235I_00670570 *Ins(G235I_00670570 *out, G235N_00670570 *x, G235N_00670570 *y, const unsigned char *v, int w);
    G235P_00670570 insert_unique(const unsigned char *v);
};
#pragma code_seg(".text$00670570")
G235P_00670570 G235T_00670570::insert_unique(const unsigned char *v)
{
    G235N_00670570 *y = head;
    G235N_00670570 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G235I_00670570 j(y);
    if (comp) {
        if (j.node == head->left)
            return G235P_00670570(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G235P_00670570(*Ins(&j, x, y, v, 0), true);
    return G235P_00670570(j, false);
}
#pragma code_seg()
