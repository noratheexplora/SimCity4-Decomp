// @place 00A74B40 _$E1
#pragma section(".data$si2", read, write)
struct T_00A74B40 { unsigned v; T_00A74B40() {} unsigned *Get(); };
struct G_00A74B40 { int v; G_00A74B40(unsigned); };
#pragma code_seg(".text$00A74B40")
__declspec(selectany) G_00A74B40 g_00A74B40(*T_00A74B40().Get() ^ 0xc09c0b8);
#pragma code_seg()
// submitted: s1-a; model opus
