struct G181_004BE130_I_004BE130 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void Call(int a, int b, int c); };
struct G181_004BE130 {
  char pad[8];
  int f8;
  G181_004BE130_I_004BE130* fc;
  void M(int a);
};
#pragma code_seg(".text$004BE130")
void G181_004BE130::M(int a)
{
  fc->Call(a, f8, 0);
}
#pragma code_seg()
