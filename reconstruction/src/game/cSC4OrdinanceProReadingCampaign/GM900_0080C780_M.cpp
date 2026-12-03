//@@block 0080C780
struct G198R_0080C780 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual __int64 m28(); };
struct G198X_0080C780 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual G198R_0080C780 *m50(unsigned id); };
struct G198S_0080C780 {  virtual void d0(); virtual void AddRef(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual G198X_0080C780 *m70(unsigned id); };
extern G198S_0080C780 *DAT_00b43d64;
struct ARC_0080C780 {
    G198S_0080C780 *mp;
    __forceinline void Set(G198S_0080C780 *p) { G198S_0080C780 *o = mp; if (p != o) { if (p) p->AddRef(); mp = p; if (o) o->Release(); } }
};
struct G198_0080C780 {
    char pad[0x80];
    __int64 m80;
    float m88;
    char pad2[0xa0 - 0x8c];
    ARC_0080C780 ma0;
    int F();
};
#pragma code_seg(".text$0080C780")
int G198_0080C780::F()
{
    if (!ma0.mp)
    {
        ma0.Set(DAT_00b43d64);
    }
    __int64 sum = 0;
    G198X_0080C780 *x = DAT_00b43d64->m70(0x9188f4c);
    if (x)
    {
        G198R_0080C780 *r = x->m50(0x3190000);
        if (r)
        {
            sum = r->m28();
        }
        r = x->m50(0x34a000);
        if (r)
        {
            sum += r->m28();
        }
    }
    return (int)((float)sum * m88 + (float)m80);
}
#pragma code_seg()


