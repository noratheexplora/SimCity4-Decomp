//@@block 004FF840
extern float DAT_00a81054, DAT_00b098f4, DAT_00a8c950, DAT_00a94994, DAT_00a880d8;
extern "C" double sin(double);
extern "C" double cos(double);
extern "C" double sqrt(double);
extern "C" double fabs(double);
#pragma intrinsic(sqrt, fabs)
struct Mx_f840 { char f0, f1; float m[9]; float v[3]; float w; };
struct Phys_f840 {
    char p0[0x24c]; float f24c; char p1[4]; float f254; float f258; char p2[0x274 - 0x25c]; float f274; char p3[0x31c - 0x278]; float f31c;
    void FUN_004fe850(float *, float *, float *, float *);
    void FUN_004fe050(float *, float *, float *, Mx_f840 *, float);
    float FUN_004ff840();
};
#pragma code_seg(".text$004FF840")
float Phys_f840::FUN_004ff840()
{
    float z = 0;
    float A[6];
    A[0] = 1;
    A[1] = 0;
    A[2] = 0;
    A[3] = 1;
    A[4] = 1;
    A[5] = 0;
    bool done = false;
    int i = 100;
    float sn = (float)sin(f274);
    float cs = (float)cos(f274);
    float r = f254;
    float p[3];
    p[1] = sn * r;
    p[0] = DAT_00a81054 * r;
    p[2] = cs * r;
    float o[3];
    do
    {
        if (--i < 0)
        {
            break;
        }
        FUN_004fe850(o, p, &z, A);
        float t = DAT_00b098f4 / f24c;
        float a = o[0] * t;
        float b = o[1] * t;
        float c = o[2] * t;
        float n[3];
        n[0] = a * DAT_00a8c950 + p[0];
        n[1] = b * DAT_00a8c950 + p[1];
        n[2] = c * DAT_00a8c950 + p[2];
        float len2 = n[2] * n[2] + n[1] * n[1] + n[0] * n[0];
        float s = (float)sqrt(len2);
        float sc;
        if (s < DAT_00a94994)
        {
            if (len2 > DAT_00a81054)
            {
                sc = DAT_00a81054 / (float)sqrt(len2);
                scale:
                n[1] *= sc;
                n[0] *= sc;
                n[2] *= sc;
            }
        }
        else
        {
            if (f258 < s && len2 > DAT_00a81054)
            {
                sc = f258 / (float)sqrt(len2);
                goto scale;
            }
        }
        if (DAT_00a880d8 > fabs(n[1] - p[1]))
        {
            done = true;
        }
        Mx_f840 m;
        m.f0 = 0;
        m.f1 = 0;
        m.m[0] = 1;
        m.m[1] = 0;
        m.m[2] = 0;
        m.m[3] = 0;
        m.m[4] = 1;
        m.m[5] = 0;
        m.m[6] = 0;
        m.m[7] = 0;
        m.m[8] = 1;
        m.v[0] = 0;
        m.v[1] = 0;
        m.v[2] = 0;
        m.w = 1;
        Mx_f840 * a_22 = &m;
        FUN_004fe050(p, &z, A, a_22, 0.1f);
        p[0] = n[0];
        p[1] = n[1];
        p[2] = n[2];
    }
    while (!done);
    return (float)fabs(p[1] / p[1]);
}
#pragma code_seg()




