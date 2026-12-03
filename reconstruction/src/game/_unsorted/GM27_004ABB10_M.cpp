struct G27C { char d[0xb0]; int x, y; bool g(int *a, int *b); };
#pragma code_seg(".text$004ABB10")
bool G27C::g(int *a, int *b) { *a = x; *b = y; return true; }
#pragma code_seg()
