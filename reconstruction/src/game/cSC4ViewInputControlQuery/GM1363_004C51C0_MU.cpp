//@@block 004C3F90
typedef unsigned int u32_004C51C0_004C51C0;
struct G114A_004C3F90_004C51C0_004C51C0 { virtual void s0_004C51C0_004C51C0(); virtual void s1(); virtual void s2(); virtual void s3_004C51C0_004C51C0(); virtual void s4_004C51C0_004C51C0(); virtual void s5_004C51C0_004C51C0(); virtual void s6_004C51C0_004C51C0(); virtual void s7_004C51C0_004C51C0(); virtual void s8_004C51C0_004C51C0(); virtual void s9_004C51C0_004C51C0();
 virtual void s10_004C51C0_004C51C0(); virtual void s11_004C51C0_004C51C0(); virtual void s12_004C51C0_004C51C0(); virtual void s13_004C51C0_004C51C0(); virtual void s14_004C51C0_004C51C0(); virtual void s15_004C51C0_004C51C0(); virtual void s16_004C51C0_004C51C0(); virtual void s17_004C51C0_004C51C0(); virtual void s18_004C51C0_004C51C0(); virtual void s19_004C51C0_004C51C0();
 virtual void s20_004C51C0_004C51C0(); virtual void s21_004C51C0_004C51C0(); virtual void s22_004C51C0_004C51C0(); virtual void s23_004C51C0_004C51C0(); virtual void s24_004C51C0_004C51C0();


 virtual struct S114_004C3F90_004C51C0_004C51C0 Get(u32_004C51C0_004C51C0 d); };
struct S114_004C3F90_004C51C0_004C51C0 { float v; };
extern G114A_004C3F90_004C51C0_004C51C0 *DAT_00b43da0_004C51C0_004C51C0;
bool FUN_004c3ca0_004C51C0_004C51C0(u32_004C51C0_004C51C0 a, u32_004C51C0_004C51C0 b, float c);
#pragma code_seg(".text$004C51C0")
bool F004C3F90_004C51C0_004C51C0(u32_004C51C0_004C51C0 a, u32_004C51C0_004C51C0 b, bool c, u32_004C51C0_004C51C0 d)
{
  if (c) {
    float v = DAT_00b43da0_004C51C0_004C51C0->Get(d).v;
    return FUN_004c3ca0_004C51C0_004C51C0(a, b, v);
  }
  return true;
}
