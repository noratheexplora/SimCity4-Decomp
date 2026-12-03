typedef unsigned int u32;
struct G114I_004C9EA0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
 virtual void Get(int *out); };
bool FUN_4c76f0(u32 a, u32 b, u32 c, int d, int e);
#pragma code_seg(".text$004C9EA0")
bool F004C9EA0(u32 a, u32 b, u32 c, G114I_004C9EA0 *o)
{
  if (o) {
    int r[4];
    o->Get(r);
    return FUN_4c76f0(a, b, c, r[0], r[1]);
  }
  return false;
}
#pragma code_seg()
