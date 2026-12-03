//@@block 00442920
struct gm1290_Unk_442 { gm1290_Unk_442(); virtual ~gm1290_Unk_442(); int rc; };
struct gm1290_I2_442 { virtual void i2() = 0; };
struct gm1290_I3_442 { virtual void i3() = 0; };
struct gm1290_P_442 { int p; gm1290_P_442() : p(0) {} };
struct gm1290_B4_442 { bool a, b, c, d; gm1290_B4_442() : a(0), b(0), c(0), d(0) {} };
struct gm1290_TutWP : gm1290_Unk_442, gm1290_I2_442, gm1290_I3_442 {
    gm1290_P_442 f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34;
    gm1290_B4_442 b38;
    int f3c, f40;
    gm1290_P_442 f44, f48, f4c, f50, f54, f58, f5c, f60;
    gm1290_TutWP();
    void i2();
    void i3();
};
#pragma code_seg(".text$00442920")
gm1290_TutWP::gm1290_TutWP()
{
}
#pragma code_seg()






