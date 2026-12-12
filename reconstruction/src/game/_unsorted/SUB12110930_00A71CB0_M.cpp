// @place 00A71CB0 _$E1
#pragma section(".data$si2", read, write)
struct T_00A71CB0 { unsigned v; T_00A71CB0() {} unsigned *Get(); };
struct G_00A71CB0 { int v; G_00A71CB0(unsigned); };
#pragma code_seg(".text$00A71CB0")
__declspec(selectany) G_00A71CB0 g_00A71CB0(*T_00A71CB0().Get() ^ 0xec09c147);
#pragma code_seg()
// submitted: s1-a; model opus
