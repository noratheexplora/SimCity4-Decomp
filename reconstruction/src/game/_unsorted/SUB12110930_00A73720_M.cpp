// @place 00A73720 _$E1
#pragma section(".data$si2", read, write)
struct T_00A73720 { unsigned v; T_00A73720() {} unsigned *Get(); };
struct G_00A73720 { int v; G_00A73720(unsigned); };
#pragma code_seg(".text$00A73720")
__declspec(selectany) G_00A73720 g_00A73720(*T_00A73720().Get() ^ 0xac09c2ec);
#pragma code_seg()
// submitted: s1-a; model opus
