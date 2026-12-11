// @place 00A72A20 _$E1
#pragma section(".data$si2", read, write)
void Dealloc_00A72A20(void *);
struct G_00A72A20 { void *p; G_00A72A20(); ~G_00A72A20() { if (p) Dealloc_00A72A20(p); } };
#pragma code_seg(".text$00A72A20")
__declspec(selectany) G_00A72A20 g_00A72A20;
#pragma code_seg()
// submitted: s1-a; model opus
