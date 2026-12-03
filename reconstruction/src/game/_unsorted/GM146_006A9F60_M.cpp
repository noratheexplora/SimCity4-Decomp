struct G146O_006A9F60 {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual long long Get();
};
struct G146H_006A9F60 { G146O_006A9F60 *p; G146O_006A9F60 *operator->() const { return p; } };
struct G146N_006A9F60 {
    int pad; G146N_006A9F60 *parent, *left, *right; int pad2; G146H_006A9F60 obj;
    G146N_006A9F60 *Next() {
        G146N_006A9F60 *x = this;
        if (x->right != 0) {
            x = x->right;
            while (x->left != 0) x = x->left;
        } else {
            G146N_006A9F60 *y = x->parent;
            while (x == y->right) { x = y; y = x->parent; }
            if (x->right != y) x = y;
        }
        return x;
    }
};
struct G146T_006A9F60 { char pad[0x4c]; G146N_006A9F60 *head; long long Total(); };
#pragma code_seg(".text$006A9F60")
long long G146T_006A9F60::Total()
{
    G146N_006A9F60 *h = head;
    long long sum = 0;
    G146N_006A9F60 *n = h->left;
    while (n != h) {
        sum = n->obj->Get() + sum;
        n = n->Next();
    }
    return sum;
}
#pragma code_seg()
