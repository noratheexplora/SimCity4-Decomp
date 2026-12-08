//@@block 00533090
#include <math.h>
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G30f_V3 { float x, y, z; };
struct G30f_Pick { V16 V16 V16 V4 V4 V4 virtual bool Pick(int, int, G30f_V3*, int, int); };
struct G30f_City { V64 V16 V4 V4 V4 V1 virtual int SizeX(); virtual int SizeZ(); };
extern G30f_Pick* g30f_pick;
extern G30f_City* g30f_city;
extern float g30f_init, g30f_maxd, g30f_one;
struct G30f_Veh { char p[0x9c]; float f9c; char pa0[0x174]; int f214, f218; float f21c, f220, f224; };
struct G30f_T {
    char p[0x40]; G30f_V3 pos;
    bool Base(G30f_Veh* v, int a);
    bool TranslatePlayerDriveCommands(G30f_Veh* v, int a);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00533090")
bool G30f_T::TranslatePlayerDriveCommands(G30f_Veh* v, int a)
{
    float maxd;
    if (v->f9c >= 0.0f)
    {
        G30f_V3 p;
        *(int*)&p.x = *(int*)&g30f_init;
        *(int*)&p.z = *(int*)&g30f_init;
        *(int*)&p.y = *(int*)&g30f_init;
        if (g30f_pick->Pick(v->f214, v->f218, &p, 1, 1))
        {
            float z;
            G30f_City* city = g30f_city;
            if (city)
            {
                float w = (float)(city->SizeX() << 4);
                {
                    G30f_City* c_169 = city;
                    float hz = (float)(c_169->SizeZ() << 4);
                    z = p.z;
                    if (p.x < 0.0f)
                    {
                        p.x = 0.0f;
                    }
                    else
                    {
                        if (p.x >= w)
                        {
                            p.x = w - 1.0f;
                        }
                    }
                    if (z < 0.0f)
                    {
                        z = 0.0f;
                    }
                    else
                    {
                        if (z >= hz)
                        {
                            z = hz - 1.0f;
                        }
                    }
                }
            }
            else
            {
                z = p.z;
            }
            G30f_V3 d;
            d.x = p.x - pos.x;
            maxd = g30f_maxd;
            d.y = p.y - pos.y;
            *W_addr(d.z) = z - pos.z;
            {
                float len = (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
                if (len > maxd)
                {
                    float inv = g30f_one / len;
                    d.x = d.x * inv;
                    d.y = d.y * inv;
                    d.z = d.z * inv;
                    G30f_V3 t;
                    t.x = d.x * maxd;
                    t.y = d.y * maxd;
                    t.z = d.z * maxd;
                    p.x = t.x + pos.x;
                    z = t.z + pos.z;
                    p.y = t.y + pos.y;
                }
            }
            v->f224 = z;
            *(int*)&v->f21c = *(int*)&p.x;
            *(int*)&v->f220 = *(int*)&p.y;
        }
    }
    return Base(v, a);
}
#pragma code_seg()
// submitted: wave24-c; model claude-opus-5-5
// fixes-bug: best draft initialises only p.x before Pick() and writes p.y/p.z=init after their use; the original stores g_init into p.x, p.z and p.y before the Pick call (005330C1-005330DD)
// improves: 00533090
