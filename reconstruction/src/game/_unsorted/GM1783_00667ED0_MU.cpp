struct N { int color; N *parent, *left, *right; unsigned k0, k1, k2; };
struct I { N *node; I() {} I(N *n) : node(n) {} I(const I &o) : node(o.node) {} I &Dec(); };
struct P { I first; bool second; P(const I &i, bool b) : first(i), second(b) {} P(const P &o) : first(o.first), second(o.second) {} };
inline bool Less3_00667ED0(const unsigned *a, const unsigned *b)
{
    if (a[0] != b[0]) return a[0] < b[0];
    if (a[1] != b[1]) return a[1] < b[1];
    return a[2] < b[2];
}
struct T {
    N *head;
    I *Ins_00667ED0(I *out, N *x, N *y, const unsigned *v, int w);
    P insert_unique(const unsigned *v);
};
#pragma code_seg(".text$00667ED0")
P T::insert_unique(const unsigned *v)
{
    N *y = head;
    N *x = head->parent;
    bool comp = true;
    while (x != 0)
    {
        y = x;
        comp = Less3_00667ED0(v, &x->k0);
        x = comp ? x->left : x->right;
    }
    I j(y);
    if (comp)
    {
        if (j.node == head->left)
            return P(*Ins_00667ED0(&j, x, y, v, 0), true);
        j.Dec();
    }
    if (Less3_00667ED0(&j.node->k0, v))
        return P(*Ins_00667ED0(&j, x, y, v, 0), true);
    return P(j, false);
}
#pragma code_seg()
