// @place 00A77BD0 _$E1
#pragma section(".data$si2", read, write)
struct A_00A77BD0 { int v[2]; A_00A77BD0(); ~A_00A77BD0(); };
struct B_00A77BD0 { int v; B_00A77BD0(); ~B_00A77BD0(); };
struct G_00A77BD0 { A_00A77BD0 a; B_00A77BD0 b; };
#pragma code_seg(".text$00A77BD0")
__declspec(selectany) G_00A77BD0 g_00A77BD0;
#pragma code_seg()
// submitted: s1-a; model opus
