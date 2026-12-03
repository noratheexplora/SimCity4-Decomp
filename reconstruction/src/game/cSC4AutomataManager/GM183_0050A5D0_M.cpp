struct G183_D_0050A5D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int Get();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual void Set(bool b);
};
struct G183_T_0050A5D0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool Test(int v);
};
struct G183_N_0050A5D0 { G183_N_0050A5D0 *next; int pad; G183_D_0050A5D0 *d; };
struct G183_S_0050A5D0 { void Query_007F66A0(int *a, int *b); };
extern G183_S_0050A5D0 *DAT_00b43dd8;
struct G183_C_0050A5D0 {
    char pad0[0x44];
    G183_N_0050A5D0 *head;
    char pad1[4];
    bool flag;
    char pad2[0xa3c - 0x4d];
    unsigned char lim;
    bool F(G183_T_0050A5D0 **t, int unused);
};
#pragma code_seg(".text$0050A5D0")
bool G183_C_0050A5D0::F(G183_T_0050A5D0 **t, int unused)
{
    int a, b;
    DAT_00b43dd8->Query_007F66A0(&a, &b);
    if (a >= lim)
        flag = true;
    else
        flag = false;
    for (G183_N_0050A5D0 *n = head->next; n != head; n = n->next) {
        G183_D_0050A5D0 *d = n->d;
        if (d) {
            if (t && *t && !(*t)->Test(d->Get()))
                d->Set(false);
            else
                d->Set(flag);
        }
    }
    return true;
}
#pragma code_seg()
