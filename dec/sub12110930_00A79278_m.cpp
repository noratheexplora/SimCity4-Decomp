// @place 00A79278 _$E1
#pragma section(".data$si2", read, write)
extern void *vt_00A79278[];
void Free_00A79278(void *);
struct G_00A79278 { void **vt; void *p; G_00A79278(const char *); ~G_00A79278() { vt = vt_00A79278; if (p) Free_00A79278(p); } };
#pragma code_seg(".text$00A79278")
__declspec(selectany) G_00A79278 g_00A79278("://");
#pragma code_seg()
// submitted: s1-a; model opus
