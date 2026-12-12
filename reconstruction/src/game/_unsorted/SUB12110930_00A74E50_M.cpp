// @place 00A74E50 _$E1
#pragma section(".data$si2", read, write)
struct T_00A74E50 { unsigned v; T_00A74E50() {} unsigned *Get(); };
struct G_00A74E50 { int v; G_00A74E50(unsigned); };
#pragma code_seg(".text$00A74E50")
__declspec(selectany) G_00A74E50 g_00A74E50(*T_00A74E50().Get() ^ 0x4c09c51f);
#pragma code_seg()
// submitted: s1-a; model opus
