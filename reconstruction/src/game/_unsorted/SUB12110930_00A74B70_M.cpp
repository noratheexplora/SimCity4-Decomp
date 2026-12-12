// @place 00A74B70 _$E1
#pragma section(".data$si2", read, write)
struct T_00A74B70 { unsigned v; T_00A74B70() {} unsigned *Get(); };
struct G_00A74B70 { int v; G_00A74B70(unsigned); };
#pragma code_seg(".text$00A74B70")
__declspec(selectany) G_00A74B70 g_00A74B70(*T_00A74B70().Get() ^ 0x6c09c3f6);
#pragma code_seg()
// submitted: s1-a; model opus
