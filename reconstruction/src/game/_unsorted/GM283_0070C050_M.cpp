struct KT0070C050_0070C050 { long a; long b;
    bool operator<(const KT0070C050_0070C050 &o) const { return a < o.a || (!(o.a < a) && b < o.b); } };
struct N0070C050_0070C050 { int color; N0070C050_0070C050 *parent, *left, *right; KT0070C050_0070C050 key; };
struct I0070C050_0070C050 {
    N0070C050_0070C050 *node;
    I0070C050_0070C050() {}
    I0070C050_0070C050(N0070C050_0070C050 *n) : node(n) {}
    I0070C050_0070C050(const I0070C050_0070C050 &o) : node(o.node) {}
    I0070C050_0070C050 &Dec_6809E0();
};
struct P0070C050_0070C050 {
    I0070C050_0070C050 first; bool second;
    P0070C050_0070C050(const I0070C050_0070C050 &i, bool b) : first(i), second(b) {}
    P0070C050_0070C050(const P0070C050_0070C050 &o) : first(o.first), second(o.second) {}
};
struct T0070C050_0070C050 {
    N0070C050_0070C050 *head;
    I0070C050_0070C050 *Ins_70BF70(I0070C050_0070C050 *out, N0070C050_0070C050 *x, N0070C050_0070C050 *y, const KT0070C050_0070C050 *v, int w);
    P0070C050_0070C050 insert_unique(const KT0070C050_0070C050 *v);
};
#pragma code_seg(".text$0070C050")
P0070C050_0070C050 T0070C050_0070C050::insert_unique(const KT0070C050_0070C050 *v)
{
    N0070C050_0070C050 *y = head;
    N0070C050_0070C050 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    I0070C050_0070C050 j(y);
    if (comp) {
        if (j.node == head->left)
            return P0070C050_0070C050(*Ins_70BF70(&j, x, y, v, 0), true);
        j.Dec_6809E0();
    }
    if (j.node->key < *v)
        return P0070C050_0070C050(*Ins_70BF70(&j, x, y, v, 0), true);
    return P0070C050_0070C050(j, false);
}
#pragma code_seg()
