//@@block 007B4090
struct cGZWin_007B4090 { cGZWin_007B4090(); virtual void w0(); char d[0xd8 - 4]; };
struct IB_007B4090 { IB_007B4090() {} virtual void b0(); };
struct G1_007B4090 { int fe0, fe4, fe8, fec, ff0, ff4; G1_007B4090() : fe0(0), fe4(0), fe8(0), fec(0), ff0(0), ff4(0) {} };
struct G2_007B4090 { int f100, f104, f108, f10c; G2_007B4090() : f100(0), f104(0), f108(0), f10c(0) {} };
struct G3_007B4090 {
    bool b110, b111, b112, b113, b114, b115, b116; int f118;
    G3_007B4090() : b110(0), b111(1), b112(0), b113(1), b114(0), b115(0), b116(1), f118(0) {}
};
struct G4_007B4090 { int f11c, f120, f124; G4_007B4090() : f11c(0), f120(0), f124(0) {} };
struct cSC4WinRegionView_007B4090 : cGZWin_007B4090, IB_007B4090 {
    cSC4WinRegionView_007B4090();
    virtual void w0(); virtual void b0();
    int fdc;
    G1_007B4090 g1;
    int ff8, ffc;
    G2_007B4090 g2;
    G3_007B4090 g3;
    G4_007B4090 g4;
};
#pragma code_seg(".text$007B4090")
cSC4WinRegionView_007B4090::cSC4WinRegionView_007B4090()
{
}
#pragma code_seg()



