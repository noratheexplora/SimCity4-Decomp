// @place 00A74D00 _$E1
#pragma section(".data$si2", read, write)
struct T_00A74D00 { unsigned v; T_00A74D00() {} unsigned *Get(); };
struct G_00A74D00 { int v; G_00A74D00(unsigned); };
#pragma code_seg(".text$00A74D00")
__declspec(selectany) G_00A74D00 g_00A74D00(*T_00A74D00().Get() ^ 0xac09c0e8);
#pragma code_seg()
// submitted: s1-a; model opus
