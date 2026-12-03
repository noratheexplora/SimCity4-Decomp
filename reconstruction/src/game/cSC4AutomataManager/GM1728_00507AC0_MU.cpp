struct G89N_V_00507AC0 { float a, b, c; G89N_V_00507AC0(float x, float y, float z) : a(x), b(y), c(z) {} };
struct G89N_O_00507AC0 { virtual void v0_00507AC0(); virtual void v1_00507AC0(); virtual void v2_00507AC0(); virtual void v3(); virtual void V4_00507AC0(); virtual void v5_00507AC0(); virtual void v6_00507AC0(); virtual void V7(struct G89N_V_00507AC0 *); };
extern float DAT_00b21ba4_00507AC0;
#pragma code_seg(".text$00507AC0")
struct G89N_G_00507AC0 { void F007f7e50(G89N_V_00507AC0 *); };
extern G89N_G_00507AC0 *DAT_00b43dd8_00507AC0;
void __stdcall F00507AC0_89N_00507AC0(G89N_O_00507AC0 *o)
{
    G89N_V_00507AC0 v(DAT_00b21ba4_00507AC0, DAT_00b21ba4_00507AC0, DAT_00b21ba4_00507AC0);
    o->V7(&v);
    DAT_00b43dd8_00507AC0->F007f7e50(&v);
}
#pragma code_seg()
