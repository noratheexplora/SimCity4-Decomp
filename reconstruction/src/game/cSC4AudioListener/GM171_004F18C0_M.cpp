struct G171_V_004F18C0 { float f[5]; };
extern float DAT_00b21a20[5];
struct G171_L_004F18C0 {
  char p0[0x3c]; G171_V_004F18C0 *a; char p1[8]; G171_V_004F18C0 *b; char p2[0x6c - 0x4c]; float s;
  void Calc();
};
#pragma code_seg(".text$004F18C0")
void G171_L_004F18C0::Calc()
{
  DAT_00b21a20[4] = b->f[4] * a->f[4] * s;
  DAT_00b21a20[3] = b->f[3] * a->f[3] * s;
  DAT_00b21a20[2] = b->f[2] * a->f[2] * s;
  DAT_00b21a20[1] = b->f[1] * a->f[1] * s;
  DAT_00b21a20[0] = b->f[0] * a->f[0] * s;
}
#pragma code_seg()
