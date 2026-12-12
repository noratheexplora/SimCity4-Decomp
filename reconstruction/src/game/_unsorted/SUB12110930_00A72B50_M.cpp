// @place 00A72B50 _$E1
#pragma section(".data$si2", read, write)
struct T_00A72B50 { unsigned v; T_00A72B50() {} unsigned *Get(); };
struct G_00A72B50 { int v; G_00A72B50(unsigned); };
#pragma code_seg(".text$00A72B50")
__declspec(selectany) G_00A72B50 g_00A72B50(*T_00A72B50().Get() ^ 0xac09c22b);
#pragma code_seg()
// submitted: s1-a; model opus
