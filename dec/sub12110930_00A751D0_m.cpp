// @place 00A751D0 _$E1
#pragma section(".data$si2", read, write)
struct T_00A751D0 { unsigned v; T_00A751D0() {} unsigned *Get(); };
struct G_00A751D0 { int v; G_00A751D0(unsigned); };
#pragma code_seg(".text$00A751D0")
__declspec(selectany) G_00A751D0 g_00A751D0(*T_00A751D0().Get() ^ 0x8c09c57a);
#pragma code_seg()
// submitted: s1-a; model opus
