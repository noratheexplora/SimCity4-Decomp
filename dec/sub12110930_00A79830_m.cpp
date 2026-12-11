// @place 00A79830 _$E1
#pragma section(".data$si2", read, write)
struct A_00A79830 { A_00A79830() {} };
struct G_00A79830 { int v[4]; G_00A79830(const char *, const A_00A79830 & = A_00A79830()); ~G_00A79830(); };
#pragma code_seg(".text$00A79830")
__declspec(selectany) G_00A79830 g_00A79830("f");
#pragma code_seg()
// submitted: s1-a; model opus
