// @place 00A79690 _$E1
#pragma section(".data$si2", read, write)
#pragma vtordisp(off)
struct VB_00A79690 { virtual void f(); };
struct M_00A79690 { int a; ~M_00A79690(); };
struct G_00A79690 : virtual VB_00A79690 { M_00A79690 m; G_00A79690(int); virtual void f(); ~G_00A79690() {} };
#pragma code_seg(".text$00A79690")
__declspec(selectany) G_00A79690 g_00A79690(0);
#pragma code_seg()
// submitted: s2-a; model opus
