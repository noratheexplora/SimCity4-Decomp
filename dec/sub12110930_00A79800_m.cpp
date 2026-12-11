// @place 00A79800 _$E1
#pragma section(".data$si2", read, write)
struct A_00A79800 { A_00A79800() {} };
struct G_00A79800 { int v[4]; G_00A79800(const char *, const A_00A79800 & = A_00A79800()); ~G_00A79800(); };
#pragma code_seg(".text$00A79800")
__declspec(selectany) G_00A79800 g_00A79800("t");
#pragma code_seg()
// submitted: s1-a; model opus
