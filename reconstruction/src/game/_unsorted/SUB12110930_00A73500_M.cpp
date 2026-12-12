// @place 00A73500 _$E1
#pragma section(".data$si2", read, write)
struct T_00A73500 { unsigned v; T_00A73500() {} unsigned *Get(); };
struct G_00A73500 { int v; G_00A73500(unsigned); };
#pragma code_seg(".text$00A73500")
__declspec(selectany) G_00A73500 g_00A73500(*T_00A73500().Get() ^ 0x8c09c2d5);
#pragma code_seg()
// submitted: s1-a; model opus
