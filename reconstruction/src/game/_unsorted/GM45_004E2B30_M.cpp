struct G45Y { void M_7F66A0(int *a, int *b); };
extern G45Y *DAT_00b43dd8;
#pragma code_seg(".text$004E2B30")
bool __cdecl G45_004E2B30() { int a, b; DAT_00b43dd8->M_7F66A0(&a, &b); return a == 2; }
#pragma code_seg()
