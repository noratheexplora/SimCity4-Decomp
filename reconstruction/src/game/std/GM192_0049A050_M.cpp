struct G192N_0049A050 { int color; G192N_0049A050 *parent, *left, *right; unsigned key; };
struct G192I_0049A050 {
    G192N_0049A050 *node;
    G192I_0049A050() {}
    G192I_0049A050(G192N_0049A050 *n) : node(n) {}
    G192I_0049A050(const G192I_0049A050 &o) : node(o.node) {}
    G192I_0049A050 &Dec();
};
struct G192P_0049A050 {
    G192I_0049A050 first; bool second;
    G192P_0049A050(const G192I_0049A050 &i, bool b) : first(i), second(b) {}
    G192P_0049A050(const G192P_0049A050 &o) : first(o.first), second(o.second) {}
};
struct G192T_0049A050 {
    G192N_0049A050 *head;
    G192I_0049A050 *Ins(G192I_0049A050 *out, G192N_0049A050 *x, G192N_0049A050 *y, const unsigned *v, int w);
    G192P_0049A050 insert_unique(const unsigned *v);
};
#pragma code_seg(".text$0049A050")
G192P_0049A050 G192T_0049A050::insert_unique(const unsigned *v)
{
    G192N_0049A050 *y = head;
    G192N_0049A050 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G192I_0049A050 j(y);
    if (comp) {
        if (j.node == head->left)
            return G192P_0049A050(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G192P_0049A050(*Ins(&j, x, y, v, 0), true);
    return G192P_0049A050(j, false);
}
#pragma code_seg()
