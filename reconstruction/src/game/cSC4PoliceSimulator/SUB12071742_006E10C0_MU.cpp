#include <list>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Curve18_006E10C0 { float GetOutputValue(float); };
struct Pct18_006E10C0 { float f; };
extern Pct18_006E10C0 DAT_00b49b64_006E10C0;
struct C18_006E10C0 {
    V16 V16 V1 virtual bool Has_006E10C0(void*);
    V1 V1 virtual void Get36_006E10C0(float*);
    char p[0xdc - 4]; int cnt; char p2[0x148 - 0xe0]; Curve18_006E10C0 curve; char p3[0x164 - 0x149]; std::list<void*> lst;
    Pct18_006E10C0 F(void* o);
};
#pragma code_seg(".text$006E10C0")
Pct18_006E10C0 C18_006E10C0::F(void* o)
{
    Pct18_006E10C0 r = DAT_00b49b64_006E10C0;
    if (o && Has_006E10C0(o) && cnt > 0)
    {
        std::list<void*>::iterator it = std::find(lst.begin(), lst.end(), o);
        if (it != lst.end())
        {
            r = DAT_00b49b64_006E10C0;
        }
        else
        {
            float& v = *(float*)&o;
            Get36_006E10C0(&v);
            r.f = curve.GetOutputValue(v * 100.0f) * 0.01f;
        }
    }
    return r;
}
#pragma code_seg()
// submitted: l2-a; model claude-fable-5-2
