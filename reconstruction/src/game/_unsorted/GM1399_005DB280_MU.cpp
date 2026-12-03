//@@block 005DB280
struct VU5DB280_005DB280 { unsigned short *b, *e, *c; unsigned char Resize(unsigned n, unsigned *z); };
struct St5DB280_005DB280;
struct Q5DB280_005DB280 { int x0, y0, x1, y1; inline void Read(St5DB280_005DB280 *s); };
struct D5DB280_005DB280 { unsigned char a, b; unsigned short c; Q5DB280_005DB280 q; int f14; VU5DB280_005DB280 v; int f24, f28, f2c; };
struct St5DB280_005DB280 {
    virtual void s0_005DB280(); virtual void s1(); virtual void s2(); virtual void s3_005DB280();
    virtual void R1(unsigned char *p);
    virtual void R2(unsigned short *p);
    virtual void s6_005DB280();
    virtual void R16(unsigned short *p);
    virtual void R4(int *p);
    virtual void RU(unsigned *p);
};
inline void Q5DB280_005DB280::Read(St5DB280_005DB280 *s) { s->R4(&x0); s->R4(&y0); s->R4(&x1); s->R4(&y1); }
#pragma code_seg(".text$005DB280")
St5DB280_005DB280 *__cdecl F5DB280_005DB280(St5DB280_005DB280 *s, D5DB280_005DB280 *d)
{
    s->R1(&d->a);
    s->R1(&d->b);
    s->R2(&d->c);
    d->q.Read(s);
    s->R4(&d->f14);
    unsigned n;
    s->RU(&n);
    unsigned z = 0;
    d->v.Resize(n, &z);
    unsigned i = 0;
    if (n > 0)
    {
        do
        {
            s->R16(d->v.b + i);
            ++i;
        }
        while (!(i >= n));
    }
    s->R4(&d->f24);
    s->R4(&d->f28);
    s->R4(&d->f2c);
    return s;
}
#pragma code_seg()







