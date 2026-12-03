struct Vec3_4FD_004FD640 { float x, y, z; Vec3_4FD_004FD640 &operator=(const Vec3_4FD_004FD640 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct I4FD_004FD640 { virtual void v0_004FD640(); virtual void v1_004FD640(); virtual void v2_004FD640(); virtual void v3(); virtual void v4(); virtual void Set(int); };
I4FD_004FD640 *FUN_00602640_004FD640(); // 0x602640
extern float g_a94498_4FD, g_a94494_4FD_004FD640;
struct O4FD_004FD640 {
    int f0, type; char p8[0x30 - 8];
    int f30; float f34; char p38[0x144 - 0x38];
    float f144; char p148[0x178 - 0x148];
    int f178; char p17c[0x1ac - 0x17c];
    float f1ac;
};
struct A4FD_004FD640 {
    char p0[0x4c]; Vec3_4FD_004FD640 pos; char p58[0x1ec - 0x58];
    int f1ec; char p1f0[0x228 - 0x1f0];
    bool f228; char p229[0x2a8 - 0x229];
    int f2a8, f2ac; char p2b0[0x2ec - 0x2b0];
    int f2ec; char p2f0[0x2fc - 0x2f0];
    int f2fc; char p300[0x338 - 0x300];
    Vec3_4FD_004FD640 v338;
    char Enter_4fa7d0_004FD640(O4FD_004FD640 *); // 0x4fa7d0
    void Load_4fcca0_004FD640(); // 0x4fcca0
    char F(O4FD_004FD640 *o);
};
#pragma code_seg(".text$004FD640")
char A4FD_004FD640::F(O4FD_004FD640 *o)
{
    char r = Enter_4fa7d0_004FD640(o);
    if (o && o->type == 0x10) {
        Load_4fcca0_004FD640();
        o->f30 = 0;
        o->f34 = 1.0f;
        o->f144 = g_a94498_4FD;
        o->f178 = 0;
        o->f1ac = g_a94494_4FD_004FD640;
        if (f1ec)
            FUN_00602640_004FD640()->Set(8);
    } else {
        f2a8 = 0;
        f2ac = 0;
        f2fc = 0;
        f2ec = 0;
    }
    if (o && o->type == 0x39)
        v338 = pos;
    f228 = false;
    return r;
}
#pragma code_seg()
