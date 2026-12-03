struct G222N_0046C0E0 { int color; G222N_0046C0E0 *parent, *left, *right; int key; };
struct G222I_0046C0E0 {
    G222N_0046C0E0 *node;
    G222I_0046C0E0() {}
    G222I_0046C0E0(G222N_0046C0E0 *n) : node(n) {}
    G222I_0046C0E0(const G222I_0046C0E0 &o) : node(o.node) {}
    G222I_0046C0E0 &Dec();
};
struct G222P_0046C0E0 {
    G222I_0046C0E0 first; bool second;
    G222P_0046C0E0(const G222I_0046C0E0 &i, bool b) : first(i), second(b) {}
    G222P_0046C0E0(const G222P_0046C0E0 &o) : first(o.first), second(o.second) {}
};
struct G222T_0046C0E0 {
    G222N_0046C0E0 *head;
    G222I_0046C0E0 *Ins(G222I_0046C0E0 *out, G222N_0046C0E0 *x, G222N_0046C0E0 *y, const int *v, int w);
    G222P_0046C0E0 insert_unique(const int *v);
};
#pragma code_seg(".text$0046C0E0")
G222P_0046C0E0 G222T_0046C0E0::insert_unique(const int *v)
{
    G222N_0046C0E0 *y = head;
    G222N_0046C0E0 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    G222I_0046C0E0 j(y);
    if (comp) {
        if (j.node == head->left)
            return G222P_0046C0E0(*Ins(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (j.node->key < *v)
        return G222P_0046C0E0(*Ins(&j, x, y, v, 0), true);
    return G222P_0046C0E0(j, false);
}
#pragma code_seg()
