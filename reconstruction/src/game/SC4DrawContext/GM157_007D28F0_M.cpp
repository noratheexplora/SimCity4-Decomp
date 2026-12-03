struct G157T_007D28F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void Blend(unsigned s, unsigned d); };
struct G157C_007D28F0 {
  char pad0[0x30];
  G157T_007D28F0 *tgt;
  char pad1[0x4c];
  unsigned lo : 13; unsigned src : 4; unsigned dst : 4; unsigned hi : 11;
  void SetBlend(int s, int d);
};
#pragma code_seg(".text$007D28F0")
void G157C_007D28F0::SetBlend(int s, int d)
{
  unsigned cs = src, cd = dst;
  if ((s == -1 || cs == s) && (d == -1 || cd == d)) return;
  if (s != -1) cs = s;
  if (d != -1) cd = d;
  src = cs; dst = cd;
  tgt->Blend(cs, cd);
}
#pragma code_seg()
