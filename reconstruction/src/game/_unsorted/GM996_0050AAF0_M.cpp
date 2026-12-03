//@@block 0050AAF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3_50 { float x, y, z; };
struct Ent50 { V4 V1 V1 V1 virtual void GetPos(V3_50*); V4 V4 V1 virtual float Radius(); V16 V16 V16 V4 V1 V1 V1 virtual bool Near(Ent50*); };
struct Node50 { Node50* next; Node50* prev; Ent50* e; };
extern float g_b21ba4_aaf0;
struct C50 { char pad[0x44]; Node50* list; Ent50* Find(Ent50* o, float extra); };
#pragma code_seg(".text$0050AAF0")
Ent50* C50::Find(Ent50* o, float extra)
{
    Ent50* res = 0;
    float r0 = o->Radius();
    V3_50 p0, p1;
    p0.x = g_b21ba4_aaf0; p0.y = g_b21ba4_aaf0; p0.z = g_b21ba4_aaf0;
    p1.x = g_b21ba4_aaf0; p1.y = g_b21ba4_aaf0; p1.z = g_b21ba4_aaf0;
    float best = 0.0f;
    o->GetPos(&p0);
    for (Node50* n = list->next; n != list; n = n->next) {
        Ent50* e = n->e;
        if (e != o && o->Near(e)) {
            float r = e->Radius();
            e->GetPos(&p1);
            float dx = p1.x - p0.x, dy = p1.y - p0.y, dz = p1.z - p0.z;
            float d = (float)sqrt(dz * dz + dy * dy + dx * dx) - (r + r0 + extra);
            if (d <= best) {
                best = d;
                res = e;
            }
        }
    }
    return res;
}
#pragma code_seg()



