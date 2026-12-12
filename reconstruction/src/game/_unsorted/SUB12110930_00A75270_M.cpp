// @place 00A75270 _$E1
#pragma section(".data$si2", read, write)
struct T_00A75270 { unsigned v; T_00A75270() {} unsigned *Get(); };
struct G_00A75270 { int v; G_00A75270(unsigned); };
#pragma code_seg(".text$00A75270")
__declspec(selectany) G_00A75270 g_00A75270(*T_00A75270().Get() ^ 0xac09c596);
#pragma code_seg()
// submitted: s1-a; model opus
