//@@block 007F5F00
struct E32_007F5F00 { int d[8]; };
struct TG_007F5F00 {};
void __cdecl FUN_007de170_007F5F00(E32_007F5F00 *f, E32_007F5F00 *l, const TG_007F5F00 &t);
E32_007F5F00 * __cdecl FUN_007de810_007F5F00(const E32_007F5F00 *f, const E32_007F5F00 *l, E32_007F5F00 *r, const TG_007F5F00 &t, int z);
E32_007F5F00 * __cdecl FUN_007efee0_007F5F00(const E32_007F5F00 *f, const E32_007F5F00 *l, E32_007F5F00 *r, const TG_007F5F00 &t);
void __cdecl FUN_0090cf63_007F5F00(void *p);
struct V32_007F5F00 {
    E32_007F5F00 *b, *e, *cap;
    E32_007F5F00 *AllocCopy_007f09b0_007F5F00(unsigned n, const E32_007F5F00 *f, const E32_007F5F00 *l);
    V32_007F5F00 &Assign(const V32_007F5F00 &x);
};
#pragma code_seg(".text$007F5F00")
V32_007F5F00 &V32_007F5F00::Assign(const V32_007F5F00 &x)
{
    if (&x != this) {
        unsigned xlen = x.e - x.b;
        if (xlen > (unsigned)(cap - b)) {
            E32_007F5F00 *t = AllocCopy_007f09b0_007F5F00(xlen, x.b, x.e);
            { TG_007F5F00 tg; FUN_007de170_007F5F00(b, e, tg); }
            if (b) FUN_0090cf63_007F5F00(b);
            b = t;
            cap = t + xlen;
        } else if ((unsigned)(e - b) >= xlen) {
            E32_007F5F00 *i; { TG_007F5F00 tg; i = FUN_007de810_007F5F00(x.b, x.e, b, tg, 0); }
            { TG_007F5F00 tg; FUN_007de170_007F5F00(i, e, tg); }
        } else {
            { TG_007F5F00 tg; FUN_007de810_007F5F00(x.b, x.b + (e - b), b, tg, 0); }
            { TG_007F5F00 tg; FUN_007efee0_007F5F00(x.b + (e - b), x.e, e, tg); }
        }
        e = b + xlen;
    }
    return *this;
}
#pragma code_seg()
