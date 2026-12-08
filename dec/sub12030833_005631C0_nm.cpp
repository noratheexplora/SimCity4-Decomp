//@@block 005631C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cIGZUnknown { virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release(); };
struct Occupant : cIGZUnknown {};
struct OccRef { Occupant *p; OccRef &operator=(Occupant *o); void Set(Occupant *o) { if (p != o) *this = o; } };
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} };
extern float DAT_00b229ac;
struct View3D { V16 V16 V4 virtual bool PickTerrain(int x, int z, V3 *out, int f); V4 virtual void S41(unsigned id); };
struct World { V16 V16 V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual void PosToCell(float x, float z, int *cx, int *cz); };
extern World *DAT_00b43cec;
struct Cell { char pad[0x1c]; int x, z;
  void Set(int nx, int nz) { if (x != nx || z != nz) { x = nx; z = nz; } }
  void Set2(int nx, int nz) { if (nx != x || nz != z) { x = nx; z = nz; } }
};
struct DriveTarget { char pad[0x214]; int x, z; };
struct Driver { V16 V4 V4 V4 V1 V1 V1 virtual bool Flag(unsigned f); V16 V4 V4 V1 virtual DriveTarget *Target(int k); };
struct Ctl {
    char pad[0x1c]; View3D *view; char pad20[0x30 - 0x20]; Driver *driver;
    char pad34[0x60 - 0x34]; OccRef occ; char pad64[0x9c - 0x64]; Cell *cell;
    bool Pick(int x, int z, Occupant **out);
    bool F(int x, int z, int a3);
};
#pragma code_seg(".text$005631C0")
bool Ctl::F(int x, int z, int a3)
{
    V3 v(DAT_00b229ac, DAT_00b229ac, DAT_00b229ac);
    if (view->PickTerrain(x, z, &v, 0)) {
        int cx, cz;
        DAT_00b43cec->PosToCell(v.x, v.z, &cx, &cz);
        cell->Set2(cx, cz);
    } else {
        cell->Set2(-1, -1);
    }
    if (driver && !driver->Flag(0x8000000) && !driver->Flag(1)) {
        DriveTarget *t = driver->Target(0x10);
        if (t) {
            t->z = z;
            t->x = x;
        }
        return true;
    }
    {
    Occupant *p;
    if (Pick(x, z, &p)) {
        OccRef *r = &occ;
        Occupant *o = p;
        if (o != r->p)
            *r = o;
        o->Release();
        return true;
    }
    }
    if (occ.p) {
        Occupant *t = occ.p;
        occ.p = 0;
        t->Release();
    }
    view->S41(0xab73510c);
    return true;
}
// submitted: wave17-d; model claude-opus-5-5
// fixes-bug: best draft reads uninitialised pp instead of Pick's out pointer and drops the final view vcall (0xa4, 0xab73510c)
// improves: 005631C0
