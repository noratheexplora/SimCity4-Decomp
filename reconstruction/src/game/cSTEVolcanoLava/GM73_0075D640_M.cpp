extern const float DAT_00a81054;
struct G73A_0075D640 { char pad[0x38]; int w; int h; char pad2[8]; float *d; float F(int x, int y); };
#pragma code_seg(".text$0075D640")
float G73A_0075D640::F(int x, int y) { if (d) { int i = w * y + x; if (i >= 0 && i <= h * w) return d[i]; } return DAT_00a81054; }
#pragma code_seg()
