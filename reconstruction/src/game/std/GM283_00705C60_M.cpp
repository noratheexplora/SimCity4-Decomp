struct KT00705C60_00705C60 { long a; long b;
    bool operator<(const KT00705C60_00705C60 &o) const { return a < o.a || (!(o.a < a) && b < o.b); } };
struct N00705C60_00705C60 { int color; N00705C60_00705C60 *parent, *left, *right; KT00705C60_00705C60 key; };
struct I00705C60_00705C60 {
    N00705C60_00705C60 *node;
    I00705C60_00705C60() {}
    I00705C60_00705C60(N00705C60_00705C60 *n) : node(n) {}
    I00705C60_00705C60(const I00705C60_00705C60 &o) : node(o.node) {}
    I00705C60_00705C60 &Dec_6809E0();
};
struct P00705C60_00705C60 {
    I00705C60_00705C60 first; bool second;
    P00705C60_00705C60(const I00705C60_00705C60 &i, bool b) : first(i), second(b) {}
    P00705C60_00705C60(const P00705C60_00705C60 &o) : first(o.first), second(o.second) {}
};
struct T00705C60_00705C60 {
    N00705C60_00705C60 *head;
    I00705C60_00705C60 *Ins_705B80(I00705C60_00705C60 *out, N00705C60_00705C60 *x, N00705C60_00705C60 *y, const KT00705C60_00705C60 *v, int w);
    P00705C60_00705C60 insert_unique(const KT00705C60_00705C60 *v);
};
#pragma code_seg(".text$00705C60")
P00705C60_00705C60 T00705C60_00705C60::insert_unique(const KT00705C60_00705C60 *v)
{
    N00705C60_00705C60 *y = head;
    N00705C60_00705C60 *x = head->parent;
    bool comp = true;
    while (x != 0) {
        y = x;
        comp = *v < x->key;
        x = comp ? x->left : x->right;
    }
    I00705C60_00705C60 j(y);
    if (comp) {
        if (j.node == head->left)
            return P00705C60_00705C60(*Ins_705B80(&j, x, y, v, 0), true);
        j.Dec_6809E0();
    }
    if (j.node->key < *v)
        return P00705C60_00705C60(*Ins_705B80(&j, x, y, v, 0), true);
    return P00705C60_00705C60(j, false);
}
#pragma code_seg()
