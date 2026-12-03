struct G188Sec_006BF460 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void D(int f); };
struct G188_006BF460 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 int p4; G188Sec_006BF460 sec; unsigned ref;
 int Release();
};
#pragma code_seg(".text$006BF460")
int G188_006BF460::Release()
{
  if (ref > 1) return --ref;
  v7();
  sec.D(1);
  return 0;
}
#pragma code_seg()
