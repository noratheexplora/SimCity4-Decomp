// flags: o1
// @place 00A798F0 _$E1
#pragma section(".data$si2", read, write)
extern int flag_00A798F0;
void Term_00A798F0();
struct X_00A798F0 { X_00A798F0(); ~X_00A798F0() { if (flag_00A798F0) Term_00A798F0(); } };
#pragma code_seg(".text$00A798F0")
__declspec(selectany) X_00A798F0 g_00A798F0;
#pragma code_seg()
// submitted: s2-a; model opus
