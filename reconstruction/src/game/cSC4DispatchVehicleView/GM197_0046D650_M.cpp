struct G197VB_0046D650 { virtual void a0(); virtual void a1(); virtual void Rel(); };
struct G197R_0046D650 : virtual G197VB_0046D650 { virtual void b0(); };
struct G197It_0046D650 { char *p; G197It_0046D650(const G197It_0046D650 &o) { p = o.p; } };
struct G197M_0046D650 { virtual void d0(); virtual void d1(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void M78(unsigned a, unsigned b); };
struct G197Q_0046D650 { virtual bool QI(unsigned id, G197M_0046D650 **out); virtual void a1(); virtual void Rel(); };
struct G197P_0046D650 { void Dtor_008030A0(); };
void __cdecl FUN_00604690(void *drv, unsigned tex);
void __cdecl FUN_005e5620(void *p);
extern char DAT_00b43ca4[];
struct G197V_0046D650 {
    char pad[4]; unsigned f4; G197Q_0046D650 *f8; unsigned fc;
    char pad2[0xf0]; G197R_0046D650 *f100; char pad3[8]; G197P_0046D650 *f10c;
};
struct G197Tr_0046D650 { void Erase_0046D570(G197It_0046D650 it); };
struct G197T_0046D650 { char pad[0x7c]; unsigned cnt[8];
    void F(G197It_0046D650 it, G197V_0046D650 *v);
};
#pragma code_seg(".text$0046D650")
void G197T_0046D650::F(G197It_0046D650 it, G197V_0046D650 *v)
{
    G197V_0046D650 *vv = *(G197V_0046D650 * volatile *)&v;
    G197M_0046D650 **pp = (G197M_0046D650 **)&v;
    if (cnt[vv->f4] > 0) --cnt[vv->f4];
    if (vv->fc) FUN_00604690(*(void **)DAT_00b43ca4, vv->fc);
    G197Q_0046D650 *q = vv->f8;
    *pp = 0;
    if (q->QI(0xa9b40f05, pp)) (*pp)->M78(0x200000, 0);
    if (vv->f100) {
        G197R_0046D650 *r = vv->f100;
        vv->f100 = 0;
        ((G197VB_0046D650 *)r)->Rel();
    }
    G197P_0046D650 *d = vv->f10c;
    if (d) {
        d->Dtor_008030A0();
        FUN_005e5620(d);
        vv->f10c = 0;
    }
    vv->f8->Rel();
    ((G197Tr_0046D650 *)((char *)this + 0x48))->Erase_0046D570(it);
    if (*pp) (*pp)->Release();
}
#pragma code_seg()
