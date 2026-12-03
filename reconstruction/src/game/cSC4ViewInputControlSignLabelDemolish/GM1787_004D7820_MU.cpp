//@@block 004D7820
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw_004D7820 { T v; W_prmw_004D7820() {} W_prmw_004D7820(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004D7820 &operator=(T x) { v = x; return *this; } };
struct G1017d_Unk_004D7820 { virtual bool QI(unsigned long id, void* out); virtual void AddRef(); virtual void Release(); virtual G1017d_Unk_004D7820* Get0c(); };
struct G1017d_Ctl_004D7820 {
    V16 V16 V16 V4 V4 V4 virtual bool PickPos(int x, int y, float* pos, int, int);
    V4 virtual bool PickObj(int x, int y, int f28, G1017d_Unk_004D7820** out);
};
struct G1017d_OccMgr_004D7820 { V16 V4 V4 V4 virtual void GetAt(G1017d_Unk_004D7820** out, float x, float z, int f28); };
extern G1017d_Ctl_004D7820* g1017d_b43dd0_004D7820;
extern G1017d_OccMgr_004D7820* g1017d_b43d0c_004D7820;
extern float g1017d_b2191c_004D7820;
struct G1017d_Sel_004D7820 { char pad[0x28]; int f28; G1017d_Unk_004D7820* Pick(int x, int y); };
#include "cRZAutoRefCount.h"
#pragma code_seg(".text$004D7820")
G1017d_Unk_004D7820* G1017d_Sel_004D7820::Pick(int x, int y)
{
    cRZAutoRefCount<G1017d_Unk_004D7820> r;
    G1017d_Unk_004D7820* v = 0;
    int k = f28;
    if (g1017d_b43dd0_004D7820->PickObj(x, y, k, &v))
    {
        G1017d_Unk_004D7820* t = v->Get0c();
        t->QI(0xe9793a65, r.AsPPVoid());
        v->Release();
    }
    if (!r)
    {
        float pos[3];
        pos[0] = g1017d_b2191c_004D7820;
        pos[1] = g1017d_b2191c_004D7820;
        pos[2] = g1017d_b2191c_004D7820;
        if (g1017d_b43dd0_004D7820->PickPos(x, y, pos, 0, 1))
        {
            cRZAutoRefCount<G1017d_Unk_004D7820> o;
            g1017d_b43d0c_004D7820->GetAt(&o.p, pos[0], pos[2], f28);
            if (o)
                o->QI(0xe9793a65, r.AsPPVoid());
        }
    }
    return r;
}
#pragma code_seg()
