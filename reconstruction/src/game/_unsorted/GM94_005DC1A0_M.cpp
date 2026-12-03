struct G94I_005DC1A0 { virtual void v0(); virtual void v1(); virtual void Release(); virtual bool m3(int); };
struct G94S_005DC1A0 { virtual bool QI(unsigned, void **); };
struct G94O_005DC1A0 {
  int a, b, c, d;
  G94O_005DC1A0(int k, unsigned id1, unsigned id2, int z, int o);
  bool Open();
  ~G94O_005DC1A0();
};
#pragma code_seg(".text$005DC1A0")
bool F005DC1A0(int k, G94S_005DC1A0 *s)
{
  bool r = false;
  G94O_005DC1A0 o(k, 0xca027edb, 0xca027ee1, 0, 1);
  if (o.Open()) {
    G94I_005DC1A0 *p = 0;
    if (s->QI(0xe4fda3d4, (void**)&p))
      r = p->m3(o.c);
    if (p) p->Release();
  }
  return r;
}
#pragma code_seg()
