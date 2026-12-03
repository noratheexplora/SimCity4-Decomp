//@@block 00649820
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern const float DAT_00a81054;
struct LI64 {
    int m0, m4, m8, mc;
    float sx, sy;
    void FUN_00649820(int x, int y, float dx, float dy, int z);
};
#pragma code_seg(".text$00649820")
void LI64::FUN_00649820(int x, int y, float dx, float dy, int z)
{
    float ax = (float)fabs(dx);
    float ay = (float)fabs(dy);
    if (ax > ay) {
        sx = 1.0f;
        sy = ay / ax;
    } else {
        if (ay == DAT_00a81054) *(int*)&sx = 0;
        else sx = ax / ay;
        sy = 1.0f;
    }
    if (dx < DAT_00a81054) sx = -sx;
    if (dy < DAT_00a81054) sy = -sy;
    m0 = z;
    m4 = 0;
    m8 = x;
    mc = y;
}
#pragma code_seg()


