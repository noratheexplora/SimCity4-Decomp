struct G110I_006F79C0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual unsigned S28();
};
struct G110_006F79C0 {
    char pad[0x48];
    char f48[0x34];
    G110I_006F79C0 *g;
    float M(unsigned a, unsigned b);
    float Q_006F6FC0(void *x, void *y, unsigned c, unsigned d);
};
#pragma code_seg(".text$006F79C0")
float G110_006F79C0::M(unsigned a, unsigned b)
{
    return Q_006F6FC0(&g, f48, a / g->S28(), b / g->S28());
}
#pragma code_seg()
