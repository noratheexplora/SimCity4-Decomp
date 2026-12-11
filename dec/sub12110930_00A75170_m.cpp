// @place 00A75170 _$E1
#pragma section(".data$si2", read, write)
struct T_00A75170 { unsigned v; T_00A75170() {} unsigned *Get(); };
struct G_00A75170 { int v; G_00A75170(unsigned); };
#pragma code_seg(".text$00A75170")
__declspec(selectany) G_00A75170 g_00A75170(*T_00A75170().Get() ^ 0xac09c558);
#pragma code_seg()
// submitted: s1-a; model opus
