//@@block 005671D0
extern "C" double __cdecl tan(double);
extern "C" double __cdecl atan(double);
#pragma intrinsic(tan, atan)
struct Cm { char pad[0x35c]; float a35c, a360; char pad2[0x3bc - 0x364]; float a3bc, a3c0; char pad3[0xdac - 0x3c4]; int dac; float Fn(float *p); };
#pragma code_seg(".text$005671D0")
float Cm::Fn(float *p)
{
    static float k1 = -(*(float *)0xb0a150 * 0.5f);
    static float k2 = (float)tan(*(float *)0xb0a150 * 1.5707964f);
    static float k3 = (float)tan(k1 * 1.5707964f);
    float * c_91 = p;
    float * c_14 = c_91;
    float * c_13 = c_14;
    float lo = a35c;
    float hi = a360;
    float v = *c_13;
    float t;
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
        t *= k2;
        t /= a360;
    }
    else
    {
        t *= k3;
        t /= a35c;
    }
    t = (float)atan(t);
    t = t * 0.63661975f;
    if (t > 0.0f)
    {
        t *= a3c0;
        t /= *(float *)0xb0a150;
    }
    else
    {
        t *= a3bc;
        t /= k1;
    }
    float h2 = a3c0;
    float l2 = a3bc;
    if (t < l2)
    {
        return l2;
    }
    if (t > h2)
    {
        return h2;
    }
    return t;
}
#pragma code_seg()




