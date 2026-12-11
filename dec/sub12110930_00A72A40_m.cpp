// @place 00A72A40 _$E1
#pragma section(".data$si2", read, write)
void Dealloc_00A72A40(void *);
struct G_00A72A40 { void *p; G_00A72A40(); ~G_00A72A40() { if (p) Dealloc_00A72A40(p); } };
#pragma code_seg(".text$00A72A40")
__declspec(selectany) G_00A72A40 g_00A72A40;
#pragma code_seg()
// submitted: s1-a; model opus
