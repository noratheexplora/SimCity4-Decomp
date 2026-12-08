//@@block 006E9D70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G14d_Occ {
    V1 virtual void AddRef(); V4 V4 V4 virtual void GetRect(int*);
    V16 V4 V4 V4 V1 V1 V1 virtual int GetId(int, int*);
};
struct G14d_LotMgr { V1 virtual void Lock(); virtual void Unlock(); V1 V1 V1 virtual G14d_Occ* GetOcc(int, int, int); };
struct G14d_Rm { V4 V1 V1 V1 virtual void Remove(int, void*); };
extern G14d_LotMgr* g14d_lm;
extern G14d_Rm* g14d_rm;
extern char g14d_key[];
extern void* g14d_vt[];
struct G14d_Lot { virtual void Destroy(int); int p4, p8; bool dirty; char p0d; short x; short z; char p12[0x9]; int id; G14d_Occ* occ; };
struct G14d_Map {
    void* vt; int d[4];
    G14d_Map(int w, int h, const bool& v);
    void Free();
    __forceinline ~G14d_Map() { vt = g14d_vt; Free(); }
};
struct G14d_Fp { int x1, z1, x2, z2; G14d_Map map; __forceinline G14d_Fp(int a, int b, int c, int d, const bool& v) : x1(a), z1(b), x2(c), z2(d), map(c - a + 1, d - b + 1, v) {} };
struct G14d_Grid { V4 V4 V1 V1 V1 virtual void Set(G14d_Fp*, int, int, int, int, int, int, int, int, int); };
struct G14d_List { void remove(G14d_Lot* const&); };
struct G14d_Dev {
    V16 V1 virtual void Update();
    char p0[0x1c]; G14d_Grid* grid; char p1[0x20]; G14d_List lots;
    void removeLot(G14d_Lot* lot);
};
#pragma code_seg(".text$006E9D70")
void G14d_Dev::removeLot(G14d_Lot* lot)
{
    G14d_Occ *o;
    G14d_Lot* p = lot;
    if (p->dirty)
    {
        G14d_LotMgr* lm = g14d_lm;
        lm->Lock();
        o = lm->GetOcc(p->x, p->z, 1);
        p->occ = o;
        if (o)
        {
            o->AddRef();
        }
        lm->Unlock();
        lot->dirty = 0;
    }
    struct { bool v; int id; G14d_Rm* rm; } L;
    L.rm = g14d_rm;
    L.id = p->id;
    G14d_Occ* occ = p->occ;
    L.rm->Remove(occ->GetId(0, &L.id), g14d_key);
    p->id = 0;
    int r[4];
    occ->GetRect(r);
    L.v = true;
    {
        G14d_Fp fp(r[0], r[1], r[2], r[3], L.v);
        grid->Set(&fp, 0, 1, 1, 0, 1, 0, 0, 0, 0);
    }
    lots.remove(lot);
    p->Destroy(1);
    Update();
}
#pragma code_seg()
// submitted: exp-h; model claude-opus-5-5
// improves: 006E9D70
