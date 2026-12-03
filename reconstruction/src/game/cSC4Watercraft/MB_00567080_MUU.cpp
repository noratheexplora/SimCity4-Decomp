//@@block 00567080
extern "C" double __cdecl tan(double);
extern "C" double __cdecl atan(double);
#pragma intrinsic(tan, atan)
struct Cm_00567080_00567080 { char pad[0x35c]; float a35c, a360; char pad2[0x3bc - 0x364]; float a3bc, a3c0; char pad3[0xdac - 0x3c4]; int dac; float Fn(float *p); };
#pragma code_seg(".text$00567080")
float Cm_00567080_00567080::Fn(float *p)
{
    static float k1 = -(*(float *)0xb0a14c * 0.5f);
    double a_482 = *(float *)0xb0a14c * 1.5707964f;
    static float k2 = (float)tan(a_482);
    double a_3 = k1 * 1.5707964f;
    static float k3 = (float)atan(a_3);
    float * c_265 = p;
    float * c_247 = c_265;
    float lo = a3bc;
    float hi;
    hi = a3c0;
    float t;
    float v = *c_247;
    if (v < lo)
    {
        t = lo;
    }
    else
    {
        if (v > hi)
        {
            t = hi;
        }
        else
        {
            t = v;
        }
    }
    if (t > 0.0f)
    {
        t *= *(float *)0xb0a14c;
        t /= a3c0;
    }
    else
    {
        t *= k1;
        t /= a3bc;
    }
    t = t * 1.5707964f;
    t = dac == 2 ? (float)tan(t) : (float)atan(t);
    if (t > 0.0f)
    {
        t *= a360;
        t /= k2;
    }
    else
    {
        t *= a35c;
        t /= k3;
    }
    float h2 = a360;
    float l2 = a35c;
    if (t < l2)
    {
        return l2;
    }
    if (t > h2)
    {
        return h2;
    }
    else
    {
        return t;
    }
}
#pragma code_seg()




