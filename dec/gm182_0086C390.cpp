extern short DAT_00b52a84[];
#pragma code_seg(".text$0086C390")
unsigned F(int v, int n) { int i = 0; if (0 < n) { do { if (DAT_00b52a84[i] == v) return 1; i++; } while (i < n); } return 0; }
#pragma code_seg()
