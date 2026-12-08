//@@block 00747510
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)
extern float g_b4d5ec;
extern float g_b4d5e8;
extern float g_b0d800;
bool Fn740500();
bool Fn745920();
struct TFn { void* f; int adj; __forceinline TFn(void* a) : f(a), adj(0) {} };
struct Ter {
    char pad[0xf4]; int fF4;
    bool Check(float* q);
    bool Compute(float* q, TFn f, float t);
    bool StartFlood(float x, float y, float ang);
};
#pragma code_seg(".text$00747510")
bool Ter::StartFlood(float x, float y, float ang)
{
    float q[8];
    float s;
    if (fF4)
    {
        float len = g_b4d5ec;
        float hw = g_b0d800 * 0.5f;
        float pa = ang + 1.5707964f;
        float ox = (float)((float)cos(pa) * hw);
        float oy = (float)((float)sin(pa) * hw);
        q[0] = ox + x;
        q[1] = oy + y;
        q[6] = x - ox;
        q[7] = y - oy;
        double da = ang;
        float c = (float)cos(da);
        float ex = c * len + x;
        s = (float)sin(da);
        float ey = s * len + y;
        q[2] = ex + ox;
        q[3] = oy + ey;
        q[4] = ex - ox;
        q[5] = ey - oy;
        if (Check(q) && Compute(q, TFn((void*)Fn740500), 0.8f))
        {
            ang = g_b4d5e8;
            float x2 = c * ang + x;
            float y2 = s * ang + y;
            q[0] = ox + x2;
            q[1] = y2 + oy;
            q[6] = x2 - ox;
            q[7] = y2 - oy;
            if (Check(q))
                return Compute(q, TFn((void*)Fn745920), 0.1f);
        }
    }
    return false;
}
#pragma code_seg()
