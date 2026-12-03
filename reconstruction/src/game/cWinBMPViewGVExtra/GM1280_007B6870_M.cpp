//@@block 007B6870
struct G1280B0_007B6870 { virtual void b0(); char pad[0xd4]; };
struct G1280B1_007B6870 { virtual void b1(); char pad[0x20]; };
struct G1280B2_007B6870 { virtual void b2(); char pad[0x40]; };
struct cWinBMPView_007B6870 : G1280B0_007B6870, G1280B1_007B6870, G1280B2_007B6870 { cWinBMPView_007B6870(); };
struct cRZTimer_007B6870 { cRZTimer_007B6870(int units); int pad[4]; };
struct G1280F_007B6870 { char a; char b; G1280F_007B6870() : b(1) {} };
struct G1280Z_007B6870 { int x, y; G1280Z_007B6870() : x(0), y(0) {} };
struct G1280S_007B6870 { int x, y; G1280S_007B6870() : x(0x10), y(0x10) {} };
struct G1280T_007B6870 { int x, y; G1280T_007B6870() : x(0x20), y(0x20) {} };
struct cWinBMPViewGVExtra_007B6870 : cWinBMPView_007B6870
{
  cWinBMPViewGVExtra_007B6870();
  virtual void b0();
  virtual void b1();
  virtual void b2();
  G1280F_007B6870 f140;
  G1280Z_007B6870 f144;
  G1280S_007B6870 f14c;
  G1280Z_007B6870 f154;
  G1280T_007B6870 f15c;
  int f164;
  cRZTimer_007B6870 f168;
};
#pragma code_seg(".text$007B6870")
cWinBMPViewGVExtra_007B6870::cWinBMPViewGVExtra_007B6870() : f168(4)
{
}
#pragma code_seg()




