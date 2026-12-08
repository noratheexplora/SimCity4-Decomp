struct K { long a; long b;
    bool operator<(const K &o) const { if (a == o.a) return b < o.b; return a < o.a; } };
struct N0072BBD0_0072BBD0 { int color; N0072BBD0_0072BBD0 *parent, *left, *right; K key; };
struct I0072BBD0_0072BBD0 {
    N0072BBD0_0072BBD0 *node;
    I0072BBD0_0072BBD0() {}
    I0072BBD0_0072BBD0(N0072BBD0_0072BBD0 *n) : node(n) {}
    I0072BBD0_0072BBD0(const I0072BBD0_0072BBD0 &o) : node(o.node) {}
    I0072BBD0_0072BBD0 &Dec_6809E0();
};
struct Pr {
    I0072BBD0_0072BBD0 first; bool second;
    Pr(const I0072BBD0_0072BBD0 &i, bool b) : first(i), second(b) {}
    Pr(const Pr &o) : first(o.first), second(o.second) {}
};
struct Tree {
    N0072BBD0_0072BBD0 *head;
    I0072BBD0_0072BBD0 *Ins_72BAE0(I0072BBD0_0072BBD0 *out, N0072BBD0_0072BBD0 *x, N0072BBD0_0072BBD0 *y, const K *v, int w);
    Pr insert_unique(const K *v);
};
#pragma code_seg(".text$0072BBD0")
Pr Tree::insert_unique(const K *v)
{
    N0072BBD0_0072BBD0 *y = head;
    N0072BBD0_0072BBD0 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    I0072BBD0_0072BBD0 j(y);
    if (comp) {
        if (j.node == head->left)
            return Pr(*Ins_72BAE0(&j, x, y, v, 0), true);
        j.Dec_6809E0();
    }
    if (j.node->key < *v)
        return Pr(*Ins_72BAE0(&j, x, y, v, 0), true);
    return Pr(j, false);
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
