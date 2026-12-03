struct G40R { char d[0x30]; };
extern G40R DAT_00b21a88[];
#pragma code_seg(".text$004F1F70")
G40R * __cdecl G40Get(int i) { G40R *r = 0; if (i >= 0 && i < 2) r = &DAT_00b21a88[i]; return r; }
#pragma code_seg()
