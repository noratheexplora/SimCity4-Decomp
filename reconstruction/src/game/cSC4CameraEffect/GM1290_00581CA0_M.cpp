//@@block 00581CA0
extern int G_B22C00;
struct gm1290_Ref { virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual void AddRef(); };
struct gm1290_I0_581 { virtual void i0() = 0; };
struct gm1290_I1_581 { virtual void i1() = 0; };
struct gm1290_RC_581 { gm1290_RC_581(); virtual ~gm1290_RC_581(); int rc; };
struct gm1290_RP_581 { gm1290_Ref *p; gm1290_RP_581(gm1290_Ref *r) : p(r) { if (p) p->AddRef(); } };
struct gm1290_CamFx : gm1290_I0_581, gm1290_I1_581, gm1290_RC_581 {
    gm1290_RP_581 p;
    int f14, f18, f1c;
    bool c20, c21, c22, c23;
    gm1290_CamFx(gm1290_Ref *r);
    void i0();
    void i1();
};
#pragma code_seg(".text$00581CA0")
gm1290_CamFx::gm1290_CamFx(gm1290_Ref *r)
    : p(r), f14(G_B22C00), f18(G_B22C00), f1c(G_B22C00), c20(0), c21(0), c22(0), c23(0)
{
}
#pragma code_seg()






