//@@block 006B91D0
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Sub873_006B91D0 { V16 V4 virtual int f50(); V1 V1 V1 virtual int f60(); V4 V1 virtual void f78(int); };
struct Zone873_006B91D0 { char pad[0x29]; char active; void UpdateSurrounding(int* c); int GetCap(); };
#pragma pack(push, 4)
struct LD873_006B91D0 {
    V4 V4 virtual __int64 f20();
    char pad[0x1c]; Sub873_006B91D0* sub; char pad2[0xc]; std::list<Zone873_006B91D0*> zones; char pad3[4]; __int64 target; int m40; int m44;
    void Record_006B91D0(unsigned int id, int v); void UpdateBudget_006B91D0(); void UpdateCapacity_006B91D0(); void Monthly();
};
#pragma pack(pop)
extern unsigned int g_cap873_006B91D0;
inline int Pos873_006B91D0(int v) { if (v < 0) v = 0; return v; }
inline int Clamp2_006B91D0(int c) { if (c < 0) return 0; if ((unsigned)c > g_cap873_006B91D0) return g_cap873_006B91D0; return c; }
__forceinline void Clamp873_006B91D0(int &c) { if (c < 0) c = 0; else if ((unsigned)c > g_cap873_006B91D0) c = g_cap873_006B91D0; }
#pragma code_seg(".text$006B91D0")
void LD873_006B91D0::Monthly()
{
    if (zones.empty())
    {
        Record_006B91D0(0x2a8c4696, m40);
        int a = sub->f60();
        if (a < 0)
            a = 0;
        int b = sub->f50();
        if (b < 0)
            b = 0;
        Record_006B91D0(0x2a8c4697, m44 + b + a);
        UpdateBudget_006B91D0();
        sub->f78(0);
        return;
    }
    std::list<Zone873_006B91D0*>::iterator it = zones.begin();
    std::list<Zone873_006B91D0*>::iterator end = zones.end();
    __int64 cur = f20();
    int c = Pos873_006B91D0(sub->f50());
    Clamp873_006B91D0(c);
    __int64 t = target;
    if (t > 0 && cur < t)
        c = (int)((double)cur / (double)t * c);
    int total = 0;
    for (; it != end; ++it)
    {
        Zone873_006B91D0* z = *it;
        z->UpdateSurrounding(&c);
        if (z->active)
            total += z->GetCap();
    }
    sub->f78(total);
    UpdateBudget_006B91D0();
    UpdateCapacity_006B91D0();
    Record_006B91D0(0x2a8c4696, m40);
    int a2 = sub->f60();
    if (a2 < 0)
        a2 = 0;
    int b2 = sub->f50();
    if (b2 < 0)
        b2 = 0;
    Record_006B91D0(0x2a8c4697, m44 + b2 + a2);
}
#pragma code_seg()
