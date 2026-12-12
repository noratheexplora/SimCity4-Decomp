// @place 00A71F20 _$E1
#pragma section(".data$si2", read, write)
struct T_00A71F20 { unsigned v; T_00A71F20() {} unsigned *Get(); };
struct G_00A71F20 { int v; G_00A71F20(unsigned); };
#pragma code_seg(".text$00A71F20")
__declspec(selectany) G_00A71F20 g_00A71F20(*T_00A71F20().Get() ^ 0xac357af9);
#pragma code_seg()
// submitted: s1-a; model opus
