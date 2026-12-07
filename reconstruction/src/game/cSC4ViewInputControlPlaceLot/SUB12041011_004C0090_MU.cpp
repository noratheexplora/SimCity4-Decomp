//@@block 004C0090
struct Eff_c90_004C0090;
struct Lot_c90_004C0090 {
    virtual void s0_004C0090(); virtual void s1(); virtual void Release(); virtual Eff_c90_004C0090 *GetEffect();
    virtual void Stop(int); virtual bool IsRunning();
};
struct Eff_c90_004C0090 {
    virtual void e0_004C0090(); virtual void e1_004C0090(); virtual void e2_004C0090(); virtual void e3_004C0090(); virtual void e4_004C0090(); virtual void e5_004C0090(); virtual void e6_004C0090(); virtual void e7_004C0090(); virtual void e8_004C0090(); virtual void e9_004C0090(); virtual void e10_004C0090(); virtual void e11_004C0090(); virtual void e12_004C0090(); virtual void e13_004C0090(); virtual void e14_004C0090(); virtual void e15_004C0090(); virtual void e16_004C0090(); virtual void e17_004C0090(); virtual void e18_004C0090(); virtual void e19_004C0090(); virtual void e20_004C0090(); virtual void e21_004C0090(); virtual void e22_004C0090(); virtual void e23_004C0090(); virtual void e24_004C0090(); virtual void e25_004C0090(); virtual void e26_004C0090(); virtual void e27_004C0090(); virtual void e28_004C0090(); virtual void e29_004C0090(); virtual void e30_004C0090(); virtual void e31_004C0090(); virtual bool Test(int);
};
struct Mgr_c90_004C0090 {
    virtual void m0_004C0090(); virtual void m1_004C0090(); virtual void m2_004C0090(); virtual void m3_004C0090(); virtual void m4_004C0090(); virtual void m5_004C0090(); virtual void m6_004C0090(); virtual void m7_004C0090(); virtual void m8_004C0090(); virtual void m9_004C0090(); virtual void m10_004C0090(); virtual void m11_004C0090(); virtual void m12_004C0090(); virtual void m13_004C0090(); virtual void m14_004C0090(); virtual void m15_004C0090(); virtual void m16_004C0090(); virtual void m17_004C0090(); virtual void m18_004C0090(); virtual void m19_004C0090(); virtual void m20_004C0090(); virtual void m21_004C0090(); virtual void m22_004C0090(); virtual void m23_004C0090(); virtual void m24_004C0090(); virtual void m25_004C0090(); virtual void m26_004C0090(); virtual void m27_004C0090(); virtual void m28_004C0090(); virtual void Remove(Eff_c90_004C0090 *);
};
struct TexB_c90_004C0090 { int Release(); };
struct Rec_c90_004C0090 { int a[4]; Lot_c90_004C0090 *lot; };
struct TA_c90_004C0090 { TA_c90_004C0090() {} };
struct RP_c90_004C0090 { Lot_c90_004C0090 *p; ~RP_c90_004C0090() { if (p) p->Release(); } };
RP_c90_004C0090 *__cdecl MoveP_c90_004C0090(RP_c90_004C0090 *, RP_c90_004C0090 *, RP_c90_004C0090 *, const TA_c90_004C0090 &, int *);
inline void Destroy_c90_004C0090(RP_c90_004C0090 *f, RP_c90_004C0090 *l) { for (; f != l; ++f) f->~RP_c90_004C0090(); }
struct VecP_c90_004C0090 { RP_c90_004C0090 *b, *e, *c; unsigned size() const { return e - b; }
    RP_c90_004C0090 *erase(RP_c90_004C0090 *f, RP_c90_004C0090 *l) { RP_c90_004C0090 *i = MoveP_c90_004C0090(l, e, f, TA_c90_004C0090(), 0); Destroy_c90_004C0090(i, e); e = i; return f; }
    void clear() { erase(b, e); } };
Rec_c90_004C0090 *__cdecl MoveR2_c90_004C0090(Rec_c90_004C0090 *, Rec_c90_004C0090 *, Rec_c90_004C0090 *, const TA_c90_004C0090 &, int *);
struct VecR_c90_004C0090 { Rec_c90_004C0090 *b, *e, *c;
    Rec_c90_004C0090 *erase(Rec_c90_004C0090 *f, Rec_c90_004C0090 *l) { Rec_c90_004C0090 *i = MoveR2_c90_004C0090(l, e, f, TA_c90_004C0090(), 0); e = i; return f; }
    void clear() { erase(b, e); } };
struct VecL_c90_004C0090 { Lot_c90_004C0090 **b, **e, **c; Lot_c90_004C0090 **erase(Lot_c90_004C0090 **, Lot_c90_004C0090 **); void clear() { erase(b, e); } unsigned size() const { return e - b; } };
Lot_c90_004C0090 **__cdecl Move_c90_004C0090(Lot_c90_004C0090 **, Lot_c90_004C0090 **, Lot_c90_004C0090 **, char *, int);
Rec_c90_004C0090 *__cdecl MoveR_c90_004C0090(Rec_c90_004C0090 *, Rec_c90_004C0090 *, Rec_c90_004C0090 *, char *, int);
extern Mgr_c90_004C0090 *g_mgr_c90_004C0090;
struct PL_c90_004C0090 {
    char p0[0xd8];
    Lot_c90_004C0090 *md8, *mdc, *me0, *me4;
    VecL_c90_004C0090 me8;
    VecP_c90_004C0090 mf4;
    TexB_c90_004C0090 *m100;
    char p104[0x40];
    Rec_c90_004C0090 *m144, *m148;
    void F();
};
#pragma code_seg(".text$004C0090")
void PL_c90_004C0090::F()
{
    if (md8)
    {
        if (md8->IsRunning())
        {
            md8->Stop(0);
        }
        if (md8)
        {
            Lot_c90_004C0090 *p = md8;
            md8 = 0;
            p->Release();
        }
    }
    if (mdc)
    {
        if (mdc->IsRunning())
        {
            mdc->Stop(0);
        }
        if (mdc)
        {
            Lot_c90_004C0090 *p = mdc;
            mdc = 0;
            p->Release();
        }
    }
    if (me0)
    {
        if (me0->IsRunning())
        {
            me0->Stop(0);
        }
        if (me0)
        {
            Lot_c90_004C0090 *p = me0;
            me0 = 0;
            p->Release();
        }
    }
    if (m100)
    {
        TexB_c90_004C0090 *t = m100;
        m100 = 0;
        t->Release();
    }
    unsigned i;
    for (i = 0; i < me8.size(); i++)
    {
        Lot_c90_004C0090 *p = me8.b[i];
        if (p != 0)
        {
            p->Stop(0);
        }
    }
    me8.clear();
    for (i = 0; i < mf4.size(); i++)
    {
        Lot_c90_004C0090 *p = mf4.b[i].p;
        if (p != 0)
        {
            p->Stop(0);
        }
    }
    mf4.clear();
    Mgr_c90_004C0090 *mgr = g_mgr_c90_004C0090;
    if (me4)
    {
        if (me4->GetEffect()->Test(1))
        {
            mgr->Remove(me4->GetEffect());
        }
        if (me4)
        {
            Lot_c90_004C0090 *p = me4;
            me4 = 0;
            p->Release();
        }
    }
    for (Rec_c90_004C0090 *r = m144; r != m148; r++)
    {
        Lot_c90_004C0090 *l = r->lot;
        if (l->GetEffect()->Test(1))
        {
            mgr->Remove(l->GetEffect());
        }
        l->Release();
    }
    {
        char tag;
        Rec_c90_004C0090 * c_27 = m144;
        m148 = MoveR_c90_004C0090(m148, m148, c_27, &tag, 0);
    }
}
#pragma code_seg()
// submitted: wave27-a; model claude-opus-5-5
