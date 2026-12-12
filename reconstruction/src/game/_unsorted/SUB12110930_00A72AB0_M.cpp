// @place 00A72AB0 _$E1
#pragma section(".data$si2", read, write)
struct T_00A72AB0 { unsigned v; T_00A72AB0() {} unsigned *Get(); };
struct G_00A72AB0 { int v; G_00A72AB0(unsigned); };
#pragma code_seg(".text$00A72AB0")
__declspec(selectany) G_00A72AB0 g_00A72AB0(*T_00A72AB0().Get() ^ 0x4c09c187);
#pragma code_seg()
// submitted: s1-a; model opus
