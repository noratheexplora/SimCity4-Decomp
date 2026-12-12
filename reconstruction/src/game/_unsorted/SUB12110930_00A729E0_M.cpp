// @place 00A729E0 _$E1
#pragma section(".data$si2", read, write)
struct T_00A729E0 { unsigned v; T_00A729E0() {} unsigned *Get(); };
struct G_00A729E0 { int v; G_00A729E0(unsigned); };
#pragma code_seg(".text$00A729E0")
__declspec(selectany) G_00A729E0 g_00A729E0(*T_00A729E0().Get() ^ 0x6c09c1ab);
#pragma code_seg()
// submitted: s1-a; model opus
