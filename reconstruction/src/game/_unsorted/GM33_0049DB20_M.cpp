struct G33Y { void Z(int a, int b, float *x, float *y); };
#pragma code_seg(".text$0049DB20")
void G33Y::Z(int a, int b, float *x, float *y) { *x = (float)(a << 4); *y = (float)(b << 4); }
#pragma code_seg()
