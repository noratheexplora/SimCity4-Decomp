// @place 00A72A90 _$E1
#pragma section(".data$si2", read, write)
struct T_00A72A90 { unsigned v; T_00A72A90() {} unsigned *Get(); };
struct G_00A72A90 { int v; G_00A72A90(unsigned); };
#pragma code_seg(".text$00A72A90")
__declspec(selectany) G_00A72A90 g_00A72A90(*T_00A72A90().Get() ^ 0xec09c1d1);
#pragma code_seg()
// submitted: s1-a; model opus
