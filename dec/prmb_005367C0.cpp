//@@block 005367C0
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Q536 { char pad[0x1c]; float a, b, c; };
struct A536 { char pad[0xd0]; float x, y, z; };
struct T536 {
    char pad[0x258];
    Q536 *q;
    float F(A536 *p);
};
#pragma code_seg(".text$005367C0")
float T536::F(A536 *p)
{
    float x = -p->x;
    float y = -p->y;
    float z = -p->z;
    float len = sqrt(x * x + y * y + z * z);
    if (len > 0.0f)
    {
        float s = 1.0f / len;
        x = s * x;
        float y_ip56 = y * s;
        z = s * z;
    }
    Q536 * c_16 = q;
    Q536 * c_28 = c_16;
    Q536 *qq = c_28;
    float t = (x * qq->a + y * qq->b + z * qq->c + 1.0f) * 0.5f;
    if (t <= 0.45f)
    {
        float fs_58 = t * 2.2222223f;
        return (fs_58 * 0.5f - 0.5f) * 0.015625f;
    }
    if (t <= 0.7f)
    {
        float fs_39 = (t - 0.45f) * 2.857143f;
        float fs_96 = fs_39 * 0.2f;
        return fs_96 * 0.015625f;
    }
    float fs_15 = (t - 0.7f) * 3.3333333f;
    return (0.2f - fs_15 * 0.2f) * 0.015625f;
}
#pragma code_seg()
