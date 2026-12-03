struct G128R_007A98E0 { float F_0091372E(); int I_009136CA(int lo, int hi); };
struct G128O_007A98E0 { float x, y, z, w; int i; unsigned char b; };
extern const float DAT_00ab7e10;
extern const double DAT_00a80ab0;
extern const double DAT_00ab3ad0;
struct G128C_007A98E0 {
  char pad[0xf8]; float f0, f1, f2, f3, f4, f5; unsigned char b0, b1; char p2[0x128 - 0x112]; G128R_007A98E0 rng;
  void Init(G128O_007A98E0 *o);
};
#pragma code_seg(".text$007A98E0")
void G128C_007A98E0::Init(G128O_007A98E0 *o)
{
    o->x = f0 - DAT_00ab7e10;
    o->y = rng.F_0091372E() * (f3 - f1) + (f1 - DAT_00ab7e10);
    float t = (float)((rng.F_0091372E() + DAT_00a80ab0) * DAT_00ab3ad0);
    o->z = t * f4;
    o->w = t * f5;
    o->i = rng.I_009136CA(0, 4);
    o->b = (unsigned char)rng.I_009136CA(b0, b1);
}
#pragma code_seg()
