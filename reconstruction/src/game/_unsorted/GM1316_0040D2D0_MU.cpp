//@@block 0040D2D0
void __cdecl FUN_005e5620_0040D2D0(void *p);
struct R1316_0040D2D0_0040D2D0 { virtual void a0_0040D2D0(); virtual void a1_0040D2D0(); virtual void Release(); };
struct I0_1316_0040D2D0_0040D2D0 { virtual void a0_0040D2D0(); };
struct I1_1316_0040D2D0_0040D2D0 { virtual void b0_0040D2D0(); };
struct I2_1316_0040D2D0_0040D2D0 { virtual void c0_0040D2D0(); };
struct VO_1316_0040D2D0_0040D2D0 : I0_1316_0040D2D0_0040D2D0 { int f4; };
struct VO3D_1316_0040D2D0_0040D2D0 : VO_1316_0040D2D0_0040D2D0, I1_1316_0040D2D0_0040D2D0 { ~VO3D_1316_0040D2D0_0040D2D0(); };
struct RP_1316_0040D2D0_0040D2D0 { R1316_0040D2D0_0040D2D0 *p;
    RP_1316_0040D2D0_0040D2D0() : p(0) {}
    ~RP_1316_0040D2D0_0040D2D0() { if (p != 0) p->Release(); }
    RP_1316_0040D2D0_0040D2D0 &operator=(const RP_1316_0040D2D0_0040D2D0 &o) {
        if (&o != this) { if (p) { R1316_0040D2D0_0040D2D0 *t = p; p = o.p; t->Release(); } }
        return *this; } };
struct D1316_0040D2D0_0040D2D0 : VO3D_1316_0040D2D0_0040D2D0, I2_1316_0040D2D0_0040D2D0 {
    int f10, f14, f18, f1c, f20;
    RP_1316_0040D2D0_0040D2D0 f24;
    virtual void a0_0040D2D0(); virtual void b0_0040D2D0(); virtual void c0_0040D2D0();
    ~D1316_0040D2D0_0040D2D0() { f24 = RP_1316_0040D2D0_0040D2D0(); }
};
#pragma code_seg(".text$0040D2D0")
D1316_0040D2D0_0040D2D0 * __fastcall FUN_0040d2d0_0040D2D0(D1316_0040D2D0_0040D2D0 *param_1, int _edx, unsigned char param_2)
{
    param_1->D1316_0040D2D0_0040D2D0::~D1316_0040D2D0_0040D2D0();
    if ((param_2 & 1) != 0) {
        FUN_005e5620_0040D2D0(param_1);
    }
    return param_1;
}
#pragma code_seg()





