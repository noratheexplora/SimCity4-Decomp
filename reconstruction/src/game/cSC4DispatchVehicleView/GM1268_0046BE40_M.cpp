//@@block 0046BE40
struct G173_N_0046BE40 {
    int color;
    G173_N_0046BE40 *parent, *left, *right;
    long pad;
    int key;
};
struct G173_It_0046BE40 {
    G173_N_0046BE40 *p;
    G173_It_0046BE40() {}
    G173_It_0046BE40(G173_N_0046BE40 *q) : p(q) {}
    G173_It_0046BE40(const G173_It_0046BE40 &o) : p(o.p) {}
    __forceinline void incr() {
        G173_N_0046BE40 *x;
        if (p->right) {
            p = p->right;
            while (p->left) p = p->left;
        } else {
            x = p->parent;
            while (p == x->right) { p = x; x = x->parent; }
            if (p->right != x) p = x;
        }
    }
};
struct G173_0046BE40 {
    char pad[0x48];
    G173_N_0046BE40 *head;
    G173_It_0046BE40 Find(int h);
};
#pragma code_seg(".text$0046BE40")
G173_It_0046BE40 G173_0046BE40::Find(int h)
{
    G173_N_0046BE40 *e = head;
    G173_It_0046BE40 n(e->left);
    while (n.p != e) {
        if (n.p->key == h)
            break;
        G173_It_0046BE40 t(n);
        t.incr();
        n = t;
    }
    return n;
}
#pragma code_seg()












