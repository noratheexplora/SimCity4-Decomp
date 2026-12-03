typedef unsigned int u32;
struct G114F_004C89A0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
 virtual bool Get(u32 d, int, int, int, int, u32 *out); };
extern char DAT_00b43d94[];
bool FUN_004c6bf0(u32 a, u32 b, u32 c);
#pragma code_seg(".text$004C89A0")
bool F004C89A0(u32 a, u32 b, char c, u32 d)
{
  if (c) {
    if ((*(G114F_004C89A0 **)DAT_00b43d94)->Get(d, 0, 0, 0, 0, (u32 *)&c))
      return FUN_004c6bf0(a, b, *(u32 *)&c);
    return false;
  }
  return true;
}
#pragma code_seg()
