// @place 00A74F20 _$E1
#pragma section(".data$si2", read, write)
struct T_00A74F20 { unsigned v; T_00A74F20() {} unsigned *Get(); };
struct G_00A74F20 { int v; G_00A74F20(unsigned); };
#pragma code_seg(".text$00A74F20")
__declspec(selectany) G_00A74F20 g_00A74F20(*T_00A74F20().Get() ^ 0x6c09c5c8);
#pragma code_seg()
// submitted: s1-a; model opus
