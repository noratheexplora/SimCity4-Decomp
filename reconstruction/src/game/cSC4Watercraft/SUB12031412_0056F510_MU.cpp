// NM 0056F510 watercraft SetPath: draft bugs fixed (GetPos wrote a temp instead of a; dx/dy/dz order; sqrt compare form) -> size 344=orig; only stack layout differs (orig cell c lowest at esp+0xc, ours highest); declaration order/scope/element-type variants no change
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Watercraft_00a9da8c_VT_0056F510 {        // vtable 00a9da8c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_0056F510(int, int);   // +0x0
    virtual int slot1_0056F510();   // +0x4
    virtual int slot2_0056F510();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Watercraft_00a9dab0_VT_0056F510 {        // vtable 00a9dab0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_0056F510(int, int);   // +0x0
    virtual int slot1_0056F510();   // +0x4
    virtual int slot2_0056F510();   // +0x8
    virtual int HasProperty_0056F510(int);   // +0xc
    virtual int GetPropertyList_0056F510(int);   // +0x10
    virtual int GetProperty_0056F510(int, int, int);   // +0x14
    virtual int GetProperty_6_0056F510(int, int, int);   // +0x18
    virtual int GetProperty_7_0056F510(int, int);   // +0x1c
    virtual int GetProperty_8_0056F510(int, int);   // +0x20
    virtual int GetProperty_9_0056F510(int);   // +0x24
    virtual int AddProperty_0056F510(int, int, int, int);   // +0x28
    virtual int AddProperty_11_0056F510(int, int, int);   // +0x2c
    virtual int AddProperty_12_0056F510(int, int, int);   // +0x30
    virtual int AddProperty_13_0056F510(int, int, int);   // +0x34
    virtual int AddProperty_14_0056F510(int, int, int);   // +0x38
    virtual int AddProperty_15_0056F510(int, int);   // +0x3c
    virtual int CopyAddProperty_0056F510(int, int);   // +0x40
    virtual int RemoveProperty_0056F510(int, int);   // +0x44
    virtual int RemoveAllProperties_0056F510(int);   // +0x48
    virtual int EnumProperties_0056F510(int, int, int);   // +0x4c
    virtual int EnumProperties_20_0056F510(int, int);   // +0x50
    virtual int CompactProperties_0056F510();   // +0x54
    virtual int slot22_0056F510(int);   // +0x58
    virtual int slot23_0056F510(int);   // +0x5c
    virtual int slot24_0056F510(int);   // +0x60
};
struct cSC4Watercraft_00a9db14_VT_0056F510 {        // vtable 00a9db14, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0056F510(int, int);   // +0x0
    virtual int slot1_0056F510();   // +0x4
    virtual int slot2_0056F510();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Watercraft_00a9db30_VT_0056F510 {        // vtable 00a9db30, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_0056F510(int, int);   // +0x0
    virtual int slot1_0056F510();   // +0x4
    virtual int slot2_0056F510();   // +0x8
    virtual int slot3_0056F510();   // +0xc
    virtual int slot4_0056F510();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_0056F510();   // +0x18
    virtual int GetTractCountZ_0056F510();   // +0x1c
    virtual int slot8_0056F510(int);   // +0x20
    virtual int slot9_0056F510(int);   // +0x24
    virtual int GetBoundingBox_0056F510(int, int);   // +0x28
    virtual int GetBoundingCityCells_0056F510(int);   // +0x2c
    virtual int SetRemovalFlags_0056F510(int);   // +0x30
    virtual int UnsetRemovalFlags_0056F510(int);   // +0x34
    virtual int CanRemove_0056F510(int);   // +0x38
    virtual int slot15_0056F510(int, int);   // +0x3c
    virtual int GetHighlight_0056F510();   // +0x40
    virtual int SetHighlight_0056F510(int, int);   // +0x44
    virtual int SetVisibility_0056F510(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0056F510();   // +0x4c
    virtual int GetOrCreatePlaceableObject_0056F510();   // +0x50
    virtual int SetPlaceableObject_0056F510(int);   // +0x54
    virtual int IsOccupantGroup_0056F510(int);   // +0x58
    virtual int AddOccupantGroup_0056F510(int);   // +0x5c
    virtual int GetOccupantGroups_0056F510(int);   // +0x60
    virtual int GetOccupantManagerBBox_0056F510(int);   // +0x64
    virtual int SetOccupantManagerBBox_0056F510(int);   // +0x68
    virtual int CanHandleOccupant_0056F510(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_0056F510(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_0056F510(int);   // +0x78
    virtual int ClearFlag_0056F510(int);   // +0x7c
    virtual int IsFlagSet_0056F510(int);   // +0x80
    virtual int GetFlags_0056F510();   // +0x84
};
// ---- end generated types ----
//@@block 0056F510
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
void __cdecl FUN_0090cf63_0056F510(void *);
struct VU56_0056F510 {
    unsigned char *b, *e, *c;
    VU56_0056F510 &operator=(const VU56_0056F510 &);
    __forceinline ~VU56_0056F510() { if (b) FUN_0090cf63_0056F510(b); }
};
struct Ce56_0056F510 { short x, z; int _pad_prm[2]; };
struct V356_0056F510 { float x, y, z; };
struct Rd56_0056F510 { char p[0x18]; int SetData(VU56_0056F510 *); char GetNext(Ce56_0056F510 *); };
struct Ob56_0056F510 { V1 virtual void AddRef(); virtual void Release(); V4 V1 virtual void GetPos(V356_0056F510 *); };
struct Ter56_0056F510 { V16 V4 V4 V4 V1 virtual float H(); };
struct App56_0056F510 { V64 V16 V16 V1 virtual void CellToWorld(int, int, float *, float *); };
extern Ter56_0056F510 *DAT_00b43cf4_0056F510;
extern App56_0056F510 *DAT_00b43cec_0056F510;
extern float DAT_00b22a80_0056F510;
struct Wc56_0056F510 { V16 V1 virtual float Range(); char p4[0x314]; Ob56_0056F510 *obj; VU56_0056F510 data; Rd56_0056F510 rd; char flag; };
#pragma code_seg(".text$0056F510")
#define HEAD void __fastcall FUN_0056f510(Wc56_0056F510 *s, int, VU56_0056F510 v, Ob56_0056F510 *obj) \
{ \
    Ob56_0056F510 *old = s->obj; \
    if (obj != old) { if (obj) obj->AddRef(); s->obj = obj; if (old) old->Release(); } \
    s->flag = 1; \
    s->data = v; \
    s->rd.SetData(&s->data); \
    float lim = s->Range() * 3.0f;
#define LOOPBODY \
        a.x = DAT_00b22a80_0056F510; a.y = DAT_00b22a80_0056F510; a.z = DAT_00b22a80_0056F510; \
        b.y = DAT_00b43cf4_0056F510->H(); b.x = 0; b.z = 0; \
        s->obj->GetPos(&a); \
        DAT_00b43cec_0056F510->CellToWorld(c.x, c.z, &b.x, &b.z); \
        float dx = b.x - a.x; float dy = b.y - a.y; float dz = b.z - a.z; \
        if ((float)sqrt(dz * dz + dy * dy + dx * dx) > lim) break;
HEAD
    while (s->obj) {
        struct { V356_0056F510 b; V356_0056F510 a; } L;
        Ce56_0056F510 c;
        if (!s->rd.GetNext(&c)) break;
        V356_0056F510 &a = L.a; V356_0056F510 &b = L.b;
        LOOPBODY
    }
}
// submitted: wave17-g; model claude-opus-5-5
