// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Watercraft_00a9da8c_VT {        // vtable 00a9da8c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Watercraft_00a9dab0_VT {        // vtable 00a9dab0, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Watercraft_00a9db14_VT {        // vtable 00a9db14, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Watercraft_00a9db30_VT {        // vtable 00a9db30, 34 slots (OpenSC4 ABI tables)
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
//@@block 00568570
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double sqrt(double);
extern "C" double acos(double);
#pragma intrinsic(sqrt, acos)
struct Vec3 {
    float x, y, z;
    __forceinline void Norm() { float k = 1.0f / (float)sqrt(z * z + y * y + x * x); x *= k; y *= k; z *= k; }
};
struct Rect4 { float a, b, c, d; };
struct ISub { V4 V4 V1 V1 V1 virtual void GetBounds(Rect4*); };
struct IWater { V4 V4 V4 V1 virtual bool Ok(float, float); };
struct ITerr { V16 V4 V4 V1 V1 V1 virtual void Normal(float, float, Vec3*); };
extern IWater* g_b43cf0;
extern ITerr* g_b43cf4;
extern float g_b22a80;
struct cSC4Watercraft {
    V16 V16 V16 V4 virtual void Set(unsigned __int64 v, float, int, int, int, int);
    V4 V1 V1 virtual int State();
    V16 V16 V4 V4 V1 V1 virtual void Snd(int, int);
    ISub m4; char pad[0x2ec]; float m2f4; float m2f8; float m2fc; char p1[0xc]; float m30c; float m310; float m314;
    char p2[0x80]; float m398; char p3[0xc]; float m3a8;
    void Crash_DetermineCase();
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00568570")
void cSC4Watercraft::Crash_DetermineCase()
{
    Rect4 r;
    m4.GetBounds(&r);
    float xs[4], zs[4];
    xs[0] = r.a;
    zs[0] = r.b;
    xs[1] = r.a;
    zs[1] = r.d;
    zs[2] = r.b;
    xs[3] = r.c;
    zs[3] = r.d;
    xs[2] = r.c;
    bool bad = false;
    for (int i = 0; i < 4; i++)
    {
        if (!g_b43cf0->Ok(xs[i], zs[i]))
        {
            bad = true;
        }
    }
    if (bad)
    {
        Vec3 dir;
        dir.x = -m30c;
        dir.y = -m310;
        dir.z = -m314;
        Vec3 up;
        up.x = g_b22a80;
        up.y = g_b22a80;
        up.z = g_b22a80;
        ITerr* c_5 = g_b43cf4;
        c_5->Normal(m2f4, m2fc, &up);
        dir.Norm();
        up.Norm();
        if (m3a8 < acos(up.z * dir.z + up.y * dir.y + dir.x * up.x))
        {
            if (State() != 0x10)
            {
                Set(0x49, -1.0, 0, 0, 0, 0);
                return;
            }
            Snd(0xb, 0);
            Set(0x46, m398, 1, 0, 0, 0);
            return;
        }
    }
    if (State() != 0x10)
    {
        Set(0x49, -1.0, 0, 0, 0, 0);
        return;
    }
    Snd(0xb, 0);
    Set(0x47, m398, 1, 0, 0, 0);
}
#pragma code_seg()
// submitted: wave22-c; model claude-opus-5-5
// fixes-bug: best draft reads m3a8 at +0x3b8 (asm: fcomp [esi+0x3a8]) and stores xs[2]/zs[3] only after the loop that reads them (uninitialised reads); fixed both
// improves: 00568570
