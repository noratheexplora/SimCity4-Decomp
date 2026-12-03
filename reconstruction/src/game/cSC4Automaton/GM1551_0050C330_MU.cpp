//@@block 0050C330
#include <vector>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Automaton_00a959b8_VT_0050C330 {        // vtable 00a959b8, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_0050C330(int, int);   // +0x0
    virtual int slot1_0050C330();   // +0x4
    virtual int slot2_0050C330();   // +0x8
    virtual int HasProperty_0050C330(int);   // +0xc
    virtual int GetPropertyList_0050C330(int);   // +0x10
    virtual int GetProperty_0050C330(int, int, int);   // +0x14
    virtual int GetProperty_6_0050C330(int, int, int);   // +0x18
    virtual int GetProperty_7_0050C330(int, int);   // +0x1c
    virtual int GetProperty_8_0050C330(int, int);   // +0x20
    virtual int GetProperty_9_0050C330(int);   // +0x24
    virtual int AddProperty_0050C330(int, int, int, int);   // +0x28
    virtual int AddProperty_11_0050C330(int, int, int);   // +0x2c
    virtual int AddProperty_12_0050C330(int, int, int);   // +0x30
    virtual int AddProperty_13_0050C330(int, int, int);   // +0x34
    virtual int AddProperty_14_0050C330(int, int, int);   // +0x38
    virtual int AddProperty_15_0050C330(int, int);   // +0x3c
    virtual int CopyAddProperty_0050C330(int, int);   // +0x40
    virtual int RemoveProperty_0050C330(int, int);   // +0x44
    virtual int RemoveAllProperties_0050C330(int);   // +0x48
    virtual int EnumProperties_0050C330(int, int, int);   // +0x4c
    virtual int EnumProperties_20_0050C330(int, int);   // +0x50
    virtual int CompactProperties_0050C330();   // +0x54
    virtual int slot22_0050C330(int);   // +0x58
    virtual int slot23_0050C330(int);   // +0x5c
    virtual int slot24_0050C330(int);   // +0x60
};
struct cSC4Automaton_00a95a1c_VT_0050C330 {        // vtable 00a95a1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0050C330(int, int);   // +0x0
    virtual int slot1_0050C330();   // +0x4
    virtual int slot2_0050C330();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5_0050C330();   // +0x14
};
struct cSC4Automaton_00a95a38_VT_0050C330 {        // vtable 00a95a38, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_0050C330(int, int);   // +0x0
    virtual int slot1_0050C330();   // +0x4
    virtual int slot2_0050C330();   // +0x8
    virtual int slot3_0050C330();   // +0xc
    virtual int slot4_0050C330();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_0050C330();   // +0x18
    virtual int GetTractCountZ_0050C330();   // +0x1c
    virtual int slot8_0050C330(int);   // +0x20
    virtual int slot9_0050C330(int);   // +0x24
    virtual int GetBoundingBox_0050C330(int, int);   // +0x28
    virtual int GetBoundingCityCells_0050C330(int);   // +0x2c
    virtual int SetRemovalFlags_0050C330(int);   // +0x30
    virtual int UnsetRemovalFlags_0050C330(int);   // +0x34
    virtual int CanRemove_0050C330(int);   // +0x38
    virtual int slot15_0050C330(int, int);   // +0x3c
    virtual int GetHighlight_0050C330();   // +0x40
    virtual int SetHighlight_0050C330(int, int);   // +0x44
    virtual int SetVisibility_0050C330(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0050C330();   // +0x4c
    virtual int GetOrCreatePlaceableObject_0050C330();   // +0x50
    virtual int SetPlaceableObject_0050C330(int);   // +0x54
    virtual int IsOccupantGroup_0050C330(int);   // +0x58
    virtual int AddOccupantGroup_0050C330(int);   // +0x5c
    virtual int GetOccupantGroups_0050C330(int);   // +0x60
    virtual int GetOccupantManagerBBox_0050C330(int);   // +0x64
    virtual int SetOccupantManagerBBox_0050C330(int);   // +0x68
    virtual int CanHandleOccupant_0050C330(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_0050C330(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_0050C330(int);   // +0x78
    virtual int ClearFlag_0050C330(int);   // +0x7c
    virtual int IsFlagSet_0050C330(int);   // +0x80
    virtual int GetFlags_0050C330();   // +0x84
};
// ---- end generated types ----
struct G149Holder_0050C330_0050C330;
struct G149Sec_0050C330_0050C330 {
    virtual void v0_0050C330(); virtual void v1_0050C330(); virtual void v2_0050C330(); virtual void v3(); virtual void v4(); virtual void v5_0050C330();
    virtual G149Holder_0050C330_0050C330* GetHolder();
};
typedef std::vector<unsigned long> G149Vec_0050C330_0050C330;
bool __cdecl G149Get_005ff510_0050C330(G149Holder_0050C330_0050C330* h, unsigned id, G149Vec_0050C330_0050C330* v);
struct G149Auto_0050C330_0050C330 {
    char pad0[4];
    G149Sec_0050C330_0050C330 sec;
    char pad1[0x1c8 - 8];
    G149Vec_0050C330_0050C330 vec;
    char pad2[0x1dc - 0x1c8 - 12];
    unsigned char active;
    void EnableActiveSound(bool on);
};
#pragma code_seg(".text$0050C330")
void G149Auto_0050C330_0050C330::EnableActiveSound(bool on)
{
    if (!active && on)
    {
        vec.clear();
        G149Get_005ff510_0050C330(sec.GetHolder(), 0x6c044bb5, &vec);
    }
    active = on;
}
#pragma code_seg()



