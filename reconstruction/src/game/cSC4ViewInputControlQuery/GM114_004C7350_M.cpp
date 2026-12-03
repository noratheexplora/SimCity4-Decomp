typedef unsigned int u32;
struct G114H_004C7350 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
 virtual void Get(u32 d, int *out, int z); };
extern char DAT_00b43d78[];
bool FUN_004c6d50(u32 a, u32 b, long long c);
#pragma code_seg(".text$004C7350")
bool F004C7350(u32 a, u32 b, char c, u32 d)
{
  if (c) {
    (*(G114H_004C7350 **)DAT_00b43d78)->Get(d, (int *)&c, 0);
    return FUN_004c6d50(a, b, (long long)*(int *)&c);
  }
  return true;
}
#pragma code_seg()
