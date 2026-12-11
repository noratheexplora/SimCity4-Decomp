// @place 00A73BD0 _$E1
#pragma section(".data$si2", read, write)
struct T_00A73BD0 { unsigned v; T_00A73BD0() {} unsigned *Get(); };
struct G_00A73BD0 { int v; G_00A73BD0(unsigned); };
#pragma code_seg(".text$00A73BD0")
__declspec(selectany) G_00A73BD0 g_00A73BD0(*T_00A73BD0().Get() ^ 0x6c09c07b);
#pragma code_seg()
// submitted: s1-a; model opus
