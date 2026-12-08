//@@block 00561A30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Vec3_561A30 { float x, y, z; };
struct BBox_561A30 { Vec3_561A30 mn, mx; BBox_561A30(); };
struct Occ_561A30;
struct Node_561A30 { Node_561A30* next; Node_561A30* prev; Occ_561A30* item; };
struct OList_561A30 { Node_561A30* head; OList_561A30(); ~OList_561A30(); };
struct Pt_561A30 { int x, y; };
struct Lot_561A30 { V1 virtual void AddRef(); virtual void Release(); V4 V1 virtual void GetXZ(int*, int*); };
struct Occ_561A30 { virtual bool QI(unsigned, void**); V1 virtual void Release(); };
template <class T> struct ARef_561A30 {
    ARef_561A30() : p(0) {}
    ~ARef_561A30() { if (p) p->Release(); }
    T* operator->() const { return p; }
    T* p;
};
struct OccMgr_561A30 {
    V16 V16 V1 virtual bool Has(void**, int, int, unsigned);
    V4 V2 V1
    virtual bool Query(OList_561A30*, Pt_561A30*, Pt_561A30*, unsigned, int);
};
struct Terr_561A30 { V8 V4 V1 virtual float Alt(int, int); V16 V4 virtual bool Blocked(int, int); };
struct Ent_561A30 { V8 V2 virtual void Bounds(Vec3_561A30*, Vec3_561A30*); };
struct Ent2_561A30 { V2 V1 virtual Ent_561A30* F3(); };
struct Net3 {
    V4 V2 virtual Net3* Get(int, int, int);
    V16 V8 virtual int Kind();
    V1 virtual int Lanes();
    V8 V4 V2 virtual Ent2_561A30* F48();
};
struct Bld_561A30 {
    V8 V1 virtual bool Is(int);
    V16 V16 V8 V4 V2 virtual float Top(int, int);
    V16 virtual bool F73();
};
struct Map_561A30 { V8 V4 V2 virtual Bld_561A30** At(int, int); };
extern Terr_561A30* g_terrain_561A30;
extern OccMgr_561A30* g_occMgr_561A30;
extern Map_561A30* g_map_561A30;
#pragma code_seg(".text$00561A30")
bool FUN_00561a30(int x, int y, Net3* net, unsigned w, unsigned h, int a6, int a7)
{
    if (x < 0 || y < 0 || (unsigned)x >= w || (unsigned)y >= h || g_terrain_561A30->Blocked(x, y))
        return false;
    OList_561A30 list;
    Pt_561A30 pt;
    pt.x = x;
    pt.y = y;
    if (g_occMgr_561A30->Query(&list, &pt, &pt, 0x2890d4de, -1)) {
        bool found = false;
        Node_561A30* head = list.head;
        for (Node_561A30* it = head->next; it != head; it = it->next) {
            Occ_561A30* oc = it->item;
            ARef_561A30<Lot_561A30> lot;
            if (oc->QI(0xa8c86142, (void**)&lot.p)) {
                int lx, lz;
                lot->GetXZ(&lx, &lz);
                if (lx == x && lz == y)
                    found = true;
            }
            oc->Release();
        }
        if (found)
            return false;
    }
    Bld_561A30** pp = g_map_561A30->At(x, y);
    Bld_561A30* b;
    if (pp && (b = *pp) != 0 && b->Is(0x1f4f)) {
        if (!b->F73())
            return true;
        Terr_561A30* t = g_terrain_561A30;
        float top = b->Top(a6, a7);
        if (t->Alt(a6, a7) + 1.0f < top)
            return false;
        return true;
    }
    ARef_561A30<Lot_561A30> au;
    if (g_occMgr_561A30->Has((void**)&au.p, x, y, 0x6a11bd2b))
        return false;
    Net3* s = net->Get(x, y, 0);
    if (!s)
        return true;
    if (s->Lanes() > 1 && s->Lanes() < 5) {
        if (s->Kind() == 7) {
            Ent2_561A30* e2 = s->F48();
            if (e2) {
                BBox_561A30 bb;
                e2->F3()->Bounds(&bb.mn, &bb.mx);
                float dx = bb.mx.x - bb.mn.x;
                float dy = bb.mx.y - bb.mn.y;
                float dz = bb.mx.z - bb.mn.z;
                if ((float)sqrt(dz * dz + dy * dy + dx * dx) > 10.0f)
                    return false;
            }
        } else
            return false;
    }
    return true;
}
// submitted: wave21-b; model claude-opus-5-5
// fixes-bug: best draft drops the Lanes()>1 test (dead code after goto), uses wrong vtable slots for Top/F48 and returns true where the original returns false
// improves: 00561A30
