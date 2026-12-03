struct G159_St_005DA320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void R1(unsigned char*); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void R4(float*);
};
struct G159_V4_005DA320 { float x, y, z, w; void Rd(G159_St_005DA320* s) { s->R4(&x); s->R4(&y); s->R4(&z); s->R4(&w); } };
struct G159_D_005DA320 { unsigned char a, b; short pad; float f[3]; G159_V4_005DA320 v; };
#pragma code_seg(".text$005DA320")
G159_St_005DA320* __cdecl G159_Rd_005DA320(G159_St_005DA320* s, G159_D_005DA320* d)
{
    s->R1(&d->a);
    s->R1(&d->b);
    s->R4(&d->f[0]);
    s->R4(&d->f[1]);
    s->R4(&d->f[2]);
    d->v.Rd(s);
    return s;
}
#pragma code_seg()
