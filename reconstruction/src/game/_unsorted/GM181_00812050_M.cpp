struct G181_00812050_O_00812050 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G181_00812050 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Next(int a);
  char pad[4];
  char f8;
  char pad2[7];
  G181_00812050_O_00812050* f10;
  void M();
};
#pragma code_seg(".text$00812050")
void G181_00812050::M()
{
  if (f8) {
    G181_00812050_O_00812050* o = f10;
    f8 = 0;
    if (o) {
      o->Release();
      f10 = 0;
    }
  }
  Next(1);
}
#pragma code_seg()
