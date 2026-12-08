#include <math.h>
#pragma intrinsic(sqrt)
extern float DAT_00b4e1f8;
extern const float DAT_00b0dc20;
struct G221P_007C5000 { float x, y; };
struct G221V_007C5000 { float x, y, z; };
struct G221_007C5000 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual bool Fire(G221V_007C5000* o, G221V_007C5000* d, int a, int b, int c);
    char pad[0x88 - 4]; int f88; char pad2[0x198 - 0x8c]; int f198;
    bool Pick(int a, int b, int p4, int p5, int p6);
};
bool __stdcall G221Q_00800340(G221P_007C5000* pt, G221V_007C5000* o, G221V_007C5000* d);
#pragma code_seg(".text$007C5000")
bool G221_007C5000::Pick(int a, int b, int p4, int p5, int p6)
{
    bool r = false;
    if ((f88))
    {
        if ((f198))
        {
            G221P_007C5000 pt;
            G221V_007C5000 d, o;
            pt.x = (float)a;
            o.x = DAT_00b4e1f8;
            if (G221Q_00800340(&pt, &o, &d))
            {
                float s = 1.0f / (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
                d.x *= s;
                d.y *= s;
                d.z *= s;
                G221V_007C5000* c_62 = (&d);
                r = Fire(&o, c_62, p4, p5, p6);
            }
            o.z = DAT_00b4e1f8;
            d.y = DAT_00b4e1f8;
            o.y = DAT_00b4e1f8;
            pt.y = (float)b;
            d.z = DAT_00b4e1f8;
            d.x = DAT_00b4e1f8;
        }
    }
    return r;
}
#pragma code_seg()
