//@@block 00581C10
struct gm1261_A_RC_00581C10 { gm1261_A_RC_00581C10(); ~gm1261_A_RC_00581C10(); virtual unsigned AddRef(); virtual unsigned Release(); unsigned n; };
struct gm1261_A_I_00581C10 { virtual bool QI_00581C10(unsigned, void **) = 0; };
struct gm1261_A_X_00581C10 : gm1261_A_I_00581C10, gm1261_A_RC_00581C10 {
    gm1261_A_X_00581C10();
    virtual bool QI_00581C10(unsigned, void **);
    virtual unsigned AddRef();
    virtual unsigned Release();
    struct S { int c; char d; char e; int f; S() : c(0), d(0), e(0), f(0) {} } mC;
};
#pragma code_seg(".text$00581C10")
gm1261_A_X_00581C10::gm1261_A_X_00581C10()
{
}
#pragma code_seg()










