// @place 00A796D0 _$E1
#pragma section(".data$si2", read, write)
#pragma vtordisp(off)
struct VB_00A796D0 { virtual void f(); };
struct M_00A796D0 { int a; ~M_00A796D0(); };
struct G_00A796D0 : virtual VB_00A796D0 { M_00A796D0 m; G_00A796D0(int); virtual void f(); ~G_00A796D0() {} };
#pragma code_seg(".text$00A796D0")
__declspec(selectany) G_00A796D0 g_00A796D0(0);
#pragma code_seg()
// submitted: s2-a; model opus
