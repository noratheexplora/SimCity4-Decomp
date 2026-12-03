//@@block 005BE300
struct gm1261_C_RC_005BE300 { gm1261_C_RC_005BE300(); ~gm1261_C_RC_005BE300(); virtual unsigned AddRef(); virtual unsigned Release(); unsigned n; };
struct gm1261_C_I_005BE300 { virtual bool QI_005BE300(unsigned, void **) = 0; };
struct gm1261_C_X_005BE300 : gm1261_C_I_005BE300, gm1261_C_RC_005BE300 {
    gm1261_C_X_005BE300();
    virtual bool QI_005BE300(unsigned, void **);
    virtual unsigned AddRef();
    virtual unsigned Release();
    struct S { int a, b; float c; int d; S() : a(0), b(0), d(0) {} } mC;
};
#pragma code_seg(".text$005BE300")
gm1261_C_X_005BE300::gm1261_C_X_005BE300()
{
    mC.c = 0.5f;
}
#pragma code_seg()









