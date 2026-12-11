// @place 00A749C0 _$E1
#pragma section(".data$si2", read, write)
struct T_00A749C0 { unsigned v; T_00A749C0() {} unsigned *Get(); };
struct G_00A749C0 { int v; G_00A749C0(unsigned); };
#pragma code_seg(".text$00A749C0")
__declspec(selectany) G_00A749C0 g_00A749C0(*T_00A749C0().Get() ^ 0x6c09c3d7);
#pragma code_seg()
// submitted: s1-a; model opus
