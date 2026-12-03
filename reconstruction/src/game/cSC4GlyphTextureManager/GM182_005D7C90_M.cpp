struct G182_005D7C90 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void Del(int f);
  int rc; int cnt; int pad;
  unsigned Release();

};
#pragma code_seg(".text$005D7C90")
unsigned G182_005D7C90::Release()
{
  unsigned n = --cnt;
  if (n == 1) {
    if (pad != 0) return 0;
  } else if (n > 1) return n;
  Del(1);
  return 0;
}
#pragma code_seg()
