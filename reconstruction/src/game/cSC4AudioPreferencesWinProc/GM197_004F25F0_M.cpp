struct G197X_004F25F0 { virtual void d0(); virtual void AddRef(); virtual void Release(); };
struct G197P_004F25F0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual unsigned V60(unsigned a); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual unsigned V90(); virtual void V94(unsigned a); virtual void d38(); virtual void d39(); virtual void d40(); virtual void VA4(void *a); };
struct G197Hp_004F25F0 { G197P_004F25F0 *p; void Dtor_004177f0(); };
struct G197Sv_004F25F0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void V14(unsigned id, int n, G197P_004F25F0 **pp); };
struct G197O_004F25F0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual G197X_004F25F0 *V0c(); };
struct G197B_004F25F0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void V18(void *a); virtual void d7(); virtual void d8(); virtual void d9(); virtual void V28(void *a, int n); };
struct G197G_004F25F0 { char c[4]; void Ctor_005f9320(int a, int b, int c, int d); void Dtor_005f9360(); };
G197Sv_004F25F0 *FUN_008793ec();
extern G197B_004F25F0 *DAT_00b43ce0;
struct G197W_004F25F0 {
    char pad[4]; G197O_004F25F0 *o;
    void End_004F2480();
    bool Run();
};
#pragma code_seg(".text$004F25F0")
bool G197W_004F25F0::Run()
{
    G197G_004F25F0 g;
    g.Ctor_005f9320(0, 0, 1, 1);
    G197Hp_004F25F0 h;
    h.p = 0;
    G197Sv_004F25F0 *sv = FUN_008793ec();
    if (sv) sv->V14(0xa417445e, 0x5a4, &h.p);
    unsigned a = h.p->V90();
    G197X_004F25F0 *x = o->V0c();
    if (x) x->AddRef();
    DAT_00b43ce0->V28(x, 1);
    h.p->VA4(x);
    DAT_00b43ce0->V18(x);
    if (h.p->V60(a) & 255)
        h.p->V94(a);
    End_004F2480();
    if (x) x->Release();
    h.Dtor_004177f0();
    g.Dtor_005f9360();
    return true;
}
#pragma code_seg()
