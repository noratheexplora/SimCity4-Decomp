#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void FUN_0090cf63_006FC860(void *);
struct Obj_6FC_006FC860 { V1 V1 virtual void rel(); };
struct Mgr_6FC_006FC860 { V1 V1 V1 virtual char q(unsigned *, unsigned, Obj_6FC_006FC860 **, int, int); };
extern Mgr_6FC_006FC860 *DAT_00b43ca8_006FC860;
extern float DAT_00b4af90_006FC860;
struct P2_6FC_006FC860 { float a, b; P2_6FC_006FC860() {} P2_6FC_006FC860(const P2_6FC_006FC860 &o) : a(o.a), b(o.b) {} };
typedef std::vector<P2_6FC_006FC860> VP2_6FC_006FC860;
struct Curve_6FC_006FC860 {
    void *a; char pad[12];
    ~Curve_6FC_006FC860() { if (a) FUN_0090cf63_006FC860(a); }
    void FUN_007d0410();
    void FUN_005f4480(VP2_6FC_006FC860 *);
    char FUN_005f4700(unsigned *, unsigned);
    float FUN_005f4250(float);
};
struct S006FC860_006FC860 { V16 V16 V1 V1 virtual unsigned char f(); float *F(float *out); };
#pragma code_seg(".text$006FC860")
float *S006FC860_006FC860::F(float *out)
{
    Obj_6FC_006FC860 *o;
    unsigned g[3];
    g[0] = 0x6534284a;
    g[1] = 0xe7e2c2db;
    g[2] = 0x69189c84;
    if (DAT_00b43ca8_006FC860->q(g, 0xa52160f5, &o, 0, 0))
    {
        Curve_6FC_006FC860 m;
        m.FUN_007d0410();
        VP2_6FC_006FC860 vp;
        {
            P2_6FC_006FC860 p;
            p.a = 0.0f;
            p.b = 0.0f;
            vp.push_back(p);
            p.a = 200.0f;
            p.b = 100.0f;
            vp.push_back(p);
        }
        m.FUN_005f4480(&vp);
        m.FUN_005f4700(g, 0x4941a92b);
        unsigned char v = f();
        o->rel();
        float r = m.FUN_005f4250((float)(int)v);
        *out = r * 0.01f;
        return out;
    }
    *(int *)out = *(int *)&DAT_00b4af90_006FC860;
    return out;
}
#pragma code_seg()
