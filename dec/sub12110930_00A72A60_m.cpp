// @place 00A72A60 _$E1
#pragma section(".data$si2", read, write)
void Dealloc_00A72A60(void *);
struct G_00A72A60 { void *p; G_00A72A60(); ~G_00A72A60() { if (p) Dealloc_00A72A60(p); } };
#pragma code_seg(".text$00A72A60")
__declspec(selectany) G_00A72A60 g_00A72A60;
#pragma code_seg()
// submitted: s1-a; model opus
