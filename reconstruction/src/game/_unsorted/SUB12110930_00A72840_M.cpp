// @place 00A72840 _$E1
#pragma section(".data$si2", read, write)
struct T_00A72840 { unsigned v; T_00A72840() {} unsigned *Get(); };
struct G_00A72840 { int v; G_00A72840(unsigned); };
#pragma code_seg(".text$00A72840")
__declspec(selectany) G_00A72840 g_00A72840(*T_00A72840().Get() ^ 0x6c09bfc3);
#pragma code_seg()
// submitted: s1-a; model opus
