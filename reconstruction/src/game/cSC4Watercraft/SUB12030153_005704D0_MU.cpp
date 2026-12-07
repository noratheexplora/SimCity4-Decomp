// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Watercraft_00a9da8c_VT_005704D0 {        // vtable 00a9da8c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_005704D0(int, int);   // +0x0
    virtual int slot1_005704D0();   // +0x4
    virtual int slot2_005704D0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Watercraft_00a9dab0_VT_005704D0 {        // vtable 00a9dab0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_005704D0(int, int);   // +0x0
    virtual int slot1_005704D0();   // +0x4
    virtual int slot2_005704D0();   // +0x8
    virtual int HasProperty_005704D0(int);   // +0xc
    virtual int GetPropertyList_005704D0(int);   // +0x10
    virtual int GetProperty_005704D0(int, int, int);   // +0x14
    virtual int GetProperty_6_005704D0(int, int, int);   // +0x18
    virtual int GetProperty_7_005704D0(int, int);   // +0x1c
    virtual int GetProperty_8_005704D0(int, int);   // +0x20
    virtual int GetProperty_9_005704D0(int);   // +0x24
    virtual int AddProperty_005704D0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_005704D0(int, int, int);   // +0x2c
    virtual int AddProperty_12_005704D0(int, int, int);   // +0x30
    virtual int AddProperty_13_005704D0(int, int, int);   // +0x34
    virtual int AddProperty_14_005704D0(int, int, int);   // +0x38
    virtual int AddProperty_15_005704D0(int, int);   // +0x3c
    virtual int CopyAddProperty_005704D0(int, int);   // +0x40
    virtual int RemoveProperty_005704D0(int, int);   // +0x44
    virtual int RemoveAllProperties_005704D0(int);   // +0x48
    virtual int EnumProperties_005704D0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_005704D0(int, int);   // +0x50
    virtual int CompactProperties_005704D0();   // +0x54
    virtual int slot22_005704D0(int);   // +0x58
    virtual int slot23_005704D0(int);   // +0x5c
    virtual int slot24_005704D0(int);   // +0x60
};
struct cSC4Watercraft_00a9db14_VT_005704D0 {        // vtable 00a9db14, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005704D0(int, int);   // +0x0
    virtual int slot1_005704D0();   // +0x4
    virtual int slot2_005704D0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Watercraft_00a9db30_VT_005704D0 {        // vtable 00a9db30, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_005704D0(int, int);   // +0x0
    virtual int slot1_005704D0();   // +0x4
    virtual int slot2_005704D0();   // +0x8
    virtual int slot3_005704D0();   // +0xc
    virtual int slot4_005704D0();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_005704D0();   // +0x18
    virtual int GetTractCountZ_005704D0();   // +0x1c
    virtual int slot8_005704D0(int);   // +0x20
    virtual int slot9_005704D0(int);   // +0x24
    virtual int GetBoundingBox_005704D0(int, int);   // +0x28
    virtual int GetBoundingCityCells_005704D0(int);   // +0x2c
    virtual int SetRemovalFlags_005704D0(int);   // +0x30
    virtual int UnsetRemovalFlags_005704D0(int);   // +0x34
    virtual int CanRemove_005704D0(int);   // +0x38
    virtual int slot15_005704D0(int, int);   // +0x3c
    virtual int GetHighlight_005704D0();   // +0x40
    virtual int SetHighlight_005704D0(int, int);   // +0x44
    virtual int SetVisibility_005704D0(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___005704D0();   // +0x4c
    virtual int GetOrCreatePlaceableObject_005704D0();   // +0x50
    virtual int SetPlaceableObject_005704D0(int);   // +0x54
    virtual int IsOccupantGroup_005704D0(int);   // +0x58
    virtual int AddOccupantGroup_005704D0(int);   // +0x5c
    virtual int GetOccupantGroups_005704D0(int);   // +0x60
    virtual int GetOccupantManagerBBox_005704D0(int);   // +0x64
    virtual int SetOccupantManagerBBox_005704D0(int);   // +0x68
    virtual int CanHandleOccupant_005704D0(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_005704D0(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_005704D0(int);   // +0x78
    virtual int ClearFlag_005704D0(int);   // +0x7c
    virtual int IsFlagSet_005704D0(int);   // +0x80
    virtual int GetFlags_005704D0();   // +0x84
};
// ---- end generated types ----
//@@block 005704D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
template <class T> struct W_prmw_005704D0 { T v; W_prmw_005704D0() {} W_prmw_005704D0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005704D0 &operator=(T x) { v = x; return *this; } };
struct Vec3_005704D0 { float x, y, z; Vec3_005704D0() {} Vec3_005704D0(float a, float b, float c) : x(a), y(b), z(c) {} };
struct IStation_005704D0 { V1 V1 virtual void Release(); V4 V4 V4 virtual void GetPos(Vec3_005704D0 *p); };
struct StInfo_005704D0 { IStation_005704D0 *p; void *buf; char pad[0x2c]; };
void __cdecl FUN_0090cf63_005704D0(void *p);
struct WMgr_005704D0 {
    bool RequestBerth(IStation_005704D0 *s, void *w);
    bool RequestQueueSpot(IStation_005704D0 *s, void *w);
};
struct IWSrc_005704D0 { V16 V16 V4 V4 V4 V1 V1 virtual WMgr_005704D0 *Get(); };
extern IWSrc_005704D0 *DAT_00b43cec_005704D0;
extern float DAT_00b22a80_005704D0;
__forceinline float Dist_005704D0(const Vec3_005704D0 &a, const Vec3_005704D0 &b)
{
    Vec3_005704D0 d;
    d.x = a.x - b.x; d.y = a.y - b.y; d.z = a.z - b.z;
    return (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
}
struct Watercraft_005704D0 {
    V16 V16 V16 V4 virtual void SetState_005704D0(int s, int a, float b, int c, int d, bool e, int f);
    virtual void Dock_005704D0(); V4 V1 virtual int GetState_005704D0();
    char p4[0x40 - 4]; Vec3_005704D0 pos; char p4c[0x3d4 - 0x4c]; W_prmw_005704D0<float> range;
    StInfo_005704D0 *Ferry_OtherStationInformation_005704D0(StInfo_005704D0 *out);
    void Ferry_DockRequests();
};
template <class T> inline T *W_addr_005704D0(T &r) { return &r; }
#pragma code_seg(".text$005704D0")
void Watercraft_005704D0::Ferry_DockRequests()
{
    StInfo_005704D0 tmp;
    {
        IStation_005704D0 *st = Ferry_OtherStationInformation_005704D0(&tmp)->p;
        if (tmp.buf)
        {
            FUN_0090cf63_005704D0(tmp.buf);
        }
        if (tmp.p)
        {
            tmp.p->Release();
        }
        if (st)
        {
            Vec3_005704D0 sp_005704D0(DAT_00b22a80_005704D0, DAT_00b22a80_005704D0, DAT_00b22a80_005704D0);
            st->GetPos(&sp_005704D0);
            if (Dist_005704D0(pos, sp_005704D0) < range)
            {
                WMgr_005704D0 *m = DAT_00b43cec_005704D0->Get();
                if (m)
                {
                    if (GetState_005704D0() != 0x4b)
                    {
                        if (m->RequestBerth(st, this))
                            SetState_005704D0(0x4a, 0, -1.0f, 0, 0, 0, 0);
                        else if (m->RequestQueueSpot(st, this))
                            SetState_005704D0(0x4b, 0, -1.0f, 0, 0, 0, 0);
                        else
                            SetState_005704D0(0x49, 0, -1.0f, 0, 0, 0, 0);
                    }
                    else if (m->RequestBerth(st, this))
                    {
                        Dock_005704D0();
                        SetState_005704D0(0x4a, 0, -1.0f, 0, 0, 0, 0);
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: wave12-b; model claude-opus-5-5
