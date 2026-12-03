struct G182_I_0082C370 {  virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void Fn(void* p); };
struct G182_0082C370 {
   virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
  virtual void Draw(int a, int b, int c, float d, float e);
  char p1[0x24];
  G182_I_0082C370* tgt;
  char p2[0x34 - 0x2c];
  char data[0x40];
  char flag;
  void ClearBlt();
};
#pragma code_seg(".text$0082C370")
void G182_0082C370::ClearBlt()
{
  Draw(0, 0, 0, 1.0f, 1.0f);
  flag = 0;
  tgt->Fn(data);
}
#pragma code_seg()
