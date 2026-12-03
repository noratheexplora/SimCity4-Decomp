struct G157P_00741E90 { virtual void v0(); virtual void AddRef(); };
struct G157B1_00741E90 { virtual void b1(); };
struct G157B2_00741E90 { virtual void b2(); };
struct G157A_00741E90 : G157P_00741E90, G157B1_00741E90, G157B2_00741E90 {
  bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$00741E90")
bool G157A_00741E90::QueryInterface(unsigned id, void **ppv)
{
  switch (id) {
  case 1:
  case 0xab953253:
  case 0xc70bd37e:
    *ppv = this; AddRef(); return true;
  case 0x452294aa:
    *ppv = (G157B1_00741E90*)this; AddRef(); return true;
  case 0xe4fda3d4:
    *ppv = (G157B2_00741E90*)this; AddRef(); return true;
  }
  return false;
}
#pragma code_seg()
