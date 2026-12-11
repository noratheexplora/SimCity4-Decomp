// @place 00A730B0 _$E1
#pragma section(".data$si2", read, write)
struct T_00A730B0 { unsigned v; T_00A730B0() {} unsigned *Get(); };
struct G_00A730B0 { int v; G_00A730B0(unsigned); };
#pragma code_seg(".text$00A730B0")
__declspec(selectany) G_00A730B0 g_00A730B0(*T_00A730B0().Get() ^ 0x2c09c27b);
#pragma code_seg()
// submitted: s1-a; model opus
