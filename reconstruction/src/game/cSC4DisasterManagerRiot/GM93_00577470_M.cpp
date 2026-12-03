struct G93P_00577470 { int p; };
struct G93S1_00577470 { int a; };
struct G93S2_00577470 { int b; };
struct G93Riot_00577470 : G93P_00577470, G93S1_00577470, G93S2_00577470 {
  virtual void v0(); virtual void AddRef();
  bool Base(unsigned id, void **ppv);
  bool QI(unsigned id, void **ppv);
};
#pragma code_seg(".text$00577470")
bool G93Riot_00577470::QI(unsigned id, void **ppv)
{
  *ppv = 0;
  switch (id) {
  case 0x21e9cbf: *ppv = (G93S1_00577470 *)this; break;
  case 0x452294aa: *ppv = (G93S2_00577470 *)this; break;
  }
  if (*ppv) { AddRef(); return true; }
  return Base(id, ppv);
}
#pragma code_seg()
