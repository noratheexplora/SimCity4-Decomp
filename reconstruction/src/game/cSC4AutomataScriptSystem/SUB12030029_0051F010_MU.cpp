//@@block 0051F010
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct AsPt_0051F010 { float x, y; AsPt_0051F010() {} AsPt_0051F010(float a, float b) : x(a), y(b) {} AsPt_0051F010(const AsPt_0051F010& o) : x(o.x), y(o.y) {} };
typedef std::vector<AsPt_0051F010> AsVec_0051F010;
struct AsLua_0051F010 {
  V4 V4 V1 V1 V1 virtual void f11(int);
  V4 V4 V1 V1 V1 virtual float f23(int);
};
extern char g_a80810_0051F010;
void FUN_0090cf63_0051F010(void*);
struct AsRef_0051F010 {
  AsLua_0051F010* l; void* vt; char* d; char p[0x10]; char done; char p1d[3];
  AsRef_0051F010(AsLua_0051F010*, int);
  char begin(); char next();
};
bool FUN_005fb6a0_0051F010(AsLua_0051F010*, const char*, int);
struct AsRC_0051F010 { void Set(const AsVec_0051F010&); };
struct AsCurve_0051F010 { char p[0x24]; AsRC_0051F010 m24; };
struct AsSys_0051F010 { char p[0x18]; AsLua_0051F010* m18; char ImportTimeOfDayCurve(int key, AsCurve_0051F010* curve); };
#pragma code_seg(".text$0051F010")
char AsSys_0051F010::ImportTimeOfDayCurve(int key, AsCurve_0051F010* curve)
{
    AsVec_0051F010 v;
    AsPt_0051F010 pt;
    AsLua_0051F010* L = m18;
    if (FUN_005fb6a0_0051F010(L, "time_of_day", key))
    {
        AsRef_0051F010 r(m18, -1);
        r.begin();
        while (!r.done)
        {
            pt.x = m18->f23(-2);
            pt.y = m18->f23(-1);
            AsVec_0051F010::iterator it;
            for (it = v.begin(); it != v.end(); ++it)
            {
                if (pt.x < it->x)
                {
                    v.insert(it, pt);
                    break;
                }
            }
            if (it == v.end())
                v.push_back(pt);
            r.next();
        }
        m18->f11(1);
        r.vt = &g_a80810_0051F010;
        if (r.d)
            FUN_0090cf63_0051F010(r.d);
    }
    else
    {
        pt.x = 0.0f;
        pt.y = 1.0f;
        v.push_back(pt);
        pt.x = 24.0f;
        v.push_back(pt);
    }
    curve->m24.Set(v);
    return 1;
}
#pragma code_seg()
// submitted: wave10-d; model claude-opus-5-5
