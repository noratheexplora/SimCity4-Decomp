//@@block 006482F0
void __cdecl FUN_005e5620_006482F0(void*);
struct IV_006482F0_006482F0 { virtual void iv0_006482F0(); };
struct B0_006482F0_006482F0 { virtual void b0_006482F0(); };
struct B1_006482F0_006482F0 { virtual void b1_006482F0(); };
struct B2_006482F0_006482F0 { virtual void b2_006482F0(); int x[4]; };
struct B3_006482F0_006482F0 { virtual void b3_006482F0(); int x[5]; };
struct B4_006482F0_006482F0 { virtual void b4_006482F0(); };
struct B5_006482F0_006482F0 { virtual void b5_006482F0(); };
struct U_006482F0_006482F0 : B0_006482F0_006482F0, B1_006482F0_006482F0, B2_006482F0_006482F0, B3_006482F0_006482F0, B4_006482F0_006482F0, B5_006482F0_006482F0, virtual IV_006482F0_006482F0 {
  char pad[0x208];
  virtual void iv0_006482F0();
  U_006482F0_006482F0();
  ~U_006482F0_006482F0();
};
struct D_006482F0_006482F0 : U_006482F0_006482F0 {
  virtual void iv0_006482F0(); virtual void b0_006482F0(); virtual void b1_006482F0(); virtual void b2_006482F0(); virtual void b3_006482F0(); virtual void b4_006482F0(); virtual void b5_006482F0();
  ~D_006482F0_006482F0() {}
};
#pragma code_seg(".text$006482F0")
D_006482F0_006482F0 * __fastcall FUN_006482f0_006482F0(D_006482F0_006482F0 *param_1, int _edx, unsigned char param_2)
{
  param_1->D_006482F0_006482F0::~D_006482F0_006482F0();
  if ((param_2 & 1) != 0) {
    FUN_005e5620_006482F0(param_1);
  }
  return param_1;
}
#pragma code_seg()



