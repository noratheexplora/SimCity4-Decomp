struct G181_00777CC0_I2_00777CC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Call(int a, int b, int c); };
struct G181_00777CC0_I_00777CC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual G181_00777CC0_I2_00777CC0* Get(); };
struct G181_00777CC0 {
  char pad[0xc];
  G181_00777CC0_I_00777CC0* fc;
  void M();
};
#pragma code_seg(".text$00777CC0")
void G181_00777CC0::M()
{
  fc->Get()->Call(15, (int)fc, -1);
}
#pragma code_seg()
