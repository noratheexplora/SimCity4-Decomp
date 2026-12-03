//@@block 004D8D10
#define D2(n) virtual void n##a(); virtual void n##b();
#define D4(n) D2(n##0) D2(n##1)
#define D16(n) D4(n##0) D4(n##1) D4(n##2) D4(n##3)
struct G183_S_004D8D10 {
    virtual void v0();
    virtual bool Chk(int a, int b);
};
struct G183_R_004D8D10 {
    D16(a) D16(b) D4(c) D2(d)
    virtual G183_S_004D8D10 *S();
};
struct G183_Q_004D8D10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual G183_R_004D8D10 *R();
};
struct G183_P_004D8D10 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual G183_Q_004D8D10 *Q();
    D16(a) D16(b)
    virtual bool Do(int a, int b, float *c, int d);
};
struct G183_N_004D8D10 {
    void F_007F6AB0(float *a, float *b, float *c);
};
struct G183_T_004D8D10 {
    void Get_007F9080(int a, int b, float *x, float *y);
    void Set_007F7710(float *a);
};
extern G183_T_004D8D10 *DAT_00b43dd8;
void __cdecl FUN_007f6ab0(float *a, float *b, float *c);
struct G183_C_004D8D10 {
    char pad0[0x1c];
    G183_P_004D8D10 *p;
    char pad1[0x64 - 0x20];
    bool flag;
    char pad2[0x124 - 0x65];
    float f124;
    bool F(int a1, int a2, float *a3);
};
#pragma code_seg(".text$004D8D10")
bool G183_C_004D8D10::F(int a1, int a2, float *a3)
{
    bool ok = true;
    if (!flag || !p->Q()->R()->S()->Chk(0x14, 0))
    {
        if (p->Do(a1, a2, a3, 0))
        {
            return true;
        }
        ok = false;
    }
    float org[3];
    float dir[3];
    G183_T_004D8D10 * c_31 = DAT_00b43dd8;
    c_31->Get_007F9080(a1, a2, org, dir);
    org[1] = org[1] - f124;
    FUN_007f6ab0(org, dir, a3);
    c_31->Set_007F7710(a3);
    return ok;
}
#pragma code_seg()



