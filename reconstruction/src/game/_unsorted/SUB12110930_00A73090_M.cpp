// @place 00A73090 _$E1
#pragma section(".data$si2", read, write)
struct T_00A73090 { unsigned v; T_00A73090() {} unsigned *Get(); };
struct G_00A73090 { int v; G_00A73090(unsigned); };
#pragma code_seg(".text$00A73090")
__declspec(selectany) G_00A73090 g_00A73090(*T_00A73090().Get() ^ 0xcc09c24e);
#pragma code_seg()
// submitted: s1-a; model opus
