//@@block 005207A0
void *__cdecl gm1322_New_5207A0_005207A0(unsigned);
struct gm1322_BV_5207A0_005207A0 { void *b, *e, *c; gm1322_BV_5207A0_005207A0() : b(0), e(0), c(0) {} };
struct gm1322_NE_5207A0_005207A0 { int n; gm1322_NE_5207A0_005207A0(int v) : n(v) {} };
struct gm1322_H_5207A0_005207A0 {
    int fn; gm1322_BV_5207A0_005207A0 buckets; gm1322_NE_5207A0_005207A0 num;
    void InitBuckets_005207A0(unsigned n);
    gm1322_H_5207A0_005207A0() : num(0) { InitBuckets_005207A0(100); }
};
struct gm1322_A_5207A0_005207A0 { gm1322_A_5207A0_005207A0(); char pad[0x2c]; };
struct gm1322_N_5207A0_005207A0 { gm1322_N_5207A0_005207A0 *n0; gm1322_N_5207A0_005207A0 *n1; int n2; };
struct gm1322_L_5207A0_005207A0 {
    gm1322_N_5207A0_005207A0 *node;
    gm1322_L_5207A0_005207A0() : node(0) {
        gm1322_N_5207A0_005207A0 *n = (gm1322_N_5207A0_005207A0 *)gm1322_New_5207A0_005207A0(sizeof(gm1322_N_5207A0_005207A0));
        n->n0 = n; n->n1 = n;
        node = n;
    }
};
struct __declspec(novtable) gm1322_I0_5207A0_005207A0 { virtual void a0_005207A0() = 0; };
struct gm1322_B4_5207A0_005207A0 { gm1322_B4_5207A0_005207A0() {} virtual void b0_005207A0(); };
struct gm1322_B8_5207A0_005207A0 { gm1322_B8_5207A0_005207A0() {} virtual void c0_005207A0(); };
struct gm1322_BC_5207A0_005207A0 { gm1322_BC_5207A0_005207A0() {} virtual void d0_005207A0(); };
struct gm1322_X_5207A0_005207A0 : gm1322_I0_5207A0_005207A0, gm1322_B4_5207A0_005207A0, gm1322_B8_5207A0_005207A0, gm1322_BC_5207A0_005207A0 {
    struct S10_005207A0 { char b10_005207A0; int i14_005207A0; S10_005207A0() : b10_005207A0(0), i14_005207A0(0) {} } s10; int i18_005207A0; gm1322_A_5207A0_005207A0 a1c;
    bool b48; gm1322_H_5207A0_005207A0 h4c, h60, h74; gm1322_L_5207A0_005207A0 l88; gm1322_H_5207A0_005207A0 h8c; gm1322_L_5207A0_005207A0 la0; gm1322_H_5207A0_005207A0 ha4;
    gm1322_X_5207A0_005207A0();
    virtual void a0_005207A0(); virtual void b0_005207A0(); virtual void c0_005207A0(); virtual void d0_005207A0();
};
#pragma code_seg(".text$005207A0")
gm1322_X_5207A0_005207A0::gm1322_X_5207A0_005207A0() : i18_005207A0(0), b48(0)
{
}
#pragma code_seg()





