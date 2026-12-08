#include <list>
//@@block 006DC3D0
struct Grid_6DC3D0 {
    void Reset(int a);
    struct Z { int d[10]; Z() { d[0] = 0; d[1] = 0; d[2] = 0; d[3] = 0; d[4] = 0; d[5] = 0; d[6] = 0; d[7] = 0; d[8] = 0; d[9] = 0; } } z;
    Grid_6DC3D0() { Reset(0); }
};
struct Curve_6DC3D0 { int d[4]; Curve_6DC3D0(); };
struct Rec_6DC3D0 { int d[12]; };
struct __declspec(novtable) Sim_6DC3D0 { virtual void s0(); };
struct MsgTarget_6DC3D0 { virtual void m0(); MsgTarget_6DC3D0() {} };
struct Serial_6DC3D0 { virtual void z0(); Serial_6DC3D0() {} };
struct Plumbing_6DC3D0 : Sim_6DC3D0, MsgTarget_6DC3D0, Serial_6DC3D0 {
    bool b0c;
    bool b0d;
    int i10;
    bool b14;
    int i18;
    int i1c;
    int i20;
    int i24;
    int i28;
    int i2c;
    int i30;
    int i34;
    Grid_6DC3D0 g38;
    Grid_6DC3D0 g60;
    int i88;
    int i8c;
    int i90;
    int i94;
    int i98;
    int i9c;
    int ia0;
    int ia4;
    int ia8;
    int iac;
    int ib0;
    int ib4;
    int ib8;
    std::list<Rec_6DC3D0> recs;
    int ic0;
    bool bc4;
    bool bc5;
    int ic8;
    int icc;
    int id0;
    int id4;
    int id8;
    int idc;
    int ie0;
    int ie4;
    int ie8;
    int iec;
    int if0;
    int if4;
    int if8;
    int ifc;
    int i100;
    int i104;
    int i108;
    int i10c;
    int i110;
    int i114;
    int i118;
    int i11c;
    int i120;
    int i124;
    int i128;
    int i12c;
    int i130;
    int i134;
    int i138;
    int i13c;
    int i140;
    int i144;
    int i148;
    int i14c;
    Curve_6DC3D0 c150;
    Curve_6DC3D0 c160;
    std::list<int> ids;
    int i174;
    int i178;
    int i17c;
    int i180;
    float f184;
    int i188;
    int i18c;
    int i190;
    int i194;
    int i198;
    float f19c;
    Curve_6DC3D0 c1a0;
    Curve_6DC3D0 c1b0;
    int i1c0;
    Plumbing_6DC3D0();
    virtual void s0();
    virtual void m0();
    virtual void z0();
};
#pragma code_seg(".text$006DC3D0")
Plumbing_6DC3D0::Plumbing_6DC3D0()
    : b0c(false),
      b0d(false),
      i10(0),
      b14(false),
      i18(0),
      i1c(0),
      i20(0),
      i24(0),
      i28(0),
      i2c(0),
      i30(0),
      i34(0),
      i88(0),
      i8c(0),
      i90(0),
      i94(0),
      i98(0),
      i9c(0),
      ia0(0),
      ia4(0),
      ia8(7),
      iac(2),
      ib0(1),
      ib4(0x14),
      ib8(0x64),
      ic0(9),
      bc4(false),
      bc5(false),
      ic8(0),
      icc(0),
      id0(0),
      id4(0),
      id8(0),
      idc(0),
      ie0(0),
      ie4(0),
      ie8(0),
      if0(0),
      if4(0),
      if8(0),
      ifc(0),
      i100(0),
      i104(0),
      i108(0),
      i10c(0),
      i110(0),
      i114(0),
      i118(0),
      i11c(0),
      i120(0),
      i124(0),
      i128(0),
      i12c(0),
      i130(0),
      i134(0),
      i138(0),
      i13c(0),
      i140(0),
      i144(0),
      i148(0),
      i14c(0),
      ids(0),
      i174(0),
      i178(0),
      i17c(0),
      i180(0),
      f184(0.3f),
      i188(0),
      i18c(0),
      i190(0),
      i194(0),
      i198(0),
      f19c(1.2f),
      i1c0(0)
{
}
#pragma code_seg()
// submitted: wave25-c; model claude-opus-5-5
// improves: 006DC3D0
