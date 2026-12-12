// @place 00A74E00 _$E1
#pragma section(".data$si2", read, write)
struct T_00A74E00 { unsigned v; T_00A74E00() {} unsigned *Get(); };
struct G_00A74E00 { int v; G_00A74E00(unsigned); };
#pragma code_seg(".text$00A74E00")
__declspec(selectany) G_00A74E00 g_00A74E00(*T_00A74E00().Get() ^ 0x6c09c0f4);
#pragma code_seg()
// submitted: s1-a; model opus
