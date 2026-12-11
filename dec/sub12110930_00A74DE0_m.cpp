// @place 00A74DE0 _$E1
#pragma section(".data$si2", read, write)
struct T_00A74DE0 { unsigned v; T_00A74DE0() {} unsigned *Get(); };
struct G_00A74DE0 { int v; G_00A74DE0(unsigned); };
#pragma code_seg(".text$00A74DE0")
__declspec(selectany) G_00A74DE0 g_00A74DE0(*T_00A74DE0().Get() ^ 0xc09c461);
#pragma code_seg()
// submitted: s1-a; model opus
