struct G162P_004F0270 { virtual void v0(); virtual void AddRef(); };
struct G162B1_004F0270 { virtual void b1(); char pad[0xc]; };
struct G162B2_004F0270 { virtual void b2(); };
struct G162A_004F0270 : G162P_004F0270, G162B1_004F0270, G162B2_004F0270 {
  bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$004F0270")
bool G162A_004F0270::QueryInterface(unsigned id, void **ppv)
{
  switch (id) {
  case 0x452294aa: *ppv = this; AddRef(); return true;
  case 1:
  case 0x89e51472: *ppv = (G162B1_004F0270*)this; AddRef(); return true;
  case 0xbb523bb2: *ppv = (G162B2_004F0270*)this; AddRef(); return true;
  }
  return false;
}
#pragma code_seg()
