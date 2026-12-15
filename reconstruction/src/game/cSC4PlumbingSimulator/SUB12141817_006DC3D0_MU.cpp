//@@block 006DC3D0
#include <list>
#include <deque>
struct Cell_6DC3D0_006DC3D0 { int d[2]; };
typedef std::deque<Cell_6DC3D0_006DC3D0> Grid_6DC3D0_006DC3D0;
struct Curve_6DC3D0_006DC3D0 { int d[4]; Curve_6DC3D0_006DC3D0(); };
struct Rec_6DC3D0_006DC3D0 { int d[12]; };
struct __declspec(novtable) Sim_6DC3D0_006DC3D0 { virtual void s0_006DC3D0(); };
struct MsgTarget_6DC3D0_006DC3D0 { virtual void m0_006DC3D0(); MsgTarget_6DC3D0_006DC3D0() {} };
struct Serial_6DC3D0_006DC3D0 { virtual void z0(); Serial_6DC3D0_006DC3D0() {} };
struct CurvePair_6DC3D0_006DC3D0 { float f19c_006DC3D0; Curve_6DC3D0_006DC3D0 c1a0; CurvePair_6DC3D0_006DC3D0() : f19c_006DC3D0(1.2f) {} };
struct Plumbing_6DC3D0_006DC3D0 : Sim_6DC3D0_006DC3D0, MsgTarget_6DC3D0_006DC3D0, Serial_6DC3D0_006DC3D0 {
    bool b0c_006DC3D0;
    bool b0d_006DC3D0;
    int i10_006DC3D0;
    bool b14_006DC3D0;
    int i18_006DC3D0;
    int i1c_006DC3D0;
    int i20_006DC3D0;
    int i24_006DC3D0;
    int i28_006DC3D0;
    int i2c_006DC3D0;
    int i30_006DC3D0;
    int i34_006DC3D0;
    Grid_6DC3D0_006DC3D0 g38;
    Grid_6DC3D0_006DC3D0 g60;
    int i88_006DC3D0;
    int i8c_006DC3D0;
    int i90_006DC3D0;
    int i94_006DC3D0;
    int i98_006DC3D0;
    int i9c_006DC3D0;
    int ia0_006DC3D0;
    int ia4_006DC3D0;
    int ia8_006DC3D0;
    int iac_006DC3D0;
    int ib0_006DC3D0;
    int ib4_006DC3D0;
    int ib8_006DC3D0;
    std::list<Rec_6DC3D0_006DC3D0> recs;
    int ic0_006DC3D0;
    bool bc4_006DC3D0;
    bool bc5_006DC3D0;
    int ic8_006DC3D0;
    int icc_006DC3D0;
    int id0_006DC3D0;
    int id4_006DC3D0;
    int id8_006DC3D0;
    int idc_006DC3D0;
    int ie0_006DC3D0;
    int ie4_006DC3D0;
    int ie8_006DC3D0;
    int iec;
    int if0_006DC3D0;
    int if4_006DC3D0;
    int if8_006DC3D0;
    int ifc_006DC3D0;
    int i100_006DC3D0;
    int i104_006DC3D0;
    int i108;
    int i10c_006DC3D0;
    int i110;
    int i114;
    int i118;
    int i11c_006DC3D0;
    int i120;
    int i124;
    int i128;
    int i12c_006DC3D0;
    int i130;
    int i134;
    int i138;
    int i13c_006DC3D0;
    int i140;
    int i144;
    int i148_006DC3D0;
    int i14c_006DC3D0;
    Curve_6DC3D0_006DC3D0 c150;
    Curve_6DC3D0_006DC3D0 c160;
    std::list<int> ids_006DC3D0;
    int i174;
    int i178;
    int i17c_006DC3D0;
    int i180;
    float f184_006DC3D0;
    int i188_006DC3D0;
    int i18c_006DC3D0;
    int i190_006DC3D0;
    int i194_006DC3D0;
    int i198_006DC3D0;
    CurvePair_6DC3D0_006DC3D0 w19c;
    Curve_6DC3D0_006DC3D0 c1b0;
    int i1c0_006DC3D0;
    Plumbing_6DC3D0_006DC3D0();
    virtual void s0_006DC3D0();
    virtual void m0_006DC3D0();
    virtual void z0();
};
#pragma code_seg(".text$006DC3D0")
Plumbing_6DC3D0_006DC3D0::Plumbing_6DC3D0_006DC3D0()
    : b0c_006DC3D0(false),
      b0d_006DC3D0(false),
      i10_006DC3D0(0),
      b14_006DC3D0(false),
      i18_006DC3D0(0),
      i1c_006DC3D0(0),
      i20_006DC3D0(0),
      i24_006DC3D0(0),
      i28_006DC3D0(0),
      i2c_006DC3D0(0),
      i30_006DC3D0(0),
      i34_006DC3D0(0),
      i88_006DC3D0(0),
      i8c_006DC3D0(0),
      i90_006DC3D0(0),
      i94_006DC3D0(0),
      i98_006DC3D0(0),
      i9c_006DC3D0(0),
      ia0_006DC3D0(0),
      ia4_006DC3D0(0),
      ia8_006DC3D0(7),
      iac_006DC3D0(2),
      ib0_006DC3D0(1),
      ib4_006DC3D0(0x14),
      ib8_006DC3D0(0x64),
      ic0_006DC3D0(9),
      bc4_006DC3D0(false),
      bc5_006DC3D0(false),
      ic8_006DC3D0(0),
      icc_006DC3D0(0),
      id0_006DC3D0(0),
      id4_006DC3D0(0),
      id8_006DC3D0(0),
      idc_006DC3D0(0),
      ie0_006DC3D0(0),
      ie4_006DC3D0(0),
      ie8_006DC3D0(0),
      if0_006DC3D0(0),
      if4_006DC3D0(0),
      if8_006DC3D0(0),
      ifc_006DC3D0(0),
      i100_006DC3D0(0),
      i104_006DC3D0(0),
      i108(0),
      i10c_006DC3D0(0),
      i110(0),
      i114(0),
      i118(0),
      i11c_006DC3D0(0),
      i120(0),
      i124(0),
      i128(0),
      i12c_006DC3D0(0),
      i130(0),
      i134(0),
      i138(0),
      i13c_006DC3D0(0),
      i140(0),
      i144(0),
      i148_006DC3D0(0),
      i14c_006DC3D0(0),
      ids_006DC3D0(0),
      i174(0),
      i178(0),
      i17c_006DC3D0(0),
      i180(0),
      f184_006DC3D0(0.3f),
      i188_006DC3D0(0),
      i18c_006DC3D0(0),
      i190_006DC3D0(0),
      i194_006DC3D0(0),
      i198_006DC3D0(0),
      i1c0_006DC3D0(0)
{
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
