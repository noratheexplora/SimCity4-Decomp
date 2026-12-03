struct G145N_0080DBE0_0080DBE0_0080DBE0 { int c0; G145N_0080DBE0_0080DBE0_0080DBE0 *parent; G145N_0080DBE0_0080DBE0_0080DBE0 *left; G145N_0080DBE0_0080DBE0_0080DBE0 *right; int c10; struct G145V_0080DBE0_0080DBE0_0080DBE0 *val; };
struct G145V_0080DBE0_0080DBE0_0080DBE0 { virtual void v0_0080DBE0_0080DBE0(); virtual void v1_0080DBE0_0080DBE0(); virtual void v2_0080DBE0_0080DBE0(); virtual void v3(); virtual void v4(); virtual void v5_0080DBE0_0080DBE0(); virtual void v6_0080DBE0_0080DBE0(); virtual void v7_0080DBE0_0080DBE0(); virtual void v8_0080DBE0_0080DBE0(); virtual void v9_0080DBE0_0080DBE0(); virtual void v10_0080DBE0_0080DBE0(); virtual void v11_0080DBE0_0080DBE0(); virtual void v12_0080DBE0_0080DBE0(); virtual void v13_0080DBE0_0080DBE0(); virtual void v14_0080DBE0_0080DBE0(); virtual void v15_0080DBE0_0080DBE0(); virtual void v16_0080DBE0_0080DBE0(); virtual void v17_0080DBE0_0080DBE0();
 virtual bool IsOn(); };
struct G145C_0080DBE0_0080DBE0_0080DBE0 {
    char pad[0x30];
    G145N_0080DBE0_0080DBE0_0080DBE0 *head;
    unsigned Count();
};
inline G145N_0080DBE0_0080DBE0_0080DBE0 *G145Inc_0080DBE0_0080DBE0(G145N_0080DBE0_0080DBE0_0080DBE0 *node)
{
    if (node->right != 0) {
        node = node->right;
        while (node->left != 0) node = node->left;
    } else {
        G145N_0080DBE0_0080DBE0_0080DBE0 *y = node->parent;
        while (node == y->right) { node = y; y = y->parent; }
        if (node->right != y) node = y;
    }
    return node;
}
#pragma code_seg(".text$0080DBE0")
unsigned G145C_0080DBE0_0080DBE0_0080DBE0::Count()
{
    G145N_0080DBE0_0080DBE0_0080DBE0 *h = head;
    unsigned n = 0;
    for (G145N_0080DBE0_0080DBE0_0080DBE0 *it = h->left; it != h; ) {
        if (it->val->IsOn()) n++;
        it = G145Inc_0080DBE0_0080DBE0(it);
    }
    return n;
}
#pragma code_seg()
