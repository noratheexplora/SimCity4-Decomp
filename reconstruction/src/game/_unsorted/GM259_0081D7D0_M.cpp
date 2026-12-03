struct G259B_0081D7D0 { virtual void D(int f); };
struct G259R_0081D7D0 : G259B_0081D7D0 { int pad[1]; unsigned ref; int Release(); };
#pragma code_seg(".text$0081D7D0")
int G259R_0081D7D0::Release() { if (ref > 1) return --ref; D(1); return 0; }
#pragma code_seg()
