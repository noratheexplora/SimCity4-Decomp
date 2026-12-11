// @place 00A73B90 _$E1
#pragma section(".data$si2", read, write)
extern double s_00A73B90;
struct G_00A73B90 { double v; G_00A73B90(double a) : v(a) {} };
#pragma code_seg(".text$00A73B90")
__declspec(selectany) G_00A73B90 g_00A73B90(s_00A73B90 * 0.25);
#pragma code_seg()
// submitted: s1-a; model opus
