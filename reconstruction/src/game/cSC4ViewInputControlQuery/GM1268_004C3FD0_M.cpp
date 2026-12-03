//@@block 004C3FD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V4C { float x, y, z; };
struct Info4C { unsigned num; unsigned u; unsigned c; unsigned den; unsigned e; };
struct Occ4C { V4 V4 virtual void GetPos(V4C* p); };
struct Cec4C { V64 V16 V4 V4 V4 V1 V1 V1 virtual void W2C(float x, float z, int* cx, int* cz); };
struct Da84C { V16 V16 V1 V1 V1 virtual bool Get(int cx, int cz, Info4C* out); };
extern Cec4C* g_b43cec;
extern Da84C* g_b43da8;
char __cdecl SetPerf4C(int a, int b, float v);
#pragma code_seg(".text$004C3FD0")
char __cdecl F4C3FD0(int a1, int a2, char flag, Occ4C* o)
{
    if (flag != 0)
    {
        V4C pos;
        Info4C info;
        info.c = 0;
        o->GetPos(&pos);
        int cz, cx;
        g_b43cec->W2C(pos.x, pos.z, &cx, &cz);
        float r;
        r = 0;
        if (g_b43da8->Get(cx, cz, &info) && info.num != 0)
        {
            if (info.den == 0 || (r = (float)info.num / (float)info.den) > 1.0f)
            {
                r = 1.0f;
            }
        }
        return SetPerf4C(a1, a2, r);
    }
    else
    {
        return 1;
    }
}
#pragma code_seg()












