struct Lv79_0057F3D0 { void Start(float a, float b, float c, int d); };
extern char DAT_00b22bb9;
extern unsigned DAT_00b0a200;
struct Lava79_0057F3D0 { char p[0x10]; int f10, f14; char p2[0x28]; char f40; char p3[0xb]; Lv79_0057F3D0 *f4c; int f50; void Flow(); };
#pragma code_seg(".text$0057F3D0")
void Lava79_0057F3D0::Flow()
{
    if (DAT_00b22bb9 && !f40) {
        f50 = 0;
        f4c->Start((float)f10, (float)f14, (float)DAT_00b0a200, 1);
        f40 = 1;
    }
}
#pragma code_seg()
