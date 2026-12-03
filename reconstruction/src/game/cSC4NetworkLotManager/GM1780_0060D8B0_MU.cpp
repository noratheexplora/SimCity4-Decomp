#include <hash_map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V60_0060D8B0 { float x; float y; float z; };
struct Occ60_0060D8B0 { V4 V4 virtual void GetPos(V60_0060D8B0* p); };
struct Msg60_0060D8B0 { V16 V16 V16 virtual Occ60_0060D8B0* GetOcc(); };
struct Grid60_0060D8B0 { V64 V16 V4 V4 V4 V1 V1 V1 virtual bool ToCell(float x, float z, int* cx, int* cz); };
struct Net60_0060D8B0 { V16 V16 V1 virtual void Notify(int cx, int cz); };
struct Rect60_0060D8B0 { int x1; int z1; int x2; long z2; };
struct Lot60_0060D8B0 { V16 V1 V1 V1 V1 virtual void Dirty(Rect60_0060D8B0* r, int f); };
struct R60_0060D8B0 { V1 V1 virtual void Release(); };
struct N60b_0060D8B0 { N60b_0060D8B0* next; unsigned short key; R60_0060D8B0* p; };
typedef std::hash_map<unsigned short, R60_0060D8B0 *> HM60_0060D8B0;
extern Grid60_0060D8B0* g_b43cec_0060D8B0;
extern Net60_0060D8B0* g_b43d10_0060D8B0;
extern Lot60_0060D8B0* g_b43d80_0060D8B0;
struct NL60_0060D8B0 { char p[0xc]; HM60_0060D8B0 ht; void DoNetworkOccupantRemoved(Msg60_0060D8B0* m); };
#pragma code_seg(".text$0060D8B0")
void NL60_0060D8B0::DoNetworkOccupantRemoved(Msg60_0060D8B0* m)
{
    V60_0060D8B0 pos;
    m->GetOcc()->GetPos(&pos);
    int cx, cz;
    g_b43cec_0060D8B0->ToCell(pos.x, pos.z, &cx, &cz);
    g_b43d10_0060D8B0->Notify(cx, cz);
    Rect60_0060D8B0 r;
    r.x1 = cx;
    r.z1 = cz;
    r.x2 = cx;
    r.z2 = cz;
    g_b43d80_0060D8B0->Dirty(&r, 0);
    unsigned short key = (unsigned short)((unsigned char)cx << 8 | cz);
    HM60_0060D8B0 *h = &ht;
    HM60_0060D8B0::iterator it = h->find(key);
    if (it != h->end()) {
        (*it).second->Release();
        h->erase(key);
    }
}
#pragma code_seg()
