struct KT006AA700_006AA700 { void *a; unsigned long b;
    bool operator<(const KT006AA700_006AA700 &o) const { return a < o.a || (!(o.a < a) && b < o.b); } };
struct N006AA700_006AA700 { int color; N006AA700_006AA700 *parent, *left, *right; KT006AA700_006AA700 key; };
struct I006AA700_006AA700 {
    N006AA700_006AA700 *node;
    I006AA700_006AA700() {}
    I006AA700_006AA700(N006AA700_006AA700 *n) : node(n) {}
    I006AA700_006AA700(const I006AA700_006AA700 &o) : node(o.node) {}
    I006AA700_006AA700 &Dec_006809E0();
};
struct P006AA700_006AA700 {
    I006AA700_006AA700 first; bool second;
    P006AA700_006AA700(const I006AA700_006AA700 &i, bool b) : first(i), second(b) {}
    P006AA700_006AA700(const P006AA700_006AA700 &o) : first(o.first), second(o.second) {}
};
struct T006AA700_006AA700 {
    N006AA700_006AA700 *head;
    I006AA700_006AA700 *Ins_006AA0A0(I006AA700_006AA700 *out, N006AA700_006AA700 *x, N006AA700_006AA700 *y, const KT006AA700_006AA700 *v, int w);
    P006AA700_006AA700 insert_unique(const KT006AA700_006AA700 *v);
};
#pragma code_seg(".text$006AA700")
P006AA700_006AA700 T006AA700_006AA700::insert_unique(const KT006AA700_006AA700 *v)
{
    N006AA700_006AA700 *y = head;
    N006AA700_006AA700 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    I006AA700_006AA700 j(y);
    if (comp) {
        if (j.node == head->left)
            return P006AA700_006AA700(*Ins_006AA0A0(&j, x, y, v, 0), true);
        j.Dec_006809E0();
    }
    if (j.node->key < *v)
        return P006AA700_006AA700(*Ins_006AA0A0(&j, x, y, v, 0), true);
    return P006AA700_006AA700(j, false);
}
#pragma code_seg()
