#include <hash_set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float g_b227e0;
struct CsV3 {
    float x, y, z;
    __forceinline CsV3() { x = g_b227e0; y = g_b227e0; z = g_b227e0; }
};
struct CsOwner { char pad[0x28]; void *id; };
struct CsOcc {
    V4 V1 V1 V1 virtual void GetPos(CsV3 *);
    V16 V16 V16 virtual CsOwner *GetOwner(); V1 V1 virtual int GetType();
};
struct CsPtrHash { size_t operator()(CsOcc *p) const { return (size_t)p; } };
typedef std::hash_set<CsOcc *, CsPtrHash> CsSet;
struct CsAuto {
    V4 V1 V1 V1 virtual void GetPos(CsV3 *);
};
struct CsSrc {
    V16 V1 V1 virtual int Kind(); V1 virtual float Radius(); virtual float Limit();
};
struct CsMgr { V16 V16 V1 virtual void Done(CsSet *); };
extern CsMgr *g_csMgr;
float CsDist2(CsV3 *, CsV3 *);
struct CsSituation {
    char pad[0x9f4]; CsSrc *src; char p2[0xa48 - 0x9f8]; int status; CsAuto *automaton;
    char p3[0xa80 - 0xa50]; float timer;
    char Collect(int kind, CsSet *s);
    void Finish(int status);
    int Run(float dt);
};
// @place 0052BD30 ?Run@CsSituation@@QAEHM@Z
int CsSituation::Run(float dt)
{
    int st = status;
    if (src && automaton) {
        CsV3 pos;
        automaton->GetPos(&pos);
        CsSet set(100);
        Collect(src->Kind(), &set);
        float r = src->Radius();
        float r2 = r * r;
        CsV3 p;
        CsSet::const_iterator it;
        for (it = set.begin(); it != set.end(); ++it) {
            CsOcc *o = *it;
            if (o->GetType() == 0x34) {
              CsOwner *ow = o->GetOwner();
              if (ow->id == automaton) {
                o->GetPos(&p);
                p.y = pos.y;
                if (CsDist2(&p, &pos) <= r2) {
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
        g_csMgr->Done(&set);
    }
    Finish(st);
    return st;
}
// submitted: ploppable-llama; model claude-opus-5-5
