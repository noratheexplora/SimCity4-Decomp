// @place 00A79750 _$E1
#pragma section(".data$si2", read, write)
#pragma vtordisp(off)
struct VB_00A79750 { virtual void f(); };
struct M_00A79750 { int a; ~M_00A79750(); };
struct G_00A79750 : virtual VB_00A79750 { M_00A79750 m; G_00A79750(int); virtual void f(); ~G_00A79750() {} };
#pragma code_seg(".text$00A79750")
__declspec(selectany) G_00A79750 g_00A79750(0);
#pragma code_seg()
// submitted: s2-a; model opus
