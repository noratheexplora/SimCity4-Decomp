struct G369r_006A9860 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void S(unsigned long long x);
    char pad[0x34];
    unsigned lo, hi;
    void F(unsigned long long d);
};
#pragma code_seg(".text$006A9860")
void G369r_006A9860::F(unsigned long long d)
{
    S(*(unsigned long long *)&lo + d);
}
#pragma code_seg()
