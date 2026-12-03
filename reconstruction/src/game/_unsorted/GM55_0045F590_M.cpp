struct GM55B_0045F590 { char p[0x38]; double** rows; void f(int r, int c, double v); };
#pragma code_seg(".text$0045F590")
void GM55B_0045F590::f(int r, int c, double v) { rows[r*3][c] = v; }
#pragma code_seg()
