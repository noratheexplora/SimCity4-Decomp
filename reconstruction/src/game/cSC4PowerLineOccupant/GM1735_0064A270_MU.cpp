extern float DAT_00b46778_0064A270;
extern char P_a, P_b, P_c, P_d, P_e, P_f_0064A270;
struct G1735B2_A270_0064A270 { void *vp; void Ctor_005e9220(); };
struct G1735V3_A270_0064A270 { float x, y, z; void Set(const float &a) { x = a; y = a; z = a; } };
struct G1735_A270_0064A270 {
  void *vp0;
  G1735B2_A270_0064A270 b4;
  void *vp8, *vpc;
  int f10[4];
  void *vp20;
  int f24;
  int f28;
  int f2c[3];
  G1735V3_A270_0064A270 v;
  int f44, f48, f4c, f50;
  char f54, f55;
  G1735_A270_0064A270 *Init();
};
#pragma code_seg(".text$0064A270")
G1735_A270_0064A270 *G1735_A270_0064A270::Init()
{
  vp0 = &P_a;
  b4.Ctor_005e9220();
  vp0 = &P_b;
  b4.vp = &P_c;
  vp8 = &P_d;
  vpc = &P_e;
  vp20 = &P_f_0064A270;
  v.Set(DAT_00b46778_0064A270);
  f44 = 0;
  f48 = 0;
  f4c = 0;
  f50 = 0;
  f54 = 0;
  f55 = 0;
  f28 = 0x990b2ea;
  return this;
}
#pragma code_seg()
