//@@block 00567DF0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Watercraft_00a9da8c_VT_00567DF0 {        // vtable 00a9da8c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_00567DF0(int, int);   // +0x0
    virtual int slot1_00567DF0();   // +0x4
    virtual int slot2_00567DF0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Watercraft_00a9dab0_VT_00567DF0 {        // vtable 00a9dab0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00567DF0(int, int);   // +0x0
    virtual int slot1_00567DF0();   // +0x4
    virtual int slot2_00567DF0();   // +0x8
    virtual int HasProperty_00567DF0(int);   // +0xc
    virtual int GetPropertyList_00567DF0(int);   // +0x10
    virtual int GetProperty_00567DF0(int, int, int);   // +0x14
    virtual int GetProperty_6_00567DF0(int, int, int);   // +0x18
    virtual int GetProperty_7_00567DF0(int, int);   // +0x1c
    virtual int GetProperty_8_00567DF0(int, int);   // +0x20
    virtual int GetProperty_9_00567DF0(int);   // +0x24
    virtual int AddProperty_00567DF0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00567DF0(int, int, int);   // +0x2c
    virtual int AddProperty_12_00567DF0(int, int, int);   // +0x30
    virtual int AddProperty_13_00567DF0(int, int, int);   // +0x34
    virtual int AddProperty_14_00567DF0(int, int, int);   // +0x38
    virtual int AddProperty_15_00567DF0(int, int);   // +0x3c
    virtual int CopyAddProperty_00567DF0(int, int);   // +0x40
    virtual int RemoveProperty_00567DF0(int, int);   // +0x44
    virtual int RemoveAllProperties_00567DF0(int);   // +0x48
    virtual int EnumProperties_00567DF0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00567DF0(int, int);   // +0x50
    virtual int CompactProperties_00567DF0();   // +0x54
    virtual int slot22_00567DF0(int);   // +0x58
    virtual int slot23_00567DF0(int);   // +0x5c
    virtual int slot24_00567DF0(int);   // +0x60
};
struct cSC4Watercraft_00a9db14_VT_00567DF0 {        // vtable 00a9db14, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00567DF0(int, int);   // +0x0
    virtual int slot1_00567DF0();   // +0x4
    virtual int slot2_00567DF0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Watercraft_00a9db30_VT_00567DF0 {        // vtable 00a9db30, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00567DF0(int, int);   // +0x0
    virtual int slot1_00567DF0();   // +0x4
    virtual int slot2_00567DF0();   // +0x8
    virtual int slot3_00567DF0();   // +0xc
    virtual int slot4_00567DF0();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00567DF0();   // +0x18
    virtual int GetTractCountZ_00567DF0();   // +0x1c
    virtual int slot8_00567DF0(int);   // +0x20
    virtual int slot9_00567DF0(int);   // +0x24
    virtual int GetBoundingBox_00567DF0(int, int);   // +0x28
    virtual int GetBoundingCityCells_00567DF0(int);   // +0x2c
    virtual int SetRemovalFlags_00567DF0(int);   // +0x30
    virtual int UnsetRemovalFlags_00567DF0(int);   // +0x34
    virtual int CanRemove_00567DF0(int);   // +0x38
    virtual int slot15_00567DF0(int, int);   // +0x3c
    virtual int GetHighlight_00567DF0();   // +0x40
    virtual int SetHighlight_00567DF0(int, int);   // +0x44
    virtual int SetVisibility_00567DF0(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00567DF0();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00567DF0();   // +0x50
    virtual int SetPlaceableObject_00567DF0(int);   // +0x54
    virtual int IsOccupantGroup_00567DF0(int);   // +0x58
    virtual int AddOccupantGroup_00567DF0(int);   // +0x5c
    virtual int GetOccupantGroups_00567DF0(int);   // +0x60
    virtual int GetOccupantManagerBBox_00567DF0(int);   // +0x64
    virtual int SetOccupantManagerBBox_00567DF0(int);   // +0x68
    virtual int CanHandleOccupant_00567DF0(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00567DF0(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00567DF0(int);   // +0x78
    virtual int ClearFlag_00567DF0(int);   // +0x7c
    virtual int IsFlagSet_00567DF0(int);   // +0x80
    virtual int GetFlags_00567DF0();   // +0x84
};
// ---- end generated types ----
#define D1_00567DF0(n) virtual void z##n();
#define D4_00567DF0(n) D1_00567DF0(n##a) D1_00567DF0(n##b) D1_00567DF0(n##c) D1_00567DF0(n##d)
#define D16_00567DF0(n) D4_00567DF0(n##a) D4_00567DF0(n##b) D4_00567DF0(n##c) D4_00567DF0(n##d)
#define D32_00567DF0(n) D16_00567DF0(n##x) D16_00567DF0(n##y)
struct GA_00567DF0 {
    D32_00567DF0(a) D32_00567DF0(b) D16_00567DF0(c) D4_00567DF0(e) D4_00567DF0(f) D4_00567DF0(g) D1_00567DF0(h) D1_00567DF0(i) D1_00567DF0(j)
    virtual void slot95(int, int, int *, int *);
    D1_00567DF0(k) D1_00567DF0(l) D1_00567DF0(m)
    virtual char slot99(int, int);
};
struct GB_00567DF0 {
    D16_00567DF0(a) D1_00567DF0(b) D1_00567DF0(c)
    virtual float slot18(int, int);
    D4_00567DF0(e) virtual void vkeepn0_5_0_00567DF0(); virtual void vkeepn0_5_1_00567DF0(); virtual void vkeepn0_5_2_00567DF0();         
             D1_00567DF0(x) D1_00567DF0(y) D1_00567DF0(z)
    virtual float slot29();
};
extern GA_00567DF0 *g_b43cec_00567DF0;
extern GB_00567DF0 *g_b43cf4_00567DF0;
struct WC_00567DF0 {
    char pad[0x2f4];
    int x;
    int pad2;
    int y;
    unsigned char OnLand();
};
#pragma code_seg(".text$00567DF0")
unsigned char WC_00567DF0::OnLand()
{
    int a, b;
    int * a_3 = &a;
    g_b43cec_00567DF0->slot95(x, y, a_3, &b);
    if (g_b43cec_00567DF0->slot99(a, b))
    {
        GB_00567DF0 * c_990 = g_b43cf4_00567DF0;
        float h = g_b43cf4_00567DF0->slot18(a, b);
        return c_990->slot29() < h;
    }
    return false;
}
#pragma code_seg()


