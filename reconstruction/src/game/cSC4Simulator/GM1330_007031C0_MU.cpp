//@@block 007031C0
struct B70c_007031C0 { unsigned char b0 : 1; unsigned char b1 : 1; };
struct N70c_007031C0 { int c; N70c_007031C0 *parent, *left, *right; char pad[4]; unsigned char out; char pad2[0x17]; B70c_007031C0 in; };
struct H70_007031C0 { N70c_007031C0 *head; int count; int pad; };
struct G70_007031C0 {
    char pad[0x2e]; unsigned char est; char pad2[0x114 - 0x2f]; H70_007031C0 maps[11];
    void Set(unsigned char v);
};
struct I70c_7031C0_007031C0 {
    N70c_007031C0 *n;
    I70c_7031C0_007031C0 &inc() {
        if (n->right) {
            n = n->right;
            while (n->left) n = n->left;
        } else {
            N70c_007031C0 *p = n->parent;
            while (n == p->right) { n = p; p = p->parent; }
            if (n->right != p) n = p;
        }
        return *this;
    }
};
#pragma code_seg(".text$007031C0")
void G70_007031C0::Set(unsigned char v)
{
    if (v != (est != 0)) {
        est = v;
        H70_007031C0 *m = maps;
        int n = 11;
        do {
            N70c_007031C0 *x = m->head->left;
            for (; x != m->head; ) {
                x->out = est ? x->in.b1 : x->in.b0;
                I70c_7031C0_007031C0 t; t.n = x; x = t.inc().n;
            }
            m++;
            n--;
        } while (n != 0);
    }
}
#pragma code_seg()





