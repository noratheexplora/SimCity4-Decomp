// @place 00A79710 _$E1
#pragma section(".data$si2", read, write)
#pragma vtordisp(off)
struct VB_00A79710 { virtual void f(); };
struct M_00A79710 { int a; ~M_00A79710(); };
struct G_00A79710 : virtual VB_00A79710 { M_00A79710 m; G_00A79710(int); virtual void f(); ~G_00A79710() {} };
#pragma code_seg(".text$00A79710")
__declspec(selectany) G_00A79710 g_00A79710(0);
#pragma code_seg()
// submitted: s2-a; model opus
