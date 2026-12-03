struct G157P_004E1430 { virtual void v0(); virtual void AddRef(); };
struct G157B1_004E1430 { virtual void b1(); };
struct G157B2_004E1430 { virtual void b2(); };
struct G157S_004E1430 { int x; bool QueryInterface(unsigned id, void **ppv); };
struct G157A_004E1430 : G157P_004E1430, G157B1_004E1430, G157B2_004E1430 {
  G157S_004E1430 sub;
  bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$004E1430")
bool G157A_004E1430::QueryInterface(unsigned id, void **ppv)
{
  switch (id) {
  case 0x452294aa: *ppv = (G157B2_004E1430*)this; AddRef(); return true;
  case 0x8c1faeb7: *ppv = (G157B1_004E1430*)this; AddRef(); return true;
  case 0xbb523bb2: *ppv = this; AddRef(); return true;
  }
  return sub.QueryInterface(id, ppv);
}
#pragma code_seg()
