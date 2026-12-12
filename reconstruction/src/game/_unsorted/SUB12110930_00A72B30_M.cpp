// @place 00A72B30 _$E1
#pragma section(".data$si2", read, write)
struct T_00A72B30 { unsigned v; T_00A72B30() {} unsigned *Get(); };
struct G_00A72B30 { int v; G_00A72B30(unsigned); };
#pragma code_seg(".text$00A72B30")
__declspec(selectany) G_00A72B30 g_00A72B30(*T_00A72B30().Get() ^ 0xac09c20e);
#pragma code_seg()
// submitted: s1-a; model opus
