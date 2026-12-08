#include <string>
//@@block 006FA280
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct __declspec(novtable) ZIS_006FA280 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_006FA280 : public ZIS_006FA280, public std::string {
public:
    ZRS_006FA280(const char *src);
    virtual ~ZRS_006FA280() {}
    unsigned refCount;
};
struct PH854;
bool __cdecl GetPV854(PH854*, unsigned, int*);
bool __cdecl GetPVf854(PH854*, unsigned, float*);
bool __cdecl SetPV854(PH854*, unsigned, int);
struct Occ854 { V4 V1 V1 virtual PH854* GetProps(); };
struct Curve854 { float GetOutputValue(float); };
struct Rnd854 { double Uniform(double lo, double hi); };
struct Info854 { char pad[0xc]; unsigned dur; float thr; char pad2[0x10]; Curve854 curve; char pad3[0x5c - 0x25]; unsigned type; };
struct S3854 { V16 V4 V4 V1 V1 virtual unsigned Now(); };
struct S2854 { V4 V1 V1 V1 virtual S3854* G(); };
struct S1854 { V16 V16 V16 V1 V1 virtual S2854* F(); };
struct Msg854 { V4 V4 V1 V1 virtual void A(ZRS_006FA280*, Occ854*, int); V1 virtual void B(ZRS_006FA280*, Occ854*); };
struct Mgr854 { V16 V16 V4 V4 V4 V1 V1 V1 virtual Msg854* Get(); };
extern float g_b0d440;
extern float g_b4af90;
extern const char* g_b0d438;
extern const char* g_b0d43c;
extern Mgr854* g_b43cec;
struct Sim854 {
  char pad[0x18];
  S1854* x18;
  char pad2[0xb8 - 0x1c];
  Rnd854 rnd;
  bool UpdateStrikingState(Occ854* o, Info854* info, unsigned propA, unsigned propB);
};
#pragma code_seg(".text$006FA280")
bool Sim854::UpdateStrikingState(Occ854* o, Info854* info, unsigned propA, unsigned propB)
{
    unsigned now = x18->F()->G()->Now();
    int start = 0;
    GetPV854(o->GetProps(), 0xeaa69f83, &start);
    int nv = start;
    if (start) {
        float def = g_b0d440;
        float v;
        float r = GetPVf854(o->GetProps(), propA, &v) ? v : def;
        if (now - start > info->dur)
            nv = 0;
        else if (r >= info->thr)
            nv = 0;
    } else {
        float def = g_b4af90;
        float v;
        float r = GetPVf854(o->GetProps(), propB, &v) ? v : def;
        float p = info->curve.GetOutputValue(r * 100.0f);
        if (rnd.Uniform(0.0, 100.0) < p)
            nv = now;
    }
    if (nv != start) {
        SetPV854(o->GetProps(), 0xeaa69f83, nv);
        Msg854* m = g_b43cec->Get();
        if (m) {
            ZRS_006FA280 s(info->type == 0x77accd2 ? g_b0d438 : g_b0d43c);
            if (nv)
                m->A(&s, o, 0);
            else
                m->B(&s, o);
        }
        return true;
    }
    return false;
}
// submitted: wave21-b; model claude-opus-5-5
// improves: 006FA280
