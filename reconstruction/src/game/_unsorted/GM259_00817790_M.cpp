struct G259B_00817790 { virtual void D(int f); };
struct G259R_00817790 : G259B_00817790 { unsigned ref; int Release(); };
#pragma code_seg(".text$00817790")
int G259R_00817790::Release() { if (ref > 1) return --ref; D(1); return 0; }
#pragma code_seg()
