struct KT00696300_00696300 { long a; long b;
    bool operator<(const KT00696300_00696300 &o) const { return a < o.a || (!(o.a < a) && b < o.b); } };
struct N00696300_00696300 { int color; N00696300_00696300 *parent, *left, *right; KT00696300_00696300 key; };
struct I00696300_00696300 {
    N00696300_00696300 *node;
    I00696300_00696300() {}
    I00696300_00696300(N00696300_00696300 *n) : node(n) {}
    I00696300_00696300(const I00696300_00696300 &o) : node(o.node) {}
    I00696300_00696300 &Dec_6809E0();
};
struct P00696300_00696300 {
    I00696300_00696300 first; bool second;
    P00696300_00696300(const I00696300_00696300 &i, bool b) : first(i), second(b) {}
    P00696300_00696300(const P00696300_00696300 &o) : first(o.first), second(o.second) {}
};
struct T00696300_00696300 {
    N00696300_00696300 *head;
    I00696300_00696300 *Ins_696060(I00696300_00696300 *out, N00696300_00696300 *x, N00696300_00696300 *y, const KT00696300_00696300 *v, int w);
    P00696300_00696300 insert_unique(const KT00696300_00696300 *v);
};
#pragma code_seg(".text$00696300")
P00696300_00696300 T00696300_00696300::insert_unique(const KT00696300_00696300 *v)
{
    N00696300_00696300 *y = head;
    N00696300_00696300 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    I00696300_00696300 j(y);
    if (comp) {
        if (j.node == head->left)
            return P00696300_00696300(*Ins_696060(&j, x, y, v, 0), true);
        j.Dec_6809E0();
    }
    if (j.node->key < *v)
        return P00696300_00696300(*Ins_696060(&j, x, y, v, 0), true);
    return P00696300_00696300(j, false);
}
#pragma code_seg()
