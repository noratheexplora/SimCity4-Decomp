// NM 006196A0: 235 B vs 233(orig 237?); 4 lines: mid loop copies p into ecx before inc (c_656 temp); was 5 but draft read uninitialised j
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkOccupant_00aa7f78_VT_006196A0 {        // vtable 00aa7f78, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_006196A0(int, int);   // +0x0
    virtual int slot1_006196A0();   // +0x4
    virtual int slot2_006196A0();   // +0x8
    virtual int HasProperty_006196A0(int);   // +0xc
    virtual int GetPropertyList_006196A0(int);   // +0x10
    virtual int GetProperty_006196A0(int, int, int);   // +0x14
    virtual int GetProperty_6_006196A0(int, int, int);   // +0x18
    virtual int GetProperty_7_006196A0(int, int);   // +0x1c
    virtual int GetProperty_8_006196A0(int, int);   // +0x20
    virtual int GetProperty_9_006196A0(int);   // +0x24
    virtual int AddProperty_006196A0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_006196A0(int, int, int);   // +0x2c
    virtual int AddProperty_12_006196A0(int, int, int);   // +0x30
    virtual int AddProperty_13_006196A0(int, int, int);   // +0x34
    virtual int AddProperty_14_006196A0(int, int, int);   // +0x38
    virtual int AddProperty_15_006196A0(int, int);   // +0x3c
    virtual int CopyAddProperty_006196A0(int, int);   // +0x40
    virtual int RemoveProperty_006196A0(int, int);   // +0x44
    virtual int RemoveAllProperties_006196A0(int);   // +0x48
    virtual int EnumProperties_006196A0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_006196A0(int, int);   // +0x50
    virtual int CompactProperties_006196A0();   // +0x54
    virtual int slot22_006196A0(int);   // +0x58
    virtual int slot23_006196A0(int);   // +0x5c
    virtual int slot24_006196A0(int);   // +0x60
};
struct cSC4NetworkOccupant_00aa7fdc_VT_006196A0 {        // vtable 00aa7fdc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006196A0(int, int);   // +0x0
    virtual int slot1_006196A0();   // +0x4
    virtual int slot2_006196A0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkOccupant_00aa7ff8_VT_006196A0 {        // vtable 00aa7ff8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_006196A0(int, int);   // +0x0
    virtual int slot1_006196A0();   // +0x4
    virtual int slot2_006196A0();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4_006196A0();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_006196A0();   // +0x18
    virtual int GetTractCountZ_006196A0();   // +0x1c
    virtual int GetPosition_006196A0();   // +0x20
    virtual int DebugDumpEdgeTypes_006196A0(int);   // +0x24
    virtual int GetBoundingBox_006196A0(int, int);   // +0x28
    virtual int GetBoundingCityCells_006196A0(int);   // +0x2c
    virtual int SetRemovalFlags_006196A0(int);   // +0x30
    virtual int UnsetRemovalFlags_006196A0(int);   // +0x34
    virtual int CanRemove_006196A0(int);   // +0x38
    virtual int slot15_006196A0(int, int);   // +0x3c
    virtual int GetHighlight_006196A0();   // +0x40
    virtual int SetHighlight_006196A0(int, int);   // +0x44
    virtual int SetVisibility_006196A0(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___006196A0();   // +0x4c
    virtual int GetOrCreatePlaceableObject_006196A0();   // +0x50
    virtual int SetPlaceableObject_006196A0(int);   // +0x54
    virtual int IsOccupantGroup_006196A0(int);   // +0x58
    virtual int AddOccupantGroup_006196A0(int);   // +0x5c
    virtual int GetOccupantGroups_006196A0(int);   // +0x60
    virtual int GetOccupantManagerBBox_006196A0(int);   // +0x64
    virtual int SetOccupantManagerBBox_006196A0(int);   // +0x68
    virtual int CanHandleOccupant_006196A0(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28_006196A0(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_006196A0(int);   // +0x78
    virtual int ClearFlag_006196A0(int);   // +0x7c
    virtual int IsFlagSet_006196A0(int);   // +0x80
    virtual int GetFlags_006196A0();   // +0x84
};
struct cISC4NetworkOccupant_VT_006196A0 {        // interface of cSC4NetworkOccupant, 81 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_006196A0(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsManagedGlobally_006196A0();   // +0x14
    virtual int CheckForRetrofit_006196A0();   // +0x18
    virtual int SetRetrofitFlag_bool__006196A0(int);   // +0x1c
    virtual int HasAllNetworkFlags_uint32_mask__006196A0(int);   // +0x20
    virtual int HasAnyNetworkFlag_006196A0(int);   // +0x24
    virtual int SetNetworkFlag_uint32__006196A0(int);   // +0x28
    virtual int ClearNetworkFlag_uint32__006196A0(int);   // +0x2c
    virtual int GetNetworkFlag_006196A0();   // +0x30
    virtual int GetConnectionNodeEdgeTypes_uint32__a__uint32__b__006196A0(int, int);   // +0x34
    virtual int slot14_006196A0(int, int);   // +0x38
    virtual int slot15_006196A0();   // +0x3c
    virtual int slot16_006196A0(int);   // +0x40
    virtual int IsImmovable_006196A0();   // +0x44
    virtual int SetImmovable_bool__006196A0(int);   // +0x48
    virtual int IsUsable_006196A0();   // +0x4c
    virtual int SetUsable_bool__006196A0(int);   // +0x50
    virtual int IsPlaced_006196A0();   // +0x54
    virtual int slot22_006196A0();   // +0x58
    virtual int PieceId_006196A0();   // +0x5c
    virtual int slot24_006196A0();   // +0x60
    virtual int slot25_006196A0();   // +0x64
    virtual int GetOrientation();   // +0x68
    virtual int slot27_006196A0(int);   // +0x6c
    virtual int slot28_006196A0();   // +0x70
    virtual int slot29_006196A0(int);   // +0x74
    virtual int SetQuadDraw_006196A0(int, int);   // +0x78
    virtual int slot31_006196A0(int, int, int, int);   // +0x7c
    virtual int OnMouseExit_006196A0();   // +0x80
    virtual int GetModelInstances_006196A0(int, int, int, int, int);   // +0x84
    virtual int slot34_006196A0(int);   // +0x88
    virtual int slot35_006196A0(int);   // +0x8c
    virtual int slot36_006196A0(int);   // +0x90
    virtual int slot37_006196A0(int, int);   // +0x94
    virtual int GetEdgeMaskForType_uint8_type__006196A0(int);   // +0x98
    virtual int slot39_006196A0(int, int, int);   // +0x9c
    virtual int slot40_006196A0();   // +0xa0
    virtual int slot41_006196A0(int);   // +0xa4
    virtual int slot42_006196A0(int);   // +0xa8
    virtual int slot43_006196A0();   // +0xac
    virtual int slot44_006196A0(int);   // +0xb0
    virtual int slot45_006196A0();   // +0xb4
    virtual int slot46_006196A0();   // +0xb8
    virtual int slot47_006196A0(int, int);   // +0xbc
    virtual int operator___006196A0();   // +0xc0
    virtual int GetPathInfo_006196A0();   // +0xc4
    virtual int ReleasePathInfo_006196A0();   // +0xc8
    virtual int slot51_006196A0(int);   // +0xcc
    virtual int GetBuildingDevelopmentSimulator_006196A0();   // +0xd0
    virtual int slot53_006196A0(int, int, int);   // +0xd4
    virtual int slot54_006196A0(int, int, int);   // +0xd8
    virtual int slot55_006196A0();   // +0xdc
    virtual int slot56_006196A0(int, int);   // +0xe0
    virtual int slot57_006196A0(int, int, int);   // +0xe4
    virtual int slot58_006196A0(int, int);   // +0xe8
    virtual int slot59_006196A0(int, int);   // +0xec
    virtual int slot60_006196A0();   // +0xf0
    virtual int SetLit_006196A0(int);   // +0xf4
    virtual int CanBeLit_006196A0();   // +0xf8
    virtual int slot63_006196A0();   // +0xfc
    virtual int slot64_006196A0(int, int);   // +0x100
    virtual int DebugDumpEdgeTypes_006196A0(int);   // +0x104
    virtual int slot66_006196A0(int);   // +0x108
    virtual int GetPassageCeiling_float___006196A0(int);   // +0x10c
    virtual int SetPassageCeiling_float__006196A0(int);   // +0x110
    virtual int slot69_006196A0();   // +0x114
    virtual int SetOneWayDirections_006196A0(int);   // +0x118
    virtual int GetIntersectionAnchorCell_uint32__x__uint32__z__006196A0(int, int);   // +0x11c
    virtual int slot72_006196A0(int, int);   // +0x120
    virtual int slot73_006196A0();   // +0x124
    virtual int slot74_006196A0(int);   // +0x128
    virtual int slot75_006196A0(int);   // +0x12c
    virtual int DrawOneWayArrow_006196A0(int, int, int, int);   // +0x130
    virtual int slot77_006196A0(int, int);   // +0x134
    virtual int slot78_006196A0(int);   // +0x138
    virtual int UpdateLighting_006196A0(int);   // +0x13c
    virtual int slot80_006196A0(int, int);   // +0x140
};
// ---- end generated types ----
struct G178_C_006196A0_006196A0 {
	virtual void v0_006196A0();
	virtual void v1_006196A0();
	virtual void v2_006196A0();
	virtual void v3();
	virtual void v4();
	virtual void v5_006196A0();
	virtual void v6_006196A0();
	virtual void v7_006196A0();
	virtual void v8_006196A0();
	virtual void v9_006196A0();
	virtual void v10_006196A0();
	virtual void v11_006196A0();
	virtual unsigned M30_006196A0();
	virtual void v13_006196A0();
	virtual void v14_006196A0();
	virtual void v15_006196A0();
	virtual void v16_006196A0();
	virtual void v17_006196A0();
	virtual void v18_006196A0();
	virtual void v19_006196A0();
	virtual void v20_006196A0();
	virtual void v21_006196A0();
	virtual void v22_006196A0();
	virtual void v23_006196A0();
	virtual void v24_006196A0();
	virtual void v25_006196A0();
	virtual void v26_006196A0();
	virtual void v27_006196A0();
	virtual void v28_006196A0();
	virtual void v29_006196A0();
	virtual void v30_006196A0();
	virtual void v31_006196A0();
	virtual void v32_006196A0();
	virtual void v33_006196A0();
	virtual void v34_006196A0();
	virtual void v35_006196A0();
	virtual void v36_006196A0();
	virtual void v37_006196A0();
	virtual void v38_006196A0();
	virtual void v39_006196A0();
	virtual void v40_006196A0();
	virtual void v41_006196A0();
	virtual void v42_006196A0();
	virtual void v43_006196A0();
	virtual void v44_006196A0();
	virtual void v45_006196A0();
	virtual void v46_006196A0();
	virtual void v47_006196A0();
	virtual void v48_006196A0();
	virtual void MC4_006196A0();
	char pad[0x144 - 4];
	unsigned char grid[1][4];
	char Exists(int idx, unsigned char a, unsigned char b);
};
#pragma code_seg(".text$006196A0")
char G178_C_006196A0_006196A0::Exists(int idx, unsigned char a, unsigned char b)
{
    char r = 0;
    if (!(M30_006196A0() & 0x2000))
        MC4_006196A0();
    if (a == 0xff)
    {
        if (b == 0xff)
        {
            for (unsigned char i = 0; i < 4; i++)
                for (unsigned char j = 0; j < 4; j++)
                    r += (grid[idx][i] & (1 << j)) != 0;
            return r;
        }
        for (unsigned char i = 0; i < 4; i++)
            r += (grid[idx][i] & (1 << b)) != 0;
        return r;
    }
    if (b == 0xff)
    {
        for (unsigned char j = 0; j < 4; j++)
            r += (grid[idx][a] & (1 << j)) != 0;
        return r;
    }
    return (grid[idx][a] & (1 << b)) != 0;
}
#pragma code_seg()
// submitted: wave12-b; model claude-opus-5-5
