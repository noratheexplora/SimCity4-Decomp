struct G173_K_005D7CC0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual int Cmp(G173_K_005D7CC0 *o, int f);
    char pad[0x14 - 4];
    unsigned f14;
    bool Less(G173_K_005D7CC0 *o) {
        int c = Cmp(o, 1);
        if (c < 0) return true;
        if (c > 0) return false;
        return f14 < o->f14;
    }
};
struct G173_N_005D7CC0 {
    int color;
    G173_N_005D7CC0 *parent, *left, *right;
    G173_K_005D7CC0 key;
};
struct G173_005D7CC0 {
    G173_N_005D7CC0 *head;
    G173_N_005D7CC0 *Find(G173_K_005D7CC0 *k);
};
#pragma code_seg(".text$005D7CC0")
G173_N_005D7CC0 *G173_005D7CC0::Find(G173_K_005D7CC0 *k)
{
    G173_N_005D7CC0 *y = head;
    G173_N_005D7CC0 *x = y->parent;
    while (x) {
        if (!x->key.Less(k)) {
            y = x;
            x = x->left;
        } else {
            x = x->right;
        }
    }
    G173_N_005D7CC0 *r = y;
    if (y == head || k->Less(&y->key))
        r = head;
    return r;
}
#pragma code_seg()
