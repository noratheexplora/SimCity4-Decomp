struct G44M { void Get(int* a, int* b); };
extern G44M* DAT_00b43dd8;
#pragma code_seg(".text$004E2B00")
bool __cdecl G44Is3() { int x, y; DAT_00b43dd8->Get(&x, &y); return x == 3; }
#pragma code_seg()
