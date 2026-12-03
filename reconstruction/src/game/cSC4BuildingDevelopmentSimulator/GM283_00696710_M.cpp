struct KT00696710_00696710 { long a; unsigned char b;
    bool operator<(const KT00696710_00696710 &o) const { return a < o.a || (!(o.a < a) && b < o.b); } };
struct N00696710_00696710 { int color; N00696710_00696710 *parent, *left, *right; KT00696710_00696710 key; };
struct I00696710_00696710 {
    N00696710_00696710 *node;
    I00696710_00696710() {}
    I00696710_00696710(N00696710_00696710 *n) : node(n) {}
    I00696710_00696710(const I00696710_00696710 &o) : node(o.node) {}
    I00696710_00696710 &Dec_6809E0();
};
struct P00696710_00696710 {
    I00696710_00696710 first; bool second;
    P00696710_00696710(const I00696710_00696710 &i, bool b) : first(i), second(b) {}
    P00696710_00696710(const P00696710_00696710 &o) : first(o.first), second(o.second) {}
};
struct T00696710_00696710 {
    N00696710_00696710 *head;
    I00696710_00696710 *Ins_696630(I00696710_00696710 *out, N00696710_00696710 *x, N00696710_00696710 *y, const KT00696710_00696710 *v, int w);
    P00696710_00696710 insert_unique(const KT00696710_00696710 *v);
};
#pragma code_seg(".text$00696710")
P00696710_00696710 T00696710_00696710::insert_unique(const KT00696710_00696710 *v)
{
    N00696710_00696710 *y = head;
    N00696710_00696710 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    I00696710_00696710 j(y);
    if (comp) {
        if (j.node == head->left)
            return P00696710_00696710(*Ins_696630(&j, x, y, v, 0), true);
        j.Dec_6809E0();
    }
    if (j.node->key < *v)
        return P00696710_00696710(*Ins_696630(&j, x, y, v, 0), true);
    return P00696710_00696710(j, false);
}
#pragma code_seg()
