//@@block 00652B60
void __cdecl FUN_005e5620_00652B60(void*);
struct IV_00652B60_00652B60 { virtual void iv0_00652B60(); };
struct B0_00652B60_00652B60 { virtual void b0_00652B60(); };
struct B1_00652B60_00652B60 { virtual void b1_00652B60(); };
struct B2_00652B60_00652B60 { virtual void b2_00652B60(); int x[4]; };
struct B3_00652B60_00652B60 { virtual void b3_00652B60(); int x[5]; };
struct B4_00652B60_00652B60 { virtual void b4_00652B60(); };
struct B5_00652B60_00652B60 { virtual void b5_00652B60(); };
struct U_00652B60_00652B60 : B0_00652B60_00652B60, B1_00652B60_00652B60, B2_00652B60_00652B60, B3_00652B60_00652B60, B4_00652B60_00652B60, B5_00652B60_00652B60, virtual IV_00652B60_00652B60 {
  char pad[0x208];
  virtual void iv0_00652B60();
  U_00652B60_00652B60();
  ~U_00652B60_00652B60();
};
struct D_00652B60_00652B60 : U_00652B60_00652B60 {
  virtual void iv0_00652B60(); virtual void b0_00652B60(); virtual void b1_00652B60(); virtual void b2_00652B60(); virtual void b3_00652B60(); virtual void b4_00652B60(); virtual void b5_00652B60();
  ~D_00652B60_00652B60() {}
};
#pragma code_seg(".text$00652B60")
D_00652B60_00652B60 * __fastcall FUN_00652b60_00652B60(D_00652B60_00652B60 *param_1, int _edx, unsigned char param_2)
{
  param_1->D_00652B60_00652B60::~D_00652B60_00652B60();
  if ((param_2 & 1) != 0) {
    FUN_005e5620_00652B60(param_1);
  }
  return param_1;
}
#pragma code_seg()



