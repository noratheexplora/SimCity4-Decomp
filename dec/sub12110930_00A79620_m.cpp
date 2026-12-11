// @place 00A79620 _$E1
#pragma section(".data$si2", read, write)
struct A_00A79620 { A_00A79620() {} };
struct G_00A79620 { int v[4]; G_00A79620(const char *, const A_00A79620 & = A_00A79620()); ~G_00A79620(); };
#pragma code_seg(".text$00A79620")
__declspec(selectany) G_00A79620 g_00A79620("*");
#pragma code_seg()
// submitted: s1-a; model opus
