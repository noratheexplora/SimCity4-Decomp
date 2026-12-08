struct K_0072BBD0 { long a; long b;
    bool operator<(const K_0072BBD0 &o) const { if (a == o.a) return b < o.b; return a < o.a; } };
struct N0072BBD0_0072BBD0_0072BBD0 { int color; N0072BBD0_0072BBD0_0072BBD0 *parent, *left, *right; K_0072BBD0 key; };
struct I0072BBD0_0072BBD0_0072BBD0 {
    N0072BBD0_0072BBD0_0072BBD0 *node;
    I0072BBD0_0072BBD0_0072BBD0() {}
    I0072BBD0_0072BBD0_0072BBD0(N0072BBD0_0072BBD0_0072BBD0 *n) : node(n) {}
    I0072BBD0_0072BBD0_0072BBD0(const I0072BBD0_0072BBD0_0072BBD0 &o) : node(o.node) {}
    I0072BBD0_0072BBD0_0072BBD0 &Dec_6809E0();
};
struct Pr_0072BBD0 {
    I0072BBD0_0072BBD0_0072BBD0 first; bool second;
    Pr_0072BBD0(const I0072BBD0_0072BBD0_0072BBD0 &i, bool b) : first(i), second(b) {}
    Pr_0072BBD0(const Pr_0072BBD0 &o) : first(o.first), second(o.second) {}
};
struct Tree_0072BBD0 {
    N0072BBD0_0072BBD0_0072BBD0 *head;
    I0072BBD0_0072BBD0_0072BBD0 *Ins_72BAE0_0072BBD0(I0072BBD0_0072BBD0_0072BBD0 *out, N0072BBD0_0072BBD0_0072BBD0 *x, N0072BBD0_0072BBD0_0072BBD0 *y, const K_0072BBD0 *v, int w);
    Pr_0072BBD0 insert_unique(const K_0072BBD0 *v);
};
#pragma code_seg(".text$0072BBD0")
Pr_0072BBD0 Tree_0072BBD0::insert_unique(const K_0072BBD0 *v)
{
    N0072BBD0_0072BBD0_0072BBD0 *y = head;
    N0072BBD0_0072BBD0_0072BBD0 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    I0072BBD0_0072BBD0_0072BBD0 j(y);
    if (comp) {
        if (j.node == head->left)
            return Pr_0072BBD0(*Ins_72BAE0_0072BBD0(&j, x, y, v, 0), true);
        j.Dec_6809E0();
    }
    if (j.node->key < *v)
        return Pr_0072BBD0(*Ins_72BAE0_0072BBD0(&j, x, y, v, 0), true);
    return Pr_0072BBD0(j, false);
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
