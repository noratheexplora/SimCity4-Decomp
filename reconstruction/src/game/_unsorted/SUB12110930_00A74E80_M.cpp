// @place 00A74E80 _$E1
#pragma section(".data$si2", read, write)
struct T_00A74E80 { unsigned v; T_00A74E80() {} unsigned *Get(); };
struct G_00A74E80 { int v; G_00A74E80(unsigned); };
#pragma code_seg(".text$00A74E80")
__declspec(selectany) G_00A74E80 g_00A74E80(*T_00A74E80().Get() ^ 0x4c09c113);
#pragma code_seg()
// submitted: s1-a; model opus
