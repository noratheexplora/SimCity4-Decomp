// @place 0052BD30 ?Run@CsSituation_0052BD30@@QAEHM@Z
#include <hash_set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float g_b227e0_0052BD30;
struct CsV3_0052BD30 {
    float x, y, z;
    __forceinline CsV3_0052BD30() { x = g_b227e0_0052BD30; y = g_b227e0_0052BD30; z = g_b227e0_0052BD30; }
};
struct CsOwner_0052BD30 { char pad[0x28]; void *id; };
struct CsOcc_0052BD30 {
    V4 V1 V1 V1 virtual void GetPos(CsV3_0052BD30 *);
    V16 V16 V16 virtual CsOwner_0052BD30 *GetOwner(); V1 V1 virtual int GetType();
};
struct CsPtrHash_0052BD30 { size_t operator()(CsOcc_0052BD30 *p) const { return (size_t)p; } };
typedef std::hash_set<CsOcc_0052BD30 *, CsPtrHash_0052BD30> CsSet_0052BD30;
struct CsAuto_0052BD30 {
    V4 V1 V1 V1 virtual void GetPos(CsV3_0052BD30 *);
};
struct CsSrc_0052BD30 {
    V16 V1 V1 virtual int Kind(); V1 virtual float Radius(); virtual float Limit();
};
struct CsMgr_0052BD30 { V16 V16 V1 virtual void Done(CsSet_0052BD30 *); };
extern CsMgr_0052BD30 *g_csMgr_0052BD30;
float CsDist2_0052BD30(CsV3_0052BD30 *, CsV3_0052BD30 *);
struct CsSituation_0052BD30 {
    char pad[0x9f4]; CsSrc_0052BD30 *src; char p2[0xa48 - 0x9f8]; int status; CsAuto_0052BD30 *automaton;
    char p3[0xa80 - 0xa50]; float timer;
    char Collect_0052BD30(int kind, CsSet_0052BD30 *s);
    void Finish(int status);
    int Run(float dt);
};

int CsSituation_0052BD30::Run(float dt)
{
    int st = status;
    if (src && automaton) {
        CsV3_0052BD30 pos;
        automaton->GetPos(&pos);
        CsSet_0052BD30 set(100);
        Collect_0052BD30(src->Kind(), &set);
        float r = src->Radius();
        float r2 = r * r;
        CsV3_0052BD30 p;
        CsSet_0052BD30::const_iterator it;
        for (it = set.begin(); it != set.end(); ++it) {
            CsOcc_0052BD30 *o = *it;
            if (o->GetType() == 0x34) {
              CsOwner_0052BD30 *ow = o->GetOwner();
              if (ow->id == automaton) {
                o->GetPos(&p);
                p.y = pos.y;
                if (CsDist2_0052BD30(&p, &pos) <= r2) {
                    timer += dt;
                    dt = timer * 0.001f;
                    if (src->Limit() <= dt)
                        st = 2;
                    goto done;
                }
              }
            }
        }
        timer = 0;
done:
        g_csMgr_0052BD30->Done(&set);
    }
    Finish(st);
    return st;
}
// submitted: ploppable-llama; model claude-opus-5-5
