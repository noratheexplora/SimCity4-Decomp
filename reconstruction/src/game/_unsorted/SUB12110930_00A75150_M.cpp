// @place 00A75150 _$E1
#pragma section(".data$si2", read, write)
void Dealloc_00A75150(void *);
struct G_00A75150 { void *p; G_00A75150(); ~G_00A75150() { if (p) Dealloc_00A75150(p); } };
#pragma code_seg(".text$00A75150")
__declspec(selectany) G_00A75150 g_00A75150;
#pragma code_seg()
// submitted: s1-a; model opus
