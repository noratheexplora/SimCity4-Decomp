extern const float DAT_00a84d2c;
struct G39P { char pad[0x28]; float sx; float sy; void F(int x, int y, float *ox, float *oy); };
#pragma code_seg(".text$0045E7C0")
void G39P::F(int x, int y, float *ox, float *oy) { *ox = ((float)x + DAT_00a84d2c) * sx; *oy = ((float)y + DAT_00a84d2c) * sy; }
#pragma code_seg()
