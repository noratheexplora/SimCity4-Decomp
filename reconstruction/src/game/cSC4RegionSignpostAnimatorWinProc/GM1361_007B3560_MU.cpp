//@@block 007B3560
struct gm1261_D_RC_007B3560 { gm1261_D_RC_007B3560(); virtual ~gm1261_D_RC_007B3560(); virtual unsigned AddRef(); virtual unsigned Release(); unsigned n; };
struct gm1261_D_I_007B3560 { virtual bool QI_007B3560(unsigned, void **) = 0; };
struct gm1261_D_X_007B3560 : gm1261_D_I_007B3560, gm1261_D_RC_007B3560 {
    gm1261_D_X_007B3560();
    virtual bool QI_007B3560(unsigned, void **);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void a3_007B3560();
    int mC;
    struct P { void *p; P() : p(0) {} } m10;
};
#pragma code_seg(".text$007B3560")
gm1261_D_X_007B3560::gm1261_D_X_007B3560()
{
}
#pragma code_seg()








