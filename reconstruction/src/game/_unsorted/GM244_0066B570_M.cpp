struct G244N_0066B570 { int color; G244N_0066B570 *parent, *left, *right; short key; };
struct G244I_0066B570 {
    G244N_0066B570 *node;
    G244I_0066B570() {}
    G244I_0066B570(G244N_0066B570 *n) : node(n) {}
    G244I_0066B570(const G244I_0066B570 &o) : node(o.node) {}
    G244I_0066B570 &Dec();
};
struct G244P_0066B570 {
    G244I_0066B570 first; bool second;
    G244P_0066B570(const G244I_0066B570 &i, bool b) : first(i), second(b) {}
    G244P_0066B570(const G244P_0066B570 &o) : first(o.first), second(o.second) {}
};
struct G244T_0066B570 {
    G244N_0066B570 *head;
    G244I_0066B570 *Ins(G244I_0066B570 *out, G244N_0066B570 *x, G244N_0066B570 *y, const short *v, int w);
    G244P_0066B570 insert_unique(const short *v);
};
#pragma code_seg(".text$0066B570")
G244P_0066B570 G244T_0066B570::insert_unique(const short *v)
{
    G244N_0066B570 *y = head;
    G244N_0066B570 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G244I_0066B570 j(y);
    if (comp) {
        if (j.node == head->left)
            return G244P_0066B570(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G244P_0066B570(*Ins(&j, x, y, v, 0), true);
    return G244P_0066B570(j, false);
}
#pragma code_seg()
