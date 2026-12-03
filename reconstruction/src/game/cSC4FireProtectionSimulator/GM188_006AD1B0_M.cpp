struct G188Sec_006AD1B0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void D(int f); };
struct G188_006AD1B0 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
 int p4; G188Sec_006AD1B0 sec; char pad[0xc4-0xc]; int ref;
 int Release();
};
#pragma code_seg(".text$006AD1B0")
int G188_006AD1B0::Release()
{
  if (ref > 1) return --ref;
  v4();
  sec.D(1);
  return 0;
}
#pragma code_seg()
