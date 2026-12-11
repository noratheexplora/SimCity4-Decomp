// @place 00A74EA0 _$E1
#pragma section(".data$si2", read, write)
void Dealloc_00A74EA0(void *);
struct G_00A74EA0 { void *p; G_00A74EA0(); ~G_00A74EA0() { if (p) Dealloc_00A74EA0(p); } };
#pragma code_seg(".text$00A74EA0")
__declspec(selectany) G_00A74EA0 g_00A74EA0;
#pragma code_seg()
// submitted: s1-a; model opus
