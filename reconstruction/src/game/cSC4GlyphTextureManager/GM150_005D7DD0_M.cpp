struct G150K_005D7DD0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int Cmp(const G150K_005D7DD0* o, int f);
    int pad4[4]; unsigned f14;
};
struct G150N_005D7DD0 { int color; G150N_005D7DD0* parent; G150N_005D7DD0* left; G150N_005D7DD0* right; G150K_005D7DD0 key; };
struct G150T_005D7DD0 {
    G150N_005D7DD0* head;
    G150N_005D7DD0* LB(const G150K_005D7DD0* k);
};
#pragma code_seg(".text$005D7DD0")
G150N_005D7DD0* G150T_005D7DD0::LB(const G150K_005D7DD0* k)
{
    G150N_005D7DD0* y = head;
    G150N_005D7DD0* x = y->parent;
    while (x) {
        G150K_005D7DD0* kp = &x->key;
        int c = kp->Cmp(k, 1);
        bool less;
        if (c < 0) less = true;
        else if (c > 0) less = false;
        else less = kp->f14 < k->f14;
        if (!less) { y = x; x = x->left; }
        else x = x->right;
    }
    return y;
}
#pragma code_seg()
