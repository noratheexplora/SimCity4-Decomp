struct G195R_00567CE0 { int a, b, c, d; };
struct G195W_00567CE0 {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual short At(int x, int y);
};
struct G195S_00567CE0 {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual G195W_00567CE0 *Water();
};
struct G195O_00567CE0 {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void Rect(G195R_00567CE0 *r);
};
extern G195S_00567CE0 *DAT_00b43cf0;
struct G195M_00567CE0 { short F(G195O_00567CE0 *o); };
#pragma code_seg(".text$00567CE0")
short G195M_00567CE0::F(G195O_00567CE0 *o)
{
    if (!o) return 0;
    G195W_00567CE0 *w = DAT_00b43cf0->Water();
    if (!w) return 0;
    G195R_00567CE0 r;
    o->Rect(&r);
    short v = w->At(r.b, r.a);
    if (v) return v;
    v = w->At(r.b, r.c);
    if (v) return v;
    v = w->At(r.d, r.a);
    if (v) return v;
    return w->At(r.d, r.c);
}
#pragma code_seg()
