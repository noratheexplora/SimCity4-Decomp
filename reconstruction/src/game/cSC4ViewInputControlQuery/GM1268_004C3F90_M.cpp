//@@block 004C3F90
typedef unsigned int u32;
struct G114A_004C3F90 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
 virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
 virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
 virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
 virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
 virtual struct S114_004C3F90 Get(u32 d); };
struct S114_004C3F90 { float v; };
extern G114A_004C3F90 *DAT_00b43da0;
bool FUN_004c3ca0(u32 a, u32 b, float c);
#pragma code_seg(".text$004C3F90")
bool F004C3F90(u32 a, u32 b, bool c, u32 d)
{
  if (c) {
    float v = DAT_00b43da0->Get(d).v;
    return FUN_004c3ca0(a, b, v);
  }
  return true;
}
#pragma code_seg()






