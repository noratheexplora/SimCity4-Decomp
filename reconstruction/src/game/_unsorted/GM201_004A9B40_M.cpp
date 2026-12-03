extern const double DAT_00a80990;
struct G201St_004A9B40 { double a, b, c, d, e; G201St_004A9B40() { a = DAT_00a80990; b = DAT_00a80990; c = DAT_00a80990; d = DAT_00a80990; e = DAT_00a80990; } };
struct G201Pr_004A9B40 { long first; G201St_004A9B40 second; };
struct G201Nd_004A9B40 { int color; G201Nd_004A9B40 *parent, *left, *right; G201Pr_004A9B40 val; };
struct G201It_004A9B40 { G201Nd_004A9B40 *n; G201It_004A9B40() {} G201It_004A9B40(const G201It_004A9B40 &o) { n = o.n; } };
struct G201M_004A9B40 {
    G201Nd_004A9B40 *head;
    void Ins_004A8A80(G201It_004A9B40 *out, G201It_004A9B40 w, const G201Pr_004A9B40 *v);
    G201St_004A9B40 &Get(const long *k);
};
#pragma code_seg(".text$004A9B40")
G201St_004A9B40 &G201M_004A9B40::Get(const long *k)
{
    G201Nd_004A9B40 *y = head;
    G201Nd_004A9B40 *x = head->parent;
    while (x) {
        if (!(x->val.first < *k)) { y = x; x = x->left; }
        else x = x->right;
    }
    if (y == head || *k < y->val.first) {
        G201St_004A9B40 t;
        G201Pr_004A9B40 p;
        p.first = *k;
        p.second = t;
        G201It_004A9B40 out;
        G201It_004A9B40 it;
        it.n = y;
        Ins_004A8A80(&out, it, &p);
        y = out.n;
    }
    return y->val.second;
}
#pragma code_seg()
