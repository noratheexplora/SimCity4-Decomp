// @place 00A733A0 _$E1
#pragma section(".data$si2", read, write)
struct T_00A733A0 { unsigned v; T_00A733A0() {} unsigned *Get(); };
struct G_00A733A0 { int v; G_00A733A0(unsigned); };
#pragma code_seg(".text$00A733A0")
__declspec(selectany) G_00A733A0 g_00A733A0(*T_00A733A0().Get() ^ 0xec09c32a);
#pragma code_seg()
// submitted: s1-a; model opus
