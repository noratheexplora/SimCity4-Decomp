struct G200B_006F5620 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void S1C(void *occ, unsigned *a, unsigned *b, unsigned *c); };
struct G200_006F5620 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void S28(void *occ, unsigned v);
    G200B_006F5620 *Sub() { return (G200B_006F5620 *)((char *)this + 4); }
    bool Ret(void *occ, unsigned id);
};
#pragma code_seg(".text$006F5620")
bool G200_006F5620::Ret(void *occ, unsigned id)
{
    unsigned a, c;
    unsigned b = 0;
    Sub()->S1C(occ, &a, &b, &c);
    unsigned n = 0;
    for (unsigned m = 1; m; m <<= 1)
        if (a & m) n++;
    if (n >= c) return false;
    unsigned bit = 1 << (id - b);
    if (a & bit) return false;
    a |= bit;
    S28(occ, a);
    return true;
}
#pragma code_seg()
