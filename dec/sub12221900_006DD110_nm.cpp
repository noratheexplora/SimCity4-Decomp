#include <vector>
#include <list>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct P4_838 { V4 V4 V1 V1 virtual void Set(int); virtual void Clr(int); virtual unsigned Flags(); V16 V16 V4 V4 V4 V1 V1 virtual void GetXZ(int *, int *); };
void Shuffle_006db010(P4_838 **b, P4_838 **e);
struct A4_838 { virtual void a0(); int x; };
struct B4_838 { V4 V1 V1 virtual void Apply(int, int); };
struct D4_838 : A4_838, B4_838 {};
struct S4_838 { V4 V1 V1 V1 virtual B4_838 *Get(unsigned); };
struct G4_838 { V64 V4 V4 virtual S4_838 *s72(); };
struct Curve4_838 { float Eval(float); };
struct Rnd4_838 { unsigned Range(unsigned, unsigned); };
struct PVec838 : std::vector<P4_838*> { void resize(size_type n, P4_838* const& v); };
struct Sim4_838 {
    char pad0[0x18];
    G4_838 *f18;
    char pad1c[0x2c - 0x1c];
    Rnd4_838 *f2c;
    char pad30[0x170 - 0x30];
    std::list<P4_838*> pipes;
    unsigned count;
    unsigned active;
    int f17c;
    float f180;
    float f184;
    char pad188[0x1b0 - 0x188];
    Curve4_838 curve;
    void ApplyPipeFunding(float *pf);
};
#pragma code_seg(".text$006DD110")
#define BEG b
void Sim4_838::ApplyPipeFunding(float *pf)
{
    float v = curve.Eval(*pf * 100.0f);
    v = f180 - v;
    f180 = v;
    if (v > 1.0f)
    {
        f180 = 1.0f;
    }
    else
    {
        if (v < 0.0f || count == 0)
        {
            f180 = 0.0f;
        }
    }
    unsigned cnt = (unsigned)(count * f180);
    unsigned r = f2c->Range(0, (unsigned)((int)cnt * f184 * 2.0f));
    if (cnt != active || r > 0)
    {
        PVec838 vec;
        vec.resize(count, 0);
        P4_838 **b = vec.begin();
        std::copy(pipes.begin(), pipes.end(), b);
        P4_838 **e = vec.end();
        Shuffle_006db010(b, e);
        if (cnt > active)
        {
            for (P4_838 **p = BEG; p != e; ++p)
            {
                if (cnt <= active)
                {
                    break;
                }
                P4_838 *o = *p;
                if (!(o->Flags() & 0x10000))
                {
                    o->Set(0x10000);
                    active++;
                }
            }
        }
        else
        {
            if (cnt < active)
            {
                for (P4_838 **p = BEG; p != e; ++p)
                {
                    if (cnt >= active)
                    {
                        break;
                    }
                    if ((*p)->Flags() & 0x10000)
                    {
                        (*p)->Clr(0x10000);
                        active--;
                    }
                }
            }
        }
        if (r > 0)
        {
            for (; e != vec.begin();)
            {
                if (r <= 0)
                {
                    break;
                }
                P4_838 *o = *--e;
                if ((o->Flags() & 0x10000) && !(o->Flags() & 0x20000))
                {
                    D4_838 *d = static_cast<D4_838 *>(f18->s72()->Get(0x4a1332e8));
                    if (d)
                    {
                        int x, z;
                        o->GetXZ(&x, &z);
                        d->Apply(x, z);
                    }
                    o->Set(0x20000);
                    f17c++;
                    --r;
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
// improves: 006DD110
