// @place 00A74E30 _$E1
#pragma section(".data$si2", read, write)
struct T_00A74E30 { unsigned v; T_00A74E30() {} unsigned *Get(); };
struct G_00A74E30 { int v; G_00A74E30(unsigned); };
#pragma code_seg(".text$00A74E30")
__declspec(selectany) G_00A74E30 g_00A74E30(*T_00A74E30().Get() ^ 0x4c09c4d3);
#pragma code_seg()
// submitted: s1-a; model opus
