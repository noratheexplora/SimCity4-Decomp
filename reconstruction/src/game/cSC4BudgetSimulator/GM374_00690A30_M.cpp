#define V4(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
struct VB00690A30_00690A30 { V16(a) V4(b) virtual void p0(); virtual void p1(); virtual void p2(); virtual long long Get(); };
struct VC00690A30_00690A30 { V16(a) V16(b) virtual long long Get(); };
struct VD00690A30_00690A30 { V16(a) virtual long long Get(); };
struct N00690A30_00690A30 { int c; N00690A30_00690A30 *parent; N00690A30_00690A30 *left; N00690A30_00690A30 *right; int key; VD00690A30_00690A30 *val; };
extern VC00690A30_00690A30 *DAT_00b43d8c;
struct W00690A30_00690A30 {
    V16(a) virtual void p0(); virtual void p1(); virtual long long Get(int i);
    char pad1[0x20]; VB00690A30_00690A30 *b; char pad2[0x2c]; N00690A30_00690A30 *hdr;
    long long Total();
};
#pragma code_seg(".text$00690A30")
long long W00690A30_00690A30::Total()
{
    long long sum = 0;
    for (int i = 0; i < 12; i++) sum += Get(i);
    sum += b->Get();
    sum += DAT_00b43d8c->Get();
    N00690A30_00690A30 *h = hdr;
    N00690A30_00690A30 *n = h->left;
    while (n != h) {
        sum += n->val->Get();
        N00690A30_00690A30 *x = n;
        if (x->right) {
            x = x->right;
            while (x->left) x = x->left;
        } else {
            N00690A30_00690A30 *y = x->parent;
            while (x == y->right) { x = y; y = y->parent; }
            if (x->right != y) x = y;
        }
        n = x;
        h = hdr;
    }
    return sum;
}
#pragma code_seg()
