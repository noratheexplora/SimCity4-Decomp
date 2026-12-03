//@@block 0058E580
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Spd_0058E580 { V16 V16 virtual float f32(); };
struct V3_E58_0058E580 { float x, y, z; V3_E58_0058E580(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Win { V16 V16 V1 virtual void f33(int*,int*); };
struct WinPtr_0058E580 { Win* p; WinPtr_0058E580() : p(0) {} ~WinPtr_0058E580(); Win* operator->() const { return p; } };
struct Fac_0058E580 { V4 V1 virtual void f5(unsigned,int,WinPtr_0058E580*); };
Fac_0058E580* __cdecl FUN_008793ec_0058E580();
struct Vp_0058E580 { char FUN_007f9080(int,int,V3_E58_0058E580*,V3_E58_0058E580*); };
extern Spd_0058E580* DAT_00b43d5c_0058E580;
extern Vp_0058E580* DAT_00b43dd8_0058E580;
extern float DAT_00b22c5c_0058E580;
struct Sub_0058E580 { V4 virtual void f4(float); };
struct Eff_0058E580 {
    V4 V1 virtual char f5();
    V4 V1 virtual void f11(int,V3_E58_0058E580*,int);
    Sub_0058E580 s;
    char p0[0x20];
    unsigned b0 : 5;
    unsigned b5 : 1;
    bool B5() const { return b5; }
};
#include <vector>
struct EfMgr_0058E580 {
    char p0[0x1b8];
    unsigned ticks;
    float time;
    char p1[0xb94 - 0x1c0];
    std::vector<Eff_0058E580*> arr;
    char p2[0xbac - 0xba0];
    std::vector<int> list;
    void Tick(unsigned);
};
#pragma code_seg(".text$0058E580")
void EfMgr_0058E580::Tick(unsigned dt)
{
    if (DAT_00b43d5c_0058E580)
        dt = (unsigned)(DAT_00b43d5c_0058E580->f32() * (float)dt);
    ticks += dt;
    time = (float)((double)ticks * 1e-06);
    WinPtr_0058E580 win;
    Fac_0058E580* f = FUN_008793ec_0058E580();
    if (f)
        f->f5(0xa417445e, 0x5a4, &win);
    V3_E58_0058E580 A(DAT_00b22c5c_0058E580, DAT_00b22c5c_0058E580, DAT_00b22c5c_0058E580);
    V3_E58_0058E580 B(DAT_00b22c5c_0058E580, DAT_00b22c5c_0058E580, DAT_00b22c5c_0058E580);
    int x, y;
    win->f33(&x, &y);
    DAT_00b43dd8_0058E580->FUN_007f9080(x, y, &A, &B);
    for (unsigned i = 0; i < list.size(); i++)
    {
        int idx = list[i];
        if (arr[idx]->f5())
        {
            if (arr[idx]->B5())
                arr[idx]->f11(9, &A, 2);
            arr[idx]->s.f4((float)((double)dt * 1e-06));
        }
    }
}
#pragma code_seg()
