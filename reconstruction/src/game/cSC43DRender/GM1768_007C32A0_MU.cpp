struct Rc7c3_007C32A0 { int l, t, r, b; };
struct St7c3_007C32A0 { int f0; unsigned n; char pad8[0x20 - 8]; int mode; };
struct Src7c3_007C32A0 {
    virtual void v0_007C32A0(); virtual void v1_007C32A0(); virtual void v2_007C32A0(); virtual void v3(); virtual void v4(); virtual void v5_007C32A0(); virtual void v6_007C32A0(); virtual void v7_007C32A0(); virtual void v8_007C32A0(); virtual void v9_007C32A0(); virtual void v10_007C32A0(); virtual void v11_007C32A0();
    virtual int Step(St7c3_007C32A0 *s, int a);
};
struct W7c3_007C32A0 {
    virtual void v0_007C32A0(); virtual void v1_007C32A0(); virtual void v2_007C32A0(); virtual void v3(); virtual void v4(); virtual void v5_007C32A0(); virtual void v6_007C32A0(); virtual void v7_007C32A0(); virtual void v8_007C32A0(); virtual void v9_007C32A0(); virtual void v10_007C32A0(); virtual void v11_007C32A0();
    virtual void v12_007C32A0(); virtual void v13_007C32A0(); virtual void v14_007C32A0(); virtual void v15_007C32A0(); virtual void v16_007C32A0(); virtual void v17_007C32A0(); virtual void v18_007C32A0(); virtual void v19_007C32A0(); virtual void v20_007C32A0(); virtual void v21_007C32A0(); virtual void v22_007C32A0(); virtual void v23_007C32A0();
    virtual void Begin_007C32A0();
    char pad4[0x65 - 4]; bool f65; char pad66[0x11c - 0x66]; St7c3_007C32A0 *st;
    bool Check(int x, int y, int w, int h);  // 0x7C2960
    void Run(Src7c3_007C32A0 *src, Rc7c3_007C32A0 *r);
};
#pragma code_seg(".text$007C32A0")
void W7c3_007C32A0::Run(Src7c3_007C32A0 *src, Rc7c3_007C32A0 *r)
{
    if (r->r > r->l && r->b > r->t)
    {
        st->mode = 8;
        Begin_007C32A0();
        st->n = 0;
        int k;
        do
        {
            if (st->n >= 12)
                break;
            k = src->Step(st, 0);
            st->n++;
        } while (k == 2);
        if (f65)
            f65 = Check(r->l, r->t, r->r - r->l, r->b - r->t);
        st->mode = 0;
    }
}
#pragma code_seg()
