struct G188_006BD8A0 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void D(int f);
 char pad[12]; int ref;
 int Release();
};
#pragma code_seg(".text$006BD8A0")
int G188_006BD8A0::Release()
{
  if (ref > 1) return --ref;
  v4();
  D(1);
  return 0;
}
#pragma code_seg()
