// @place 00A72A00 _$E1
#pragma section(".data$si2", read, write)
void Dealloc_00A72A00(void *);
struct G_00A72A00 { void *p; G_00A72A00(); ~G_00A72A00() { if (p) Dealloc_00A72A00(p); } };
#pragma code_seg(".text$00A72A00")
__declspec(selectany) G_00A72A00 g_00A72A00;
#pragma code_seg()
// submitted: s1-a; model opus
