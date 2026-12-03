void __cdecl G259Free_005E5620(void *);
struct G259S_004A3CE0 { int x; void D_0049FB10(); };
struct G259R_004A3CE0 { int p0; G259S_004A3CE0 s; char pad[8]; unsigned ref; int Release(); };
#pragma code_seg(".text$004A3CE0")
int G259R_004A3CE0::Release() { if (ref > 1) return --ref; s.D_0049FB10(); G259Free_005E5620(this); return 0; }
#pragma code_seg()
