struct G170M_Curve_00515180 { float Eval(float x); float EvalI(int i); };
struct G170M_Cfg_00515180 { char pad[0x24]; G170M_Curve_00515180 c; char p2[0x34 - 0x24 - 1]; unsigned flags; };
struct G170M_Key_00515180 { int v; unsigned char bit; };
struct G170M_A_00515180 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual float Scale();
  char pad[0x10 - 4]; G170M_Cfg_00515180 *cfg; char p2[0x5c - 0x14]; G170M_Curve_00515180 c5c;
  float F00515180(G170M_Key_00515180 *k, float t);
};
#pragma code_seg(".text$00515180")
float G170M_A_00515180::F00515180(G170M_Key_00515180 *k, float t)
{
  if (cfg->flags & (1 << k->bit)) {
    float a = (1.0f - t / Scale()) * c5c.Eval(t);
    return cfg->c.EvalI(k->v) * a;
  }
  return 0.0f;
}
#pragma code_seg()
