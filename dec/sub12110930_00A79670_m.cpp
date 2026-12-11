// @place 00A79670 _$E1
#pragma section(".data$si2", read, write)
#pragma vtordisp(off)
struct VB_00A79670 { virtual void f(); };
struct M_00A79670 { int a; ~M_00A79670(); };
struct G_00A79670 : virtual VB_00A79670 { int k; M_00A79670 m; G_00A79670(int); virtual void f(); ~G_00A79670() {} };
#pragma code_seg(".text$00A79670")
__declspec(selectany) G_00A79670 g_00A79670(0);
#pragma code_seg()
// submitted: s2-a; model opus
