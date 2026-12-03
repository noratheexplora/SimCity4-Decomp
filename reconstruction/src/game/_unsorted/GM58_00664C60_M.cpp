struct G58_00664C60 { int l, t, r, b; bool In(int x, int y); };
#pragma code_seg(".text$00664C60")
bool G58_00664C60::In(int x, int y) { return x >= l && y >= t && x < r && y < b; }
#pragma code_seg()
