// @place 00A72B10 _$E1
#pragma section(".data$si2", read, write)
struct T_00A72B10 { unsigned v; T_00A72B10() {} unsigned *Get(); };
struct G_00A72B10 { int v; G_00A72B10(unsigned); };
#pragma code_seg(".text$00A72B10")
__declspec(selectany) G_00A72B10 g_00A72B10(*T_00A72B10().Get() ^ 0xac09c1ef);
#pragma code_seg()
// submitted: s1-a; model opus
