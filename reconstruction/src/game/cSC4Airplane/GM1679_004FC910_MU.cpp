// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Airplane_00a94a30_VT_004FC910 {        // vtable 00a94a30, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_004FC910(int, int);   // +0x0
    virtual int slot1_004FC910();   // +0x4
    virtual int slot2_004FC910();   // +0x8
    virtual int HasProperty_004FC910(int);   // +0xc
    virtual int GetPropertyList_004FC910(int);   // +0x10
    virtual int GetProperty_004FC910(int, int, int);   // +0x14
    virtual int GetProperty_6_004FC910(int, int, int);   // +0x18
    virtual int GetProperty_7_004FC910(int, int);   // +0x1c
    virtual int GetProperty_8_004FC910(int, int);   // +0x20
    virtual int GetProperty_9_004FC910(int);   // +0x24
    virtual int AddProperty_004FC910(int, int, int, int);   // +0x28
    virtual int AddProperty_11_004FC910(int, int, int);   // +0x2c
    virtual int AddProperty_12_004FC910(int, int, int);   // +0x30
    virtual int AddProperty_13_004FC910(int, int, int);   // +0x34
    virtual int AddProperty_14_004FC910(int, int, int);   // +0x38
    virtual int AddProperty_15_004FC910(int, int);   // +0x3c
    virtual int CopyAddProperty_004FC910(int, int);   // +0x40
    virtual int RemoveProperty_004FC910(int, int);   // +0x44
    virtual int RemoveAllProperties_004FC910(int);   // +0x48
    virtual int EnumProperties_004FC910(int, int, int);   // +0x4c
    virtual int EnumProperties_20_004FC910(int, int);   // +0x50
    virtual int CompactProperties_004FC910();   // +0x54
    virtual int slot22_004FC910(int);   // +0x58
    virtual int slot23_004FC910(int);   // +0x5c
    virtual int slot24_004FC910(int);   // +0x60
};
struct cSC4Airplane_00a94a94_VT_004FC910 {        // vtable 00a94a94, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_004FC910(int, int);   // +0x0
    virtual int slot1_004FC910();   // +0x4
    virtual int slot2_004FC910();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Airplane_00a94ab0_VT_004FC910 {        // vtable 00a94ab0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_004FC910(int, int);   // +0x0
    virtual int slot1_004FC910();   // +0x4
    virtual int slot2_004FC910();   // +0x8
    virtual int slot3_004FC910();   // +0xc
    virtual int slot4_004FC910();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_004FC910();   // +0x18
    virtual int GetTractCountZ_004FC910();   // +0x1c
    virtual int slot8_004FC910(int);   // +0x20
    virtual int slot9_004FC910(int);   // +0x24
    virtual int GetBoundingBox_004FC910(int, int);   // +0x28
    virtual int GetBoundingCityCells_004FC910(int);   // +0x2c
    virtual int SetRemovalFlags_004FC910(int);   // +0x30
    virtual int UnsetRemovalFlags_004FC910(int);   // +0x34
    virtual int CanRemove_004FC910(int);   // +0x38
    virtual int slot15_004FC910(int, int);   // +0x3c
    virtual int GetHighlight_004FC910();   // +0x40
    virtual int SetHighlight_004FC910(int, int);   // +0x44
    virtual int SetVisibility_004FC910(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___004FC910();   // +0x4c
    virtual int GetOrCreatePlaceableObject_004FC910();   // +0x50
    virtual int SetPlaceableObject_004FC910(int);   // +0x54
    virtual int IsOccupantGroup_004FC910(int);   // +0x58
    virtual int AddOccupantGroup_004FC910(int);   // +0x5c
    virtual int GetOccupantGroups_004FC910(int);   // +0x60
    virtual int GetOccupantManagerBBox_004FC910(int);   // +0x64
    virtual int SetOccupantManagerBBox_004FC910(int);   // +0x68
    virtual int CanHandleOccupant_004FC910(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_004FC910(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_004FC910(int);   // +0x78
    virtual int ClearFlag_004FC910(int);   // +0x7c
    virtual int IsFlagSet_004FC910(int);   // +0x80
    virtual int GetFlags_004FC910();   // +0x84
};
// ---- end generated types ----
//@@block 004FC910
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct DP_E_004FC910 { float v[18]; };
struct Grp_E_004FC910 { DP_E_004FC910* GetDriveParams(); };
struct Tmpl_E_004FC910 { char pad[0xc]; Grp_E_004FC910* grp; char pad2[0x50]; DP_E_004FC910* dp; };
struct Air_E_004FC910 { V64 V1 V1 V1 virtual Tmpl_E_004FC910* GetTemplate_004FC910(); void Load(); };
#define FM_004FC910(o) (*(float*)((char*)this + (o)))
#pragma code_seg(".text$004FC910")
void Air_E_004FC910::Load()
{
    Tmpl_E_004FC910* t = GetTemplate_004FC910();
    DP_E_004FC910* d;
    if (t != 0 && ((d = t->dp) != 0 || (t->grp != 0 && (d = t->grp->GetDriveParams()) != 0)))
    {
        struct F1_E_004FC910 { float v; };
        struct { float a, b; F1_E_004FC910 c; float g; } L;
        float f;
        f = d->v[0];
        if (f == 0.0f)
        {
            f = 100.0f;
        }
        FM_004FC910(0x24c) = f;
        f = d->v[1];
        if (f == 0.0f)
        {
            f = 1.0f;
        }
        FM_004FC910(0x250) = f;
        f = d->v[2] * 1000.0f;
        if (f == 0.0f)
        {
            f = 25.0f;
        }
        FM_004FC910(0x254) = f;
        f = d->v[3] * 1000.0f;
        if (f == 0.0f)
        {
            f = 150.0f;
        }
        FM_004FC910(0x258) = f;
        f = d->v[4];
        if (f == 0.0f)
        {
            f = 0.2617994f;
        }
        L.a = f;
        FM_004FC910(0x274) = f;
        f = d->v[6];
        if (f == 0.0f)
        {
            f = 0.7853982f;
        }
        L.b = f;
        FM_004FC910(0x278) = f;
        f = d->v[8];
        if (f == 0.0f)
        {
            f = 0.5235988f;
        }
        L.c.v = f;
        FM_004FC910(0x27c) = f;
        float e = d->v[10];
        if (e == 0.0f)
        {
            e = 10000.0f;
        }
        FM_004FC910(0x280) = e;
        f = d->v[12];
        if (f == 0.0f)
        {
            f = 0.4f;
        }
        L.g = f;
        FM_004FC910(0x284) = f;
        f = d->v[5];
        if (f == 0.0f)
        {
            f = L.a * 0.25f;
        }
        FM_004FC910(0x25c) = f;
        f = d->v[7];
        if (f == 0.0f)
        {
            f = L.b * 0.5f;
        }
        FM_004FC910(0x260) = f;
        f = d->v[9];
        if (f == 0.0f)
        {
            f = L.c.v * 0.083333336f;
        }
        FM_004FC910(0x264) = f;
        L.c = *(F1_E_004FC910*)&d->v[11];
        if (L.c.v != 0.0f)
        {
            e = L.c.v;
        }
        FM_004FC910(0x268) = e;
        f = d->v[13];
        if (f == 0.0f)
        {
            f = L.g * 0.1f;
        }
        FM_004FC910(0x26c) = f;
        f = d->v[14];
        if (f == 0.0f)
        {
            f = 0.5235988f;
        }
        FM_004FC910(0x298) = f;
        f = d->v[15];
        if (f == 0.0f)
        {
            f = 0.08f;
        }
        FM_004FC910(0x29c) = f;
        f = d->v[16];
        if (f == 0.0f)
        {
            f = 0.68f;
        }
        FM_004FC910(0x2a0) = f;
        f = d->v[17];
        if (f == 0.0f)
        {
            f = 0.0f;
        }
        FM_004FC910(0x2a4) = f;
        return;
    }
    FM_004FC910(0x24c) = 100.0f;
    FM_004FC910(0x250) = 1.0f;
    FM_004FC910(0x254) = 25.0f;
    FM_004FC910(0x258) = 150.0f;
    FM_004FC910(0x274) = 0.2617994f;
    FM_004FC910(0x278) = 0.7853982f;
    FM_004FC910(0x27c) = 0.5235988f;
    FM_004FC910(0x280) = 10000.0f;
    FM_004FC910(0x284) = 0.4f;
    FM_004FC910(0x25c) = 0.06544985f;
    FM_004FC910(0x260) = 0.39269909f;
    FM_004FC910(0x264) = 0.043633234f;
    FM_004FC910(0x268) = 10000.0f;
    FM_004FC910(0x26c) = 0.04f;
    FM_004FC910(0x298) = 0.5235988f;
    FM_004FC910(0x29c) = 0.08f;
    FM_004FC910(0x2a0) = 0.68f;
    FM_004FC910(0x2a4) = 0.0f;
}
#pragma code_seg()


