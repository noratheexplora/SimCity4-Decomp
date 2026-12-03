// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_00558E00 { T v; W_prmw_00558E00() {} W_prmw_00558E00(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00558E00 &operator=(T x) { v = x; return *this; } };
struct cSC4Train_00a9cc60_VT_00558E00 {        // vtable 00a9cc60, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00558E00(int, int);   // +0x0
    virtual int slot1_00558E00();   // +0x4
    virtual int slot2_00558E00();   // +0x8
    virtual int HasProperty_00558E00(int);   // +0xc
    virtual int GetPropertyList_00558E00(int);   // +0x10
    virtual int GetProperty_00558E00(int, int, int);   // +0x14
    virtual int GetProperty_6_00558E00(int, int, int);   // +0x18
    virtual int GetProperty_7_00558E00(int, int);   // +0x1c
    virtual int GetProperty_8_00558E00(int, int);   // +0x20
    virtual int GetProperty_9_00558E00(int);   // +0x24
    virtual int AddProperty_00558E00(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00558E00(int, int, int);   // +0x2c
    virtual int AddProperty_12_00558E00(int, int, int);   // +0x30
    virtual int AddProperty_13_00558E00(int, int, int);   // +0x34
    virtual int AddProperty_14_00558E00(int, int, int);   // +0x38
    virtual int AddProperty_15_00558E00(int, int);   // +0x3c
    virtual int CopyAddProperty_00558E00(int, int);   // +0x40
    virtual int RemoveProperty_00558E00(int, int);   // +0x44
    virtual int RemoveAllProperties_00558E00(int);   // +0x48
    virtual int EnumProperties_00558E00(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00558E00(int, int);   // +0x50
    virtual int CompactProperties_00558E00();   // +0x54
    virtual int slot22_00558E00(int);   // +0x58
    virtual int slot23_00558E00(int);   // +0x5c
    virtual int slot24_00558E00(int);   // +0x60
};
struct cSC4Train_00a9ccc4_VT_00558E00 {        // vtable 00a9ccc4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00558E00(int, int);   // +0x0
    virtual int slot1_00558E00();   // +0x4
    virtual int slot2_00558E00();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Train_00a9cce0_VT_00558E00 {        // vtable 00a9cce0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00558E00(int, int);   // +0x0
    virtual int slot1_00558E00();   // +0x4
    virtual int slot2_00558E00();   // +0x8
    virtual int slot3_00558E00();   // +0xc
    virtual int slot4_00558E00();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00558E00();   // +0x18
    virtual int GetTractCountZ_00558E00();   // +0x1c
    virtual int slot8_00558E00(int);   // +0x20
    virtual int slot9_00558E00(int);   // +0x24
    virtual int GetBoundingBox_00558E00(int, int);   // +0x28
    virtual int GetBoundingCityCells_00558E00(int);   // +0x2c
    virtual int SetRemovalFlags_00558E00(int);   // +0x30
    virtual int UnsetRemovalFlags_00558E00(int);   // +0x34
    virtual int CanRemove_00558E00(int);   // +0x38
    virtual int slot15_00558E00(int, int);   // +0x3c
    virtual int GetHighlight_00558E00();   // +0x40
    virtual int SetHighlight_00558E00(int, int);   // +0x44
    virtual int SetVisibility_00558E00(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00558E00();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00558E00();   // +0x50
    virtual int SetPlaceableObject_00558E00(int);   // +0x54
    virtual int IsOccupantGroup_00558E00(int);   // +0x58
    virtual int AddOccupantGroup_00558E00(int);   // +0x5c
    virtual int GetOccupantGroups_00558E00(int);   // +0x60
    virtual int GetOccupantManagerBBox_00558E00(int);   // +0x64
    virtual int SetOccupantManagerBBox_00558E00(int);   // +0x68
    virtual int CanHandleOccupant_00558E00(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00558E00(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00558E00(int);   // +0x78
    virtual int ClearFlag_00558E00(int);   // +0x7c
    virtual int IsFlagSet_00558E00(int);   // +0x80
    virtual int GetFlags_00558E00();   // +0x84
};
// ---- end generated types ----
//@@block 00558E00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V3_P_00558E00 { float x, y, z; };
struct Rng_P_00558E00 { int a[6]; Rng_P_00558E00* Ctor(int seed); };
void* __cdecl FUN_0080b730_00558E00(V3_P_00558E00* out, Rng_P_00558E00* r);
extern float DAT_00b0a090_00558E00;
__forceinline float Len_P_00558E00(const V3_P_00558E00& v) { float z = v.z, y = v.y, x = v.x; return (float)sqrt(x * x + y * y + z * z); }
struct Car_P_00558E00 {
    V16 V16 V4 virtual void Slot36_00558E00(int a, int b);
    V4 V4 V4 V1 V1 V1 virtual char TryState(int s, int a, float b, int c, int d, int e, int f);
    V4 V1 V1 virtual int GetState();
    char pad[0x54]; W_prmw_00558E00<float> dirx, diry, dirz; char pad2[0x30]; W_prmw_00558E00<int> m94; char pad3[0x238]; Car_P_00558E00** cb; Car_P_00558E00** ce;
    char HandleCollision(int a, int b);
};
#pragma code_seg(".text$00558E00")
char Car_P_00558E00::HandleCollision(int, int)
{
    char ok = 1;
    V3_P_00558E00 d;
    if (GetState() != 0x14 && !TryState(0x14, 0, 20000.0f, 1, 0, 0, 0))
        ok = 0;
    Rng_P_00558E00 rng;
    rng.Ctor(-1);
    for (Car_P_00558E00** it = cb; it != ce; it++)
    {
        Car_P_00558E00* o = *it;
        o->m94 = m94;
        FUN_0080b730_00558E00(&d, &rng);
        float s = d.x * d.x + d.y * d.y + d.z * d.z;
        if (s > 0.0f)
        {
            s = 0.25f / (float)sqrt(s);
            d.x = d.x * s;
            d.z = d.z * s;
        }
        d.y = 0.0f;
        o->dirx = d.x + o->dirx;
        o->diry = d.y + o->diry;
        o->dirz = d.z + o->dirz;
        float inv = DAT_00b0a090_00558E00 / Len_P_00558E00(*(V3_P_00558E00 *)&o->dirx);
        o->dirx = inv * o->dirx;
        o->diry = inv * o->diry;
        o->dirz = inv * o->dirz;
        if (o->GetState() == 0x14)
            return 1;
        if (!o->TryState(0x14, 0, 20000.0f, 1, 0, 0, 0))
            ok = 0;
    }
    Slot36_00558E00(0, 0);
    return ok;
}
#pragma code_seg()
