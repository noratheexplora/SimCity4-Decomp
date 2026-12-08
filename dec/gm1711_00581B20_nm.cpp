// NM 00581B20: frame 0x24 fixed (three float[3] arrays dd/rr/t instead of scalars); remains dot-product order + fst/fstp of dz (186B vs 182B); diff 15 lines -> 12 (frame lines gone)
//@@block 00581B20
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Q581 { char pad[0x14]; float r; };
struct B581 {
    char pad0[0x10];
    Q581 *q;
    float v0, v1, v2;
    char pad1[0x22 - 0x20];
    char flag;
    char F(int t, float *p, int u);
};
#pragma code_seg(".text$00581B20")
char B581::F(int t, float *p, int u)
{
    if (t != 0xe)
    {
        return 0;
    }
    Q581 *qq = q;
    if (qq->r > 0.0f)
    {
        float dd[3], rr[3], t[3];
        dd[0] = p[0] - v0;
        dd[1] = p[1] - v1;
        dd[2] = p[2] - v2;
        float d = -(dd[2] * p[5] + dd[1] * p[4] + dd[0] * p[3]);
        t[0] = d * p[3];
        t[1] = d * p[4];
        t[2] = d * p[5];
        rr[0] = t[0] + dd[0];
        rr[1] = t[1] + dd[1];
        rr[2] = t[2] + dd[2];
        float len = (float)sqrt(rr[0] * rr[0] + rr[1] * rr[1] + rr[2] * rr[2]);
        if (len < qq->r)
        {
            flag = 1;
        }
    }
    return 1;
}
#pragma code_seg()
