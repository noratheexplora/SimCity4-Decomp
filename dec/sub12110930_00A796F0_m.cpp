// @place 00A796F0 _$E1
#pragma section(".data$si2", read, write)
#pragma vtordisp(off)
struct VB_00A796F0 { virtual void f(); };
struct M_00A796F0 { int a; ~M_00A796F0(); };
struct G_00A796F0 : virtual VB_00A796F0 { int k; M_00A796F0 m; G_00A796F0(int); virtual void f(); ~G_00A796F0() {} };
#pragma code_seg(".text$00A796F0")
__declspec(selectany) G_00A796F0 g_00A796F0(0);
#pragma code_seg()
// submitted: s2-a; model opus
