// NM 004FD790 EvaluateClearance: orig 268 B, ours 268 B; clean (no volatile) rewrite, sbs 28 (best draft prmb uses a volatile pos read, sbs 21). Remaining: original keeps pos in ebp, spills this, and puts i in pos's home slot; ours keeps this in ebp. dw/self/order/ilocal/twice variants no help
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Airplane_00a94a30_VT_004FD790 {        // vtable 00a94a30, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_004FD790(int, int);   // +0x0
    virtual int slot1_004FD790();   // +0x4
    virtual int slot2_004FD790();   // +0x8
    virtual int HasProperty_004FD790(int);   // +0xc
    virtual int GetPropertyList_004FD790(int);   // +0x10
    virtual int GetProperty_004FD790(int, int, int);   // +0x14
    virtual int GetProperty_6_004FD790(int, int, int);   // +0x18
    virtual int GetProperty_7_004FD790(int, int);   // +0x1c
    virtual int GetProperty_8_004FD790(int, int);   // +0x20
    virtual int GetProperty_9_004FD790(int);   // +0x24
    virtual int AddProperty_004FD790(int, int, int, int);   // +0x28
    virtual int AddProperty_11_004FD790(int, int, int);   // +0x2c
    virtual int AddProperty_12_004FD790(int, int, int);   // +0x30
    virtual int AddProperty_13_004FD790(int, int, int);   // +0x34
    virtual int AddProperty_14_004FD790(int, int, int);   // +0x38
    virtual int AddProperty_15_004FD790(int, int);   // +0x3c
    virtual int CopyAddProperty_004FD790(int, int);   // +0x40
    virtual int RemoveProperty_004FD790(int, int);   // +0x44
    virtual int RemoveAllProperties_004FD790(int);   // +0x48
    virtual int EnumProperties_004FD790(int, int, int);   // +0x4c
    virtual int EnumProperties_20_004FD790(int, int);   // +0x50
    virtual int CompactProperties_004FD790();   // +0x54
    virtual int slot22_004FD790(int);   // +0x58
    virtual int slot23_004FD790(int);   // +0x5c
    virtual int slot24_004FD790(int);   // +0x60
};
struct cSC4Airplane_00a94a94_VT_004FD790 {        // vtable 00a94a94, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_004FD790(int, int);   // +0x0
    virtual int slot1_004FD790();   // +0x4
    virtual int slot2_004FD790();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Airplane_00a94ab0_VT_004FD790 {        // vtable 00a94ab0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_004FD790(int, int);   // +0x0
    virtual int slot1_004FD790();   // +0x4
    virtual int slot2_004FD790();   // +0x8
    virtual int slot3_004FD790();   // +0xc
    virtual int slot4_004FD790();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_004FD790();   // +0x18
    virtual int GetTractCountZ_004FD790();   // +0x1c
    virtual int slot8_004FD790(int);   // +0x20
    virtual int slot9_004FD790(int);   // +0x24
    virtual int GetBoundingBox_004FD790(int, int);   // +0x28
    virtual int GetBoundingCityCells_004FD790(int);   // +0x2c
    virtual int SetRemovalFlags_004FD790(int);   // +0x30
    virtual int UnsetRemovalFlags_004FD790(int);   // +0x34
    virtual int CanRemove_004FD790(int);   // +0x38
    virtual int slot15_004FD790(int, int);   // +0x3c
    virtual int GetHighlight_004FD790();   // +0x40
    virtual int SetHighlight_004FD790(int, int);   // +0x44
    virtual int SetVisibility_004FD790(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___004FD790();   // +0x4c
    virtual int GetOrCreatePlaceableObject_004FD790();   // +0x50
    virtual int SetPlaceableObject_004FD790(int);   // +0x54
    virtual int IsOccupantGroup_004FD790(int);   // +0x58
    virtual int AddOccupantGroup_004FD790(int);   // +0x5c
    virtual int GetOccupantGroups_004FD790(int);   // +0x60
    virtual int GetOccupantManagerBBox_004FD790(int);   // +0x64
    virtual int SetOccupantManagerBBox_004FD790(int);   // +0x68
    virtual int CanHandleOccupant_004FD790(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_004FD790(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_004FD790(int);   // +0x78
    virtual int ClearFlag_004FD790(int);   // +0x7c
    virtual int IsFlagSet_004FD790(int);   // +0x80
    virtual int GetFlags_004FD790();   // +0x84
};
// ---- end generated types ----
//@@block 004FD790
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct EV3_004FD790 {
    float x, y, z;
    EV3_004FD790() {}
    EV3_004FD790(float a, float b, float c) : x(a), y(b), z(c) {}
};
__forceinline EV3_004FD790 operator*(const EV3_004FD790 &v, float s) { return EV3_004FD790(v.x * s, v.y * s, v.z * s); }
struct ETerrain_004FD790 { V4 V4 V1 V1 V1 virtual char IsWater(float x, float z); };
struct EWater_004FD790 { V4 V1 V1 virtual float Height(int a, float x, float z); };
struct EProv_004FD790 { V4 V4 V1 virtual EWater_004FD790 *Get(); };
extern EProv_004FD790 *DAT_00b43d1c_004FD790;
extern ETerrain_004FD790 *DAT_00b43cf4_004FD790;
struct cSC4Airplane_004FD790 {
    float GetAltitude(EV3_004FD790 *p);
    float EvaluateClearance(EV3_004FD790 *pos, EV3_004FD790 *dir);
};
#pragma code_seg(".text$004FD790")
float cSC4Airplane_004FD790::EvaluateClearance(EV3_004FD790 *pos, EV3_004FD790 *dir)
{
    ETerrain_004FD790 *ter = DAT_00b43cf4_004FD790;
    EWater_004FD790 *w = DAT_00b43d1c_004FD790->Get();
    float best = 0.0f;
    EV3_004FD790 cur;
    cur.x = pos->x;
    cur.y = pos->y;
    cur.z = pos->z;
    for (int i = 1; i <= 20; i++) {
        EV3_004FD790 st = *dir * 16.0f;
        cur.x = cur.x + st.x;
        cur.y = cur.y + st.y;
        cur.z = cur.z + st.z;
        char wet = ter->IsWater(cur.x, cur.z);
        float h = this->GetAltitude(&cur);
        if (wet)
            h = w->Height(1, cur.x, cur.z);
        float d = h - pos->y;
        float c = d / ((float)i * 16.0f);
        if (c > best)
            best = c;
    }
    return best;
}
// submitted: wave17-g; model claude-opus-5-5
