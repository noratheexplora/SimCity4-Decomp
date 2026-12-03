//@@block 0060AAA0
struct gm1261_G_RC { gm1261_G_RC(); virtual ~gm1261_G_RC(); virtual unsigned AddRef(); virtual unsigned Release(); unsigned n; };
struct gm1261_G_I { virtual bool QI(unsigned, void **) = 0; virtual unsigned AddRef() = 0; virtual unsigned Release() = 0; virtual void a3() = 0; };
struct gm1261_G_X : gm1261_G_I, gm1261_G_RC {
    gm1261_G_X() {}
    virtual bool QI(unsigned, void **);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void a3();
    struct P { void *p; P() : p(0) {} } mC, m10;
};
#pragma code_seg(".text$0060AAA0")
gm1261_G_X *gm1261_G_Create()
{
    return new gm1261_G_X;
}
#pragma code_seg()










