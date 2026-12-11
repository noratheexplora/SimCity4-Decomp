// @place 00A74F00 _$E1
#pragma section(".data$si2", read, write)
struct T_00A74F00 { unsigned v; T_00A74F00() {} unsigned *Get(); };
struct G_00A74F00 { int v; G_00A74F00(unsigned); };
#pragma code_seg(".text$00A74F00")
__declspec(selectany) G_00A74F00 g_00A74F00(*T_00A74F00().Get() ^ 0x8c09c68a);
#pragma code_seg()
// submitted: s1-a; model opus
