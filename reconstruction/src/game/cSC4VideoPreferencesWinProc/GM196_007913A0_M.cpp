struct G196X_007913A0 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct G196P_007913A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual unsigned V60(unsigned a); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual unsigned V90(); virtual void V94(void *a); };
struct G196Hp_007913A0 { G196P_007913A0 *p; void Dtor_004177f0(); };
struct G196Sv_007913A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void V14(unsigned id, int n, G196P_007913A0 **pp); };
struct G196O_007913A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual G196X_007913A0 *V0c(); };
struct G196B_007913A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void V18(void *a); virtual void a7(); virtual void a8(); virtual void a9(); virtual void V28(void *a, int n); };
struct G196Q_007913A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void Va4(void *a); };
struct G196G_007913A0 { char c[4]; void Ctor_005f9320(int a, int b, int c, int d); void Dtor_005f9360(); };
G196Sv_007913A0 *FUN_008793ec();
G196Q_007913A0 *FUN_00913c46();
extern G196B_007913A0 *DAT_00b43ce0;
struct G196W_007913A0 {
    char pad[4]; G196O_007913A0 *o;
    void F78ff40();
    bool Run();
};
#pragma code_seg(".text$007913A0")
bool G196W_007913A0::Run()
{
    if (o) {
        G196G_007913A0 g;
        g.Ctor_005f9320(0, 0, 1, 1);
        G196Hp_007913A0 h;
        h.p = 0;
        G196Sv_007913A0 *sv = FUN_008793ec();
        if (sv) sv->V14(0xa417445e, 0x5a4, &h.p);
        unsigned a = h.p->V90();
        G196X_007913A0 *x = o->V0c();
        if (x) x->AddRef();
        DAT_00b43ce0->V28(x, 1);
        h.p->V94(x);
        FUN_00913c46()->Va4(x);
        DAT_00b43ce0->V18(x);
        if (h.p->V60(a) & 255)
            h.p->V94((void *)a);
        F78ff40();
        if (x) x->Release();
        h.Dtor_004177f0();
        g.Dtor_005f9360();
    }
    return true;
}
#pragma code_seg()
