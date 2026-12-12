// @place 00A73020 _$E1
#pragma section(".data$si2", read, write)
struct T_00A73020 { unsigned v; T_00A73020() {} unsigned *Get(); };
struct G_00A73020 { int v; G_00A73020(unsigned); };
#pragma code_seg(".text$00A73020")
__declspec(selectany) G_00A73020 g_00A73020(*T_00A73020().Get() ^ 0xec09c261);
#pragma code_seg()
// submitted: s1-a; model opus
