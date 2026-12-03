struct G151_P_005FFEE0 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G151_G_005FFEE0 { virtual void a0(); virtual void a1(); virtual void a2();
    virtual bool Get(unsigned id, const void *iid, G151_P_005FFEE0 **out, int x, int y); };
extern G151_G_005FFEE0 *DAT_00b43ca8;
extern char DAT_089b7dc8[];
struct G151_005FFEE0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12();
    virtual bool V34(G151_P_005FFEE0 *p, unsigned b);
    bool F(unsigned a, unsigned b);
};
#pragma code_seg(".text$005FFEE0")
bool G151_005FFEE0::F(unsigned a, unsigned b)
{
    G151_P_005FFEE0 *p = 0;
    if (DAT_00b43ca8->Get(a, DAT_089b7dc8, &p, 0, 0)) {
        bool r = V34(p, b);
        if (p) p->Release();
        return r;
    }
    if (p) p->Release();
    return false;
}
#pragma code_seg()
