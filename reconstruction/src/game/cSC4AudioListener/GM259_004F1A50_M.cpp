void __cdecl G259Free_005E5620(void *);
struct G259R_004F1A50 { char pad[4]; int ref; void D_004F19E0(); int Release(); };
#pragma code_seg(".text$004F1A50")
int G259R_004F1A50::Release() { if (ref > 1) return --ref; D_004F19E0(); G259Free_005E5620(this); return 0; }
#pragma code_seg()
