//@@block 00576490
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void FUN_0090cf63(void *p);
struct cRZString6490 { int vt; char *p; int pad[3]; cRZString6490(const char *s); __forceinline ~cRZString6490() { vt = 0xa80810; if (p) FUN_0090cf63(p); } };
struct Vec3 { float x; float y; float z; };
struct Pt { float x; float z; };
struct Terrain { V4 V4 V4 V1 virtual float Height(float x, float z); };
struct Rep { V1 virtual void AddRef(); };
struct RepMgr { V4 V1 virtual Rep *Create(int n, cRZString6490 *name, Vec3 *pos); };
struct World { V16 V16 V4 V4 V4 V1 V1 V1 virtual RepMgr *Repulsors(); };
extern World *DAT_00b43cec;
extern float DAT_00b22ae0;
extern const char *DAT_00b0a198;
struct cSC4DisasterInstanceEarthquake { char pad[0x1c]; Terrain *terr; char pad2[0x114 - 0x20]; std::vector<Rep*> reps; void PlaceAutomataRepulsor(Pt *p); };
#pragma code_seg(".text$00576490")
void cSC4DisasterInstanceEarthquake::PlaceAutomataRepulsor(Pt *p)
{
    Vec3 v;
    v.y = DAT_00b22ae0;
    v.x = p->x;
    v.z = p->z;
    v.y = terr->Height(v.x, v.z);
    RepMgr *m = DAT_00b43cec->Repulsors();
    if (!m)
        return;
    Rep *r;
    {
        cRZString6490 s(DAT_00b0a198);
        r = m->Create(0, &s, &v);
    }
    if (!r)
        return;
    r->AddRef();
    reps.push_back(r);
}
#pragma code_seg()

