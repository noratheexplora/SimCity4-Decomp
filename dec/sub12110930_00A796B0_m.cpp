// @place 00A796B0 _$E1
#pragma section(".data$si2", read, write)
#pragma vtordisp(off)
struct VB_00A796B0 { virtual void f(); };
struct M_00A796B0 { int a; ~M_00A796B0(); };
struct G_00A796B0 : virtual VB_00A796B0 { M_00A796B0 m; G_00A796B0(int); virtual void f(); ~G_00A796B0() {} };
#pragma code_seg(".text$00A796B0")
__declspec(selectany) G_00A796B0 g_00A796B0(0);
#pragma code_seg()
// submitted: s2-a; model opus
