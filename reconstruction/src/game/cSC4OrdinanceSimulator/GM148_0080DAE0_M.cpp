struct G148_I_0080DAE0 {
    virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5();
    virtual void i6(); virtual void i7(); virtual void i8(); virtual void i9(); virtual void i10(); virtual void i11();
    virtual void i12(); virtual void i13(); virtual void i14(); virtual void i15(); virtual void i16();
    virtual bool Avail();
};
struct G148_N_0080DAE0 {
    int color;
    G148_N_0080DAE0 *parent, *left, *right;
    int key;
    G148_I_0080DAE0* val;
};
struct G148_C_0080DAE0 {
    char pad[0x30];
    G148_N_0080DAE0* hdr;
    int F();
};
#pragma code_seg(".text$0080DAE0")
int G148_C_0080DAE0::F()
{
    G148_N_0080DAE0* h = hdr;
    G148_N_0080DAE0* n = h->left;
    int c = 0;
    while (n != h) {
        if (n->val->Avail()) c++;
        G148_N_0080DAE0* it = n;
        if (it->right) {
            it = it->right;
            while (it->left) it = it->left;
        } else {
            G148_N_0080DAE0* p = it->parent;
            while (it == p->right) { it = p; p = p->parent; }
            if (it->right != p) it = p;
        }
        n = it;
    }
    return c;
}
#pragma code_seg()
