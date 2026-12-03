// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4RealisticOccupantFilter_VT {        // vtable 00a88084, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int cSC4OccupantTypesFilter();   // +0x8
    virtual int IsOccupantIncluded(int);   // +0xc
    virtual int DoMessage(int);   // +0x10
    virtual int IsPropertyHolderIncluded(int);   // +0x14
    virtual int slot6(int);   // +0x18
};
// ---- end generated types ----
//@@block 005E9990
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pt876 { float x, y, z; };
struct UnkB876 { V1 V1 virtual void Release(); };
struct Occ876 {
    virtual bool QI(unsigned id, void* out); V4 V1 V1 virtual unsigned GetType(); virtual void GetPos(Pt876*);
    V4 V4 V4 V1 virtual bool HasFlag(unsigned);
};
struct Grid876 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void ToCell(float x, float z, int* cx, int* cz); };
struct Lot876 { V16 V16 V1 virtual int Kind(); };
struct LotMgr876 { V4 V1 V1 virtual Lot876* GetLot(int x, int z, int f); };
extern Grid876* g_b43cec;
extern LotMgr876* g_b43d08;
struct ARC876 { UnkB876* p; void** AsPPVoid(); };
struct Flt876 { char p[0xc]; bool c, d, e; bool Base5e9630(Occ876*); bool F(Occ876*); };
#pragma code_seg(".text$005E9990")
bool Flt876::F(Occ876* o)
{
    bool r = Base5e9630(o);
    if (r) {
        if (!d && o->HasFlag(0x5001)) { r = false; goto done; }
        switch (o->GetType()) {
        case 0xa823821e:
            if (!e) {
                UnkB876* q = 0;
                if (o->QI(0x4b44fbe2, &q)) {
                    r = false;
                } else {
                    ARC876 w;
                    w.p = 0;
                    if (o->QI(0x2b3b7d86, w.AsPPVoid())) r = false;
                    if (w.p) w.p->Release();
                }
                if (q) q->Release();
            }
            break;
        case 0x497f6d9d:
            if (!c) {
                UnkB876* p = 0;
                if (o->QI(0x97f6d98, &p)) {
                    Pt876 pt;
                    o->GetPos(&pt);
                    int cx, cz;
                    g_b43cec->ToCell(pt.x, pt.z, &cx, &cz);
                    Lot876* l = g_b43d08->GetLot(cx, cz, 0);
                    if (l && l->Kind() == 1) r = false;
                }
                if (p) p->Release();
            }
            break;
        }
    }
done:
    return r;
}
#pragma code_seg()






