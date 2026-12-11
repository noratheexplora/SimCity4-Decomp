// @place 00A73600 _$E1
#pragma section(".data$si2", read, write)
struct A_00A73600 { int v[2]; A_00A73600(); ~A_00A73600(); };
struct B_00A73600 { int v; B_00A73600(); ~B_00A73600(); };
struct G_00A73600 { A_00A73600 a; B_00A73600 b; };
#pragma code_seg(".text$00A73600")
__declspec(selectany) G_00A73600 g_00A73600;
#pragma code_seg()
// submitted: s1-a; model opus
