struct G145N_006A9EF0_006A9EF0_006A9EF0 { int c0; G145N_006A9EF0_006A9EF0_006A9EF0 *parent; G145N_006A9EF0_006A9EF0_006A9EF0 *left; G145N_006A9EF0_006A9EF0_006A9EF0 *right; int c10; struct G145V_006A9EF0_006A9EF0_006A9EF0 *val; };
struct G145V_006A9EF0_006A9EF0_006A9EF0 { virtual void v0_006A9EF0_006A9EF0(); virtual void v1_006A9EF0_006A9EF0(); virtual void v2_006A9EF0_006A9EF0(); virtual void v3(); virtual void v4(); virtual void v5_006A9EF0_006A9EF0(); virtual void v6_006A9EF0_006A9EF0(); virtual void v7_006A9EF0_006A9EF0(); virtual void v8_006A9EF0_006A9EF0(); virtual void v9_006A9EF0_006A9EF0();
 virtual long long Get(); };
struct G145C_006A9EF0_006A9EF0_006A9EF0 {
    char pad[0x4c];
    G145N_006A9EF0_006A9EF0_006A9EF0 *head;
    long long Sum();
};
inline G145N_006A9EF0_006A9EF0_006A9EF0 *G145Inc_006A9EF0_006A9EF0(G145N_006A9EF0_006A9EF0_006A9EF0 *node)
{
    if (node->right != 0) {
        node = node->right;
        while (node->left != 0) node = node->left;
    } else {
        G145N_006A9EF0_006A9EF0_006A9EF0 *y = node->parent;
        while (node == y->right) { node = y; y = y->parent; }
        if (node->right != y) node = y;
    }
    return node;
}
#pragma code_seg(".text$006A9EF0")
long long G145C_006A9EF0_006A9EF0_006A9EF0::Sum()
{
    G145N_006A9EF0_006A9EF0_006A9EF0 *h = head;
    long long n = 0;
    for (G145N_006A9EF0_006A9EF0_006A9EF0 *it = h->left; it != h; ) {
        n += it->val->Get();
        it = G145Inc_006A9EF0_006A9EF0(it);
    }
    return n;
}
#pragma code_seg()
