struct G46J_0046F7A0 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual bool V6(int i);
  int Find();
};
#pragma code_seg(".text$0046F7A0")
int G46J_0046F7A0::Find() {
  int i = 0x21;
  while (--i != 0 && !V6(i)) {}
  return i;
}
#pragma code_seg()
