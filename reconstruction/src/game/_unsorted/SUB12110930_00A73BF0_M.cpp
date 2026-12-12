// @place 00A73BF0 _$E1
#pragma section(".data$si2", read, write)
struct T_00A73BF0 { unsigned v; T_00A73BF0() {} unsigned *Get(); };
struct G_00A73BF0 { int v; G_00A73BF0(unsigned); };
#pragma code_seg(".text$00A73BF0")
__declspec(selectany) G_00A73BF0 g_00A73BF0(*T_00A73BF0().Get() ^ 0x8c09c379);
#pragma code_seg()
// submitted: s1-a; model opus
