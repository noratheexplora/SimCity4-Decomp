struct G205N_004B6530 { int color; G205N_004B6530 *parent, *left, *right; long key; };
struct G205I_004B6530 {
    G205N_004B6530 *node;
    G205I_004B6530() {}
    G205I_004B6530(G205N_004B6530 *n) : node(n) {}
    G205I_004B6530(const G205I_004B6530 &o) : node(o.node) {}
    G205I_004B6530 &Dec();
};
struct G205P_004B6530 {
    G205I_004B6530 first; bool second;
    G205P_004B6530(const G205I_004B6530 &i, bool b) : first(i), second(b) {}
    G205P_004B6530(const G205P_004B6530 &o) : first(o.first), second(o.second) {}
};
struct G205T_004B6530 {
    G205N_004B6530 *head;
    G205I_004B6530 *Ins(G205I_004B6530 *out, G205N_004B6530 *x, G205N_004B6530 *y, const long *v, int w);
    G205P_004B6530 insert_unique(const long *v);
};
#pragma code_seg(".text$004B6530")
G205P_004B6530 G205T_004B6530::insert_unique(const long *v)
{
    G205N_004B6530 *y = head;
    G205N_004B6530 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G205I_004B6530 j(y);
    if (comp) {
        if (j.node == head->left)
            return G205P_004B6530(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G205P_004B6530(*Ins(&j, x, y, v, 0), true);
    return G205P_004B6530(j, false);
}
#pragma code_seg()
