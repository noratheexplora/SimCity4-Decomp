// @place 00A71E80 _$E1
#pragma section(".data$si2", read, write)
void Dealloc_00A71E80(void *);
struct G_00A71E80 { void *p; G_00A71E80(); ~G_00A71E80() { if (p) Dealloc_00A71E80(p); } };
#pragma code_seg(".text$00A71E80")
__declspec(selectany) G_00A71E80 g_00A71E80;
#pragma code_seg()
// submitted: s1-a; model opus
