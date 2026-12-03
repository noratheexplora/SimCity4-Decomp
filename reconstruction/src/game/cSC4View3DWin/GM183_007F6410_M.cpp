#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G183_P_007F6410 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual float GetF(int i);
    virtual void Set(int i, int v);
    virtual void v10();
    virtual void SetF(int i, float v);
};
struct G183_Q_007F6410 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    virtual void Notify(const void *name, float f);
};
struct G183_A_007F6410 {
    D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) D4(h) D4(i) D4(j) D4(k)
    virtual G183_P_007F6410 *Get();
};
struct G183_Sec_007F6410 { int a, f4; };
struct G183_V_007F6410 { int x, y, z; };
struct G183_R_007F6410 : G183_P_007F6410, G183_Sec_007F6410 {
    G183_V_007F6410 v1, v2, v3;
};
struct G183_S_007F6410 { char pad[0xc]; struct { char pad[0x3dc]; bool on; } *p; };
struct G183_W_007F6410 {
    char pad[0x388];
    int f388;
    struct A_007F6410 { char pad[12]; void Sub_007F5F00(const void *v); } s1;
    struct B_007F6410 { char pad[12]; void Sub_007F6010(const void *v); } s2, s3;
    void DoScrollBegin();
};
extern G183_S_007F6410 *DAT_00b43cc4;
extern G183_A_007F6410 *DAT_00b43c94;
extern G183_Q_007F6410 *DAT_00b43ddc;
extern char DAT_00b0e27c[];
void __cdecl FUN_005f98c0(unsigned a, int b, int c, int d, int e, int f);
#pragma code_seg(".text$007F6410")
void G183_W_007F6410::DoScrollBegin()
{
    FUN_005f98c0(0xcad61e00, 0, 0, 0, 0, 0);
    if (DAT_00b43cc4->p->on) {
        G183_R_007F6410 *r = (G183_R_007F6410 *)DAT_00b43c94->Get();
        f388 = ((G183_Sec_007F6410 *)r)->f4;
        s1.Sub_007F5F00(&r->v1);
        s2.Sub_007F6010(&r->v2);
        s3.Sub_007F6010(&r->v3);
        r->Set(9, 0);
        r->Set(10, 0);
        r->Set(32, 0);
        r->Set(13, 0);
        r->SetF(9, r->GetF(10));
        DAT_00b43ddc->Notify(DAT_00b0e27c, 0.1f);
    }
}
#pragma code_seg()
