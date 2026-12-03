union G169U_007D7730 { float f; unsigned u; };
struct G169V3_007D7730 { float x, y, z; };
struct G169_007D7730 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual G169V3_007D7730 *f5c(G169V3_007D7730 *out, int idx);
    void F(int idx, unsigned char *r, unsigned char *g, unsigned char *b);
};
#define G169CV(val, dst) { G169U_007D7730 t; t.f = (val) + 49152.0f; unsigned i = t.u - 0x47400000; *(dst) = (unsigned char)(i - (i >> 8)); }
#pragma code_seg(".text$007D7730")
void G169_007D7730::F(int idx, unsigned char *r, unsigned char *g, unsigned char *b)
{
    G169V3_007D7730 tmp;
    G169V3_007D7730 *c = f5c(&tmp, idx);
    G169CV(c->x, r);
    G169CV(c->y, g);
    G169CV(c->z, b);
}
#pragma code_seg()
