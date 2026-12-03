//@@block 0064BD80
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkOccupant_00aa7f78_VT_0064BD80_0064BD80 {        // vtable 00aa7f78, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_0064BD80_0064BD80(int, int);   // +0x0
    virtual int slot1_0064BD80_0064BD80();   // +0x4
    virtual int slot2_0064BD80_0064BD80();   // +0x8
    virtual int HasProperty_0064BD80_0064BD80(int);   // +0xc
    virtual int GetPropertyList_0064BD80_0064BD80(int);   // +0x10
    virtual int GetProperty_0064BD80_0064BD80(int, int, int);   // +0x14
    virtual int GetProperty_6_0064BD80_0064BD80(int, int, int);   // +0x18
    virtual int GetProperty_7_0064BD80_0064BD80(int, int);   // +0x1c
    virtual int GetProperty_8_0064BD80_0064BD80(int, int);   // +0x20
    virtual int GetProperty_9_0064BD80_0064BD80(int);   // +0x24
    virtual int AddProperty_0064BD80_0064BD80(int, int, int, int);   // +0x28
    virtual int AddProperty_11_0064BD80_0064BD80(int, int, int);   // +0x2c
    virtual int AddProperty_12_0064BD80_0064BD80(int, int, int);   // +0x30
    virtual int AddProperty_13_0064BD80_0064BD80(int, int, int);   // +0x34
    virtual int AddProperty_14_0064BD80_0064BD80(int, int, int);   // +0x38
    virtual int AddProperty_15_0064BD80_0064BD80(int, int);   // +0x3c
    virtual int CopyAddProperty_0064BD80_0064BD80(int, int);   // +0x40
    virtual int RemoveProperty_0064BD80_0064BD80(int, int);   // +0x44
    virtual int RemoveAllProperties_0064BD80_0064BD80(int);   // +0x48
    virtual int EnumProperties_0064BD80_0064BD80(int, int, int);   // +0x4c
    virtual int EnumProperties_20_0064BD80_0064BD80(int, int);   // +0x50
    virtual int CompactProperties_0064BD80_0064BD80();   // +0x54
    virtual int slot22_0064BD80_0064BD80(int);   // +0x58
    virtual int slot23_0064BD80_0064BD80(int);   // +0x5c
    virtual int slot24_0064BD80_0064BD80(int);   // +0x60
};
struct cSC4NetworkOccupant_00aa7fdc_VT_0064BD80_0064BD80 {        // vtable 00aa7fdc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0064BD80_0064BD80(int, int);   // +0x0
    virtual int slot1_0064BD80_0064BD80();   // +0x4
    virtual int slot2_0064BD80_0064BD80();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkOccupant_00aa7ff8_VT_0064BD80_0064BD80 {        // vtable 00aa7ff8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_0064BD80_0064BD80(int, int);   // +0x0
    virtual int slot1_0064BD80_0064BD80();   // +0x4
    virtual int slot2_0064BD80_0064BD80();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4_0064BD80_0064BD80();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_0064BD80_0064BD80();   // +0x18
    virtual int GetTractCountZ_0064BD80_0064BD80();   // +0x1c
    virtual int GetPosition_0064BD80_0064BD80();   // +0x20
    virtual int DebugDumpEdgeTypes_0064BD80_0064BD80(int);   // +0x24
    virtual int GetBoundingBox_0064BD80_0064BD80(int, int);   // +0x28
    virtual int GetBoundingCityCells_0064BD80_0064BD80(int);   // +0x2c
    virtual int SetRemovalFlags_0064BD80_0064BD80(int);   // +0x30
    virtual int UnsetRemovalFlags_0064BD80_0064BD80(int);   // +0x34
    virtual int CanRemove_0064BD80_0064BD80(int);   // +0x38
    virtual int slot15_0064BD80_0064BD80(int, int);   // +0x3c
    virtual int GetHighlight_0064BD80_0064BD80();   // +0x40
    virtual int SetHighlight_0064BD80_0064BD80(int, int);   // +0x44
    virtual int SetVisibility_0064BD80_0064BD80(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0064BD80_0064BD80();   // +0x4c
    virtual int GetOrCreatePlaceableObject_0064BD80_0064BD80();   // +0x50
    virtual int SetPlaceableObject_0064BD80_0064BD80(int);   // +0x54
    virtual int IsOccupantGroup_0064BD80_0064BD80(int);   // +0x58
    virtual int AddOccupantGroup_0064BD80_0064BD80(int);   // +0x5c
    virtual int GetOccupantGroups_0064BD80_0064BD80(int);   // +0x60
    virtual int GetOccupantManagerBBox_0064BD80_0064BD80(int);   // +0x64
    virtual int SetOccupantManagerBBox_0064BD80_0064BD80(int);   // +0x68
    virtual int CanHandleOccupant_0064BD80_0064BD80(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28_0064BD80_0064BD80(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_0064BD80_0064BD80(int);   // +0x78
    virtual int ClearFlag_0064BD80_0064BD80(int);   // +0x7c
    virtual int IsFlagSet_0064BD80_0064BD80(int);   // +0x80
    virtual int GetFlags_0064BD80_0064BD80();   // +0x84
};
struct cISC4NetworkOccupant_VT_0064BD80_0064BD80 {        // interface of cSC4NetworkOccupant, 81 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_0064BD80_0064BD80(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsManagedGlobally_0064BD80_0064BD80();   // +0x14
    virtual int CheckForRetrofit_0064BD80_0064BD80();   // +0x18
    virtual int SetRetrofitFlag_bool__0064BD80_0064BD80(int);   // +0x1c
    virtual int HasAllNetworkFlags_uint32_mask__0064BD80_0064BD80(int);   // +0x20
    virtual int HasAnyNetworkFlag_0064BD80_0064BD80(int);   // +0x24
    virtual int SetNetworkFlag_uint32__0064BD80_0064BD80(int);   // +0x28
    virtual int ClearNetworkFlag_uint32__0064BD80_0064BD80(int);   // +0x2c
    virtual int GetNetworkFlag_0064BD80_0064BD80();   // +0x30
    virtual int GetConnectionNodeEdgeTypes_uint32__a__uint32__b__0064BD80_0064BD80(int, int);   // +0x34
    virtual int slot14_0064BD80_0064BD80(int, int);   // +0x38
    virtual int slot15_0064BD80_0064BD80();   // +0x3c
    virtual int slot16_0064BD80_0064BD80(int);   // +0x40
    virtual int IsImmovable_0064BD80_0064BD80();   // +0x44
    virtual int SetImmovable_bool__0064BD80_0064BD80(int);   // +0x48
    virtual int IsUsable_0064BD80_0064BD80();   // +0x4c
    virtual int SetUsable_bool__0064BD80_0064BD80(int);   // +0x50
    virtual int IsPlaced_0064BD80_0064BD80();   // +0x54
    virtual int slot22_0064BD80_0064BD80();   // +0x58
    virtual int PieceId_0064BD80_0064BD80();   // +0x5c
    virtual int slot24_0064BD80_0064BD80();   // +0x60
    virtual int slot25_0064BD80_0064BD80();   // +0x64
    virtual int GetOrientation();   // +0x68
    virtual int slot27_0064BD80_0064BD80(int);   // +0x6c
    virtual int slot28_0064BD80_0064BD80();   // +0x70
    virtual int slot29_0064BD80_0064BD80(int);   // +0x74
    virtual int SetQuadDraw_0064BD80_0064BD80(int, int);   // +0x78
    virtual int slot31_0064BD80_0064BD80(int, int, int, int);   // +0x7c
    virtual int OnMouseExit_0064BD80_0064BD80();   // +0x80
    virtual int GetModelInstances_0064BD80_0064BD80(int, int, int, int, int);   // +0x84
    virtual int slot34_0064BD80_0064BD80(int);   // +0x88
    virtual int slot35_0064BD80_0064BD80(int);   // +0x8c
    virtual int slot36_0064BD80_0064BD80(int);   // +0x90
    virtual int slot37_0064BD80_0064BD80(int, int);   // +0x94
    virtual int GetEdgeMaskForType_uint8_type__0064BD80_0064BD80(int);   // +0x98
    virtual int slot39_0064BD80_0064BD80(int, int, int);   // +0x9c
    virtual int slot40_0064BD80_0064BD80();   // +0xa0
    virtual int slot41_0064BD80_0064BD80(int);   // +0xa4
    virtual int slot42_0064BD80_0064BD80(int);   // +0xa8
    virtual int slot43_0064BD80_0064BD80();   // +0xac
    virtual int slot44_0064BD80_0064BD80(int);   // +0xb0
    virtual int slot45_0064BD80_0064BD80();   // +0xb4
    virtual int slot46_0064BD80_0064BD80();   // +0xb8
    virtual int slot47_0064BD80_0064BD80(int, int);   // +0xbc
    virtual int operator___0064BD80_0064BD80();   // +0xc0
    virtual int GetPathInfo_0064BD80_0064BD80();   // +0xc4
    virtual int ReleasePathInfo_0064BD80_0064BD80();   // +0xc8
    virtual int slot51_0064BD80_0064BD80(int);   // +0xcc
    virtual int GetBuildingDevelopmentSimulator_0064BD80_0064BD80();   // +0xd0
    virtual int slot53_0064BD80_0064BD80(int, int, int);   // +0xd4
    virtual int slot54_0064BD80_0064BD80(int, int, int);   // +0xd8
    virtual int slot55_0064BD80_0064BD80();   // +0xdc
    virtual int slot56_0064BD80_0064BD80(int, int);   // +0xe0
    virtual int slot57_0064BD80_0064BD80(int, int, int);   // +0xe4
    virtual int slot58_0064BD80_0064BD80(int, int);   // +0xe8
    virtual int slot59_0064BD80_0064BD80(int, int);   // +0xec
    virtual int slot60_0064BD80_0064BD80();   // +0xf0
    virtual int SetLit_0064BD80_0064BD80(int);   // +0xf4
    virtual int CanBeLit_0064BD80_0064BD80();   // +0xf8
    virtual int slot63_0064BD80_0064BD80();   // +0xfc
    virtual int slot64_0064BD80_0064BD80(int, int);   // +0x100
    virtual int DebugDumpEdgeTypes_0064BD80_0064BD80(int);   // +0x104
    virtual int slot66_0064BD80_0064BD80(int);   // +0x108
    virtual int GetPassageCeiling_float___0064BD80_0064BD80(int);   // +0x10c
    virtual int SetPassageCeiling_float__0064BD80_0064BD80(int);   // +0x110
    virtual int slot69_0064BD80_0064BD80();   // +0x114
    virtual int SetOneWayDirections_0064BD80_0064BD80(int);   // +0x118
    virtual int GetIntersectionAnchorCell_uint32__x__uint32__z__0064BD80_0064BD80(int, int);   // +0x11c
    virtual int slot72_0064BD80_0064BD80(int, int);   // +0x120
    virtual int slot73_0064BD80_0064BD80();   // +0x124
    virtual int slot74_0064BD80_0064BD80(int);   // +0x128
    virtual int slot75_0064BD80_0064BD80(int);   // +0x12c
    virtual int DrawOneWayArrow_0064BD80_0064BD80(int, int, int, int);   // +0x130
    virtual int slot77_0064BD80_0064BD80(int, int);   // +0x134
    virtual int slot78_0064BD80_0064BD80(int);   // +0x138
    virtual int UpdateLighting_0064BD80_0064BD80(int);   // +0x13c
    virtual int slot80_0064BD80_0064BD80(int, int);   // +0x140
};
// ---- end generated types ----
#include <hash_map>
struct G223_V_0064BD80_0064BD80_0064BD80 { void D(); };
typedef std::hash_map<unsigned long, G223_V_0064BD80_0064BD80_0064BD80 *> G223_Map_0064BD80_0064BD80_0064BD80;
struct G223_RC_0064BD80_0064BD80_0064BD80 { virtual void v0_0064BD80_0064BD80(); virtual void v1_0064BD80_0064BD80(); virtual void Release(); };
extern bool DAT_00b46764_0064BD80_0064BD80;
extern G223_RC_0064BD80_0064BD80_0064BD80 *DAT_00b46768_0064BD80_0064BD80;
extern G223_RC_0064BD80_0064BD80_0064BD80 *DAT_00b46758_0064BD80_0064BD80;
extern G223_Map_0064BD80_0064BD80_0064BD80 DAT_00b46784_0064BD80_0064BD80;
#pragma code_seg(".text$0064BD80")
bool G223_Shut_0064BD80_0064BD80_0064BD80()
{
    if (DAT_00b46764_0064BD80_0064BD80)
    {
        DAT_00b46764_0064BD80_0064BD80 = false;
        G223_Map_0064BD80_0064BD80_0064BD80::iterator e = DAT_00b46784_0064BD80_0064BD80.end();
        for (G223_Map_0064BD80_0064BD80_0064BD80::iterator it = DAT_00b46784_0064BD80_0064BD80.begin(); it != e; ++it)
        {
            if ((*it).second)
                (*it).second->D();
        }
        DAT_00b46784_0064BD80_0064BD80.clear();
        if (DAT_00b46758_0064BD80_0064BD80)
        {
            DAT_00b46758_0064BD80_0064BD80->Release();
            DAT_00b46758_0064BD80_0064BD80 = 0;
        }
        if (DAT_00b46768_0064BD80_0064BD80)
        {
            DAT_00b46768_0064BD80_0064BD80->Release();
            DAT_00b46768_0064BD80_0064BD80 = 0;
        }
    }
    return true;
}
#pragma code_seg()








