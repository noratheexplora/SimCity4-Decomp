// @place 00A79730 _$E1
#pragma section(".data$si2", read, write)
#pragma vtordisp(off)
struct VB_00A79730 { virtual void f(); };
struct M_00A79730 { int a; ~M_00A79730(); };
struct G_00A79730 : virtual VB_00A79730 { M_00A79730 m; G_00A79730(int); virtual void f(); ~G_00A79730() {} };
#pragma code_seg(".text$00A79730")
__declspec(selectany) G_00A79730 g_00A79730(0);
#pragma code_seg()
// submitted: s2-a; model opus
