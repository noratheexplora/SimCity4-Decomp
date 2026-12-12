// @place 00A74FF0 _$E1
#pragma section(".data$si2", read, write)
struct T_00A74FF0 { unsigned v; T_00A74FF0() {} unsigned *Get(); };
struct G_00A74FF0 { int v; G_00A74FF0(unsigned); };
#pragma code_seg(".text$00A74FF0")
__declspec(selectany) G_00A74FF0 g_00A74FF0(*T_00A74FF0().Get() ^ 0x4c09c543);
#pragma code_seg()
// submitted: s1-a; model opus
