// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Airplane_00a94a30_VT {        // vtable 00a94a30, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Airplane_00a94a94_VT {        // vtable 00a94a94, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Airplane_00a94ab0_VT {        // vtable 00a94ab0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
//@@block 00502520
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FLD(T,o) (*(T*)((char*)this + (o)))
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3r { float x, y, z;
    __forceinline V3r() {}
    __forceinline V3r(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3r& operator=(const V3r& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline V3r operator-(const V3r& o) const { return V3r(x - o.x, y - o.y, z - o.z); }
    __forceinline void Normalize() { float inv = 1.0f / (float)sqrt(z * z + y * y + x * x); x *= inv; y *= inv; z *= inv; }
};
struct VecV3r { V3r* b; V3r* e; V3r* c; };
struct VecD25 { double* b; double* e; double* c; void Init(int n, const double* v); };
struct Mgr25 { void GetRunwayList(int id, VecV3r* out); };
struct G25 { V16 V16 V4 V4 V4 V1 virtual Mgr25* Air(); };
struct Rnd25 { int Pick(int n, double* w); };
extern G25* g_b43cec_2520;
extern Rnd25* g_b21af4_2520;
void Free25(void*);
struct Plane25 {
    V4 V4 V4 V1 virtual void Abort(int);
    float Eval(V3r* p, V3r* dir);
    void PickRunway(int id, V3r* pos, V3r* dir, char flag);
};
#pragma code_seg(".text$00502520")
void Plane25::PickRunway(int id, V3r* pos, V3r* dir, char flag)
{
    Mgr25* m = g_b43cec_2520->Air();
    VecV3r list;
    list.b = 0; list.e = 0; list.c = 0;
    m->GetRunwayList(id, &list);
    int n = list.e - list.b;
    if (n >= 2 && n % 2 == 0) {
        double zero = 0.0;
        VecD25 sc;
        sc.b = 0; sc.e = 0; sc.c = 0;
        sc.Init(n, &zero);
        for (unsigned i = 0; i < (unsigned)(list.e - list.b); i += 2) {
            V3r* a = &list.b[i];
            V3r* bp = &list.b[i + 1];
            V3r d;
            float dx = bp->x - a->x; float dz = bp->z - a->z;
            d = V3r(dx, 0.0f, dz);
            d.Normalize();
            float clr = flag ? FLD(float, 0x290) : FLD(float, 0x28c);
            float e = Eval(a, &d) - clr;
            float z0 = 0.0f;
            sc.b[i] = *(z0 < e ? &e : &z0);
            float clr2 = flag ? FLD(float, 0x290) : FLD(float, 0x28c);
            V3r nd(-d.x, -d.y, -d.z);
            float e2 = Eval(bp, &nd) - clr2;
            float z1 = 0.0f;
            sc.b[i + 1] = *(z1 < e2 ? &e2 : &z1);
        }
        int k = g_b21af4_2520->Pick(n, sc.b);
        int o = k + 1;
        if (k & 1)
            o = k - 1;
        if (!flag) {
            int t = k; k = o; o = t;
        }
        V3r* p = &list.b[k];
        *pos = *p;
        V3r* q = &list.b[o];
        *dir = *q - *pos;
        dir->Normalize();
        FLD(V3r, 0x2f0) = *q;
        if (sc.b)
            Free25(sc.b);
        if (list.b)
            Free25(list.b);
        return;
    }
    Abort(0);
    if (list.b)
        Free25(list.b);
}
#pragma code_seg()









