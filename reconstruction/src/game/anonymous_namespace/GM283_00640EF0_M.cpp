struct KT00640EF0_00640EF0 { long a; long b;
    bool operator<(const KT00640EF0_00640EF0 &o) const { return a < o.a || (!(o.a < a) && b < o.b); } };
struct N00640EF0_00640EF0 { int color; N00640EF0_00640EF0 *parent, *left, *right; KT00640EF0_00640EF0 key; };
struct I00640EF0_00640EF0 {
    N00640EF0_00640EF0 *node;
    I00640EF0_00640EF0() {}
    I00640EF0_00640EF0(N00640EF0_00640EF0 *n) : node(n) {}
    I00640EF0_00640EF0(const I00640EF0_00640EF0 &o) : node(o.node) {}
    I00640EF0_00640EF0 &Dec_6809E0();
};
struct P00640EF0_00640EF0 {
    I00640EF0_00640EF0 first; bool second;
    P00640EF0_00640EF0(const I00640EF0_00640EF0 &i, bool b) : first(i), second(b) {}
    P00640EF0_00640EF0(const P00640EF0_00640EF0 &o) : first(o.first), second(o.second) {}
};
struct T00640EF0_00640EF0 {
    N00640EF0_00640EF0 *head;
    I00640EF0_00640EF0 *Ins_63FBF0(I00640EF0_00640EF0 *out, N00640EF0_00640EF0 *x, N00640EF0_00640EF0 *y, const KT00640EF0_00640EF0 *v, int w);
    P00640EF0_00640EF0 insert_unique(const KT00640EF0_00640EF0 *v);
};
#pragma code_seg(".text$00640EF0")
P00640EF0_00640EF0 T00640EF0_00640EF0::insert_unique(const KT00640EF0_00640EF0 *v)
{
    N00640EF0_00640EF0 *y = head;
    N00640EF0_00640EF0 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    I00640EF0_00640EF0 j(y);
    if (comp) {
        if (j.node == head->left)
            return P00640EF0_00640EF0(*Ins_63FBF0(&j, x, y, v, 0), true);
        j.Dec_6809E0();
    }
    if (j.node->key < *v)
        return P00640EF0_00640EF0(*Ins_63FBF0(&j, x, y, v, 0), true);
    return P00640EF0_00640EF0(j, false);
}
#pragma code_seg()
