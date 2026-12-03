struct G201Y_004A2010 { virtual void d0(); virtual void d1(); virtual void d2(); virtual bool M0C(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void M24(unsigned v); };
struct G201O_004A2010 { virtual void d0(); virtual void d1(); virtual void Release(); virtual struct G201Y_004A2010 *M0C(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void M28(unsigned v); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void M5C(unsigned v); };
struct G201Z_004A2010 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual bool M50(struct G201Y_004A2010 *y, int z); };
struct G201T_004A2010 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual bool M3C(unsigned id, struct G201O_004A2010 **out);
    int pad[4]; G201Z_004A2010 *f14;
    G201Y_004A2010 *F(unsigned a, unsigned b, unsigned c, unsigned d);
};
#pragma code_seg(".text$004A2010")
G201Y_004A2010 *G201T_004A2010::F(unsigned a, unsigned b, unsigned c, unsigned d)
{
    bool ok = false;
    G201O_004A2010 *o = 0;
    if (!M3C(a, &o)) return 0;
    o->M0C()->M24(b);
    o->M28(c);
    if (o->M0C()->M0C()) {
        G201Y_004A2010 *y = o->M0C();
        if (f14->M50(y, 0)) {
            o->M5C(d);
            ok = true;
        }
    }
    o->Release();
    if (ok) return o->M0C();
    return 0;
}
#pragma code_seg()

