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
//@@block 005004A0
extern "C" double __cdecl sqrt(double);
extern "C" double __stdcall acos(double);
#pragma intrinsic(sqrt, acos)
struct LVec { float x, y, z; int _pad_prm[1]; };
extern const float g_one_b098f4;
extern const float g_minTurn_b0992c;
extern const float g_done_b09930;
struct LPlane {
    char p0[0x58]; float fx, fy, fz; char p64[0x1ec - 0x64]; int state; char p1f0[4];
    float c1f4, c1f8; char p1fc[0x308 - 0x1fc]; float r308; char p30c[0x328 - 0x30c]; float r328;
    int AI_TurnToVector(const LVec& v, float dt);
};
__forceinline float LClamp(float v, float lo, float hi) { return (v < lo) ? lo : ((v > hi) ? hi : v); }
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005004A0")
int LPlane::AI_TurnToVector(const LVec& v, float dt)
{
    LVec d;
    float l;
    *W_addr(d.x) = v.x;
    d.z = v.z;
    d.y = 0.0f;
    float inv = g_one_b098f4 / sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
    d.x = d.x * inv;
    d.y = d.y * inv;
    d.z = d.z * inv;
    LVec f;
    f.x = fx;
    f.y = 0.0f;
    f.z = fz;
    inv = g_one_b098f4 / (float)sqrt(f.x * f.x + f.y * f.y + f.z * f.z);
    f.x = f.x * inv;
    f.y = f.y * inv;
    float s = d.z * f.x - f.z * d.x;
    f.z = f.z * inv;
    {
        float c = d.x * f.x + d.y * f.y + d.z * f.z;
        if (c < -1.0)
        {
            c = -1.0f;
        }
        else
        {
            if (c > 1.0)
            {
                c = 1.0f;
            }
        }
        c = acos(c);
        if (c > g_minTurn_b0992c)
        {
            l = dt * r308;
            c1f4 = LClamp(s - c1f4, -l, l) + c1f4;
        }
        float x = s;
        if (state <= 1)
        {
            if (x < -0.2f)
            {
                x = -0.2;
            }
            else
            {
                if (x > 0.2f)
                {
                    x = 0.2f;
                }
            }
        }
        float l2 = dt * r328;
        float nl = -l2;
        float e = x - c1f8;
        if (e < nl)
        {
            e = nl;
        }
        else
        {
            if (e > l2)
            {
                e = l2;
            }
        }
        c1f8 = e + c1f8;
        const float c_12 = g_done_b09930;
        if (c < c_12)
        {
            return 1;
        }
    }
    return 0;
}
#pragma code_seg()


