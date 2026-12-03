extern const float DAT_00a81228;
extern const float DAT_00a823a4;
extern const float DAT_00a81054;
extern const float DAT_00a84d2c;
struct G126O_0054D630 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22();
  virtual float M5c_0054D630(int a); };
struct G126T_0054D630 {
  char pad0[0xa3d];
  bool flag;
  char pad1[0xa84 - 0xa3e];
  G126O_0054D630 *obj;
  float Fn_0054D630(int a, int b);
};
#pragma code_seg(".text$0054D630")
float G126T_0054D630::Fn_0054D630(int a, int b)
{
    if (!flag) return DAT_00a81228;
    float v = DAT_00a81228 - obj->M5c_0054D630(a) * DAT_00a823a4;
    if (v < DAT_00a81054) return DAT_00a81054;
    if (v > DAT_00a84d2c) return DAT_00a84d2c;
    return v;
}
#pragma code_seg()
