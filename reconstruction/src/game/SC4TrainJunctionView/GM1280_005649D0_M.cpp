//@@block 005649D0
struct G1280I_005649D0 { virtual void a0() = 0; };
struct cRZUnknown_005649D0 { cRZUnknown_005649D0(); virtual void b0(); int rc; };
struct G1280Z_005649D0 { int v; G1280Z_005649D0() : v(0) {} };
struct G1280C_005649D0 { char v; G1280C_005649D0() : v(0) {} };
struct G1280M_005649D0 { int v; G1280M_005649D0() : v(-1) {} };
struct SC4TrainJunctionView_005649D0 : G1280I_005649D0, cRZUnknown_005649D0
{
  SC4TrainJunctionView_005649D0();
  virtual void a0();
  virtual void b0();
  G1280C_005649D0 f0c;
  G1280Z_005649D0 f10, f14;
  int f18;
  G1280M_005649D0 f1c, f20, f24, f28;
  int f2c[6];
  G1280Z_005649D0 f44, f48;
};
#pragma code_seg(".text$005649D0")
SC4TrainJunctionView_005649D0::SC4TrainJunctionView_005649D0()
{
}
#pragma code_seg()





