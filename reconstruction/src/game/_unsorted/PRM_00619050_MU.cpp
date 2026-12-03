//@@block 00619050
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_00619050 { T v; W_prmw_00619050() {} W_prmw_00619050(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00619050 &operator=(T x) { v = x; return *this; } };
struct cSC4NetworkOccupant_00aa7f78_VT_00619050 {        // vtable 00aa7f78, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00619050(int, int);   // +0x0
    virtual int slot1_00619050();   // +0x4
    virtual int slot2_00619050();   // +0x8
    virtual int HasProperty_00619050(int);   // +0xc
    virtual int GetPropertyList_00619050(int);   // +0x10
    virtual int GetProperty_00619050(int, int, int);   // +0x14
    virtual int GetProperty_6_00619050(int, int, int);   // +0x18
    virtual int GetProperty_7_00619050(int, int);   // +0x1c
    virtual int GetProperty_8_00619050(int, int);   // +0x20
    virtual int GetProperty_9_00619050(int);   // +0x24
    virtual int AddProperty_00619050(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00619050(int, int, int);   // +0x2c
    virtual int AddProperty_12_00619050(int, int, int);   // +0x30
    virtual int AddProperty_13_00619050(int, int, int);   // +0x34
    virtual int AddProperty_14_00619050(int, int, int);   // +0x38
    virtual int AddProperty_15_00619050(int, int);   // +0x3c
    virtual int CopyAddProperty_00619050(int, int);   // +0x40
    virtual int RemoveProperty_00619050(int, int);   // +0x44
    virtual int RemoveAllProperties_00619050(int);   // +0x48
    virtual int EnumProperties_00619050(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00619050(int, int);   // +0x50
    virtual int CompactProperties_00619050();   // +0x54
    virtual int slot22_00619050(int);   // +0x58
    virtual int slot23_00619050(int);   // +0x5c
    virtual int slot24_00619050(int);   // +0x60
};
struct cSC4NetworkOccupant_00aa7fdc_VT_00619050 {        // vtable 00aa7fdc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00619050(int, int);   // +0x0
    virtual int slot1_00619050();   // +0x4
    virtual int slot2_00619050();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkOccupant_00aa7ff8_VT_00619050 {        // vtable 00aa7ff8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00619050(int, int);   // +0x0
    virtual int slot1_00619050();   // +0x4
    virtual int slot2_00619050();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4_00619050();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00619050();   // +0x18
    virtual int GetTractCountZ_00619050();   // +0x1c
    virtual int GetPosition_00619050();   // +0x20
    virtual int DebugDumpEdgeTypes_00619050(int);   // +0x24
    virtual int GetBoundingBox_00619050(int, int);   // +0x28
    virtual int GetBoundingCityCells_00619050(int);   // +0x2c
    virtual int SetRemovalFlags_00619050(int);   // +0x30
    virtual int UnsetRemovalFlags_00619050(int);   // +0x34
    virtual int CanRemove_00619050(int);   // +0x38
    virtual int slot15_00619050(int, int);   // +0x3c
    virtual int GetHighlight_00619050();   // +0x40
    virtual int SetHighlight_00619050(int, int);   // +0x44
    virtual int SetVisibility_00619050(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00619050();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00619050();   // +0x50
    virtual int SetPlaceableObject_00619050(int);   // +0x54
    virtual int IsOccupantGroup_00619050(int);   // +0x58
    virtual int AddOccupantGroup_00619050(int);   // +0x5c
    virtual int GetOccupantGroups_00619050(int);   // +0x60
    virtual int GetOccupantManagerBBox_00619050(int);   // +0x64
    virtual int SetOccupantManagerBBox_00619050(int);   // +0x68
    virtual int CanHandleOccupant_00619050(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28_00619050(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00619050(int);   // +0x78
    virtual int ClearFlag_00619050(int);   // +0x7c
    virtual int IsFlagSet_00619050(int);   // +0x80
    virtual int GetFlags_00619050();   // +0x84
};
struct cISC4NetworkOccupant_VT_00619050 {        // interface of cSC4NetworkOccupant, 81 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_00619050(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsManagedGlobally_00619050();   // +0x14
    virtual int CheckForRetrofit_00619050();   // +0x18
    virtual int SetRetrofitFlag_bool__00619050(int);   // +0x1c
    virtual int HasAllNetworkFlags_uint32_mask__00619050(int);   // +0x20
    virtual int HasAnyNetworkFlag_00619050(int);   // +0x24
    virtual int SetNetworkFlag_uint32__00619050(int);   // +0x28
    virtual int ClearNetworkFlag_uint32__00619050(int);   // +0x2c
    virtual int GetNetworkFlag_00619050();   // +0x30
    virtual int GetConnectionNodeEdgeTypes_uint32__a__uint32__b__00619050(int, int);   // +0x34
    virtual int slot14_00619050(int, int);   // +0x38
    virtual int slot15_00619050();   // +0x3c
    virtual int slot16_00619050(int);   // +0x40
    virtual int IsImmovable_00619050();   // +0x44
    virtual int SetImmovable_bool__00619050(int);   // +0x48
    virtual int IsUsable_00619050();   // +0x4c
    virtual int SetUsable_bool__00619050(int);   // +0x50
    virtual int IsPlaced_00619050();   // +0x54
    virtual int slot22_00619050();   // +0x58
    virtual int PieceId_00619050();   // +0x5c
    virtual int slot24_00619050();   // +0x60
    virtual int slot25_00619050();   // +0x64
    virtual int GetOrientation();   // +0x68
    virtual int slot27_00619050(int);   // +0x6c
    virtual int slot28_00619050();   // +0x70
    virtual int slot29_00619050(int);   // +0x74
    virtual int SetQuadDraw_00619050(int, int);   // +0x78
    virtual int slot31_00619050(int, int, int, int);   // +0x7c
    virtual int OnMouseExit_00619050();   // +0x80
    virtual int GetModelInstances_00619050(int, int, int, int, int);   // +0x84
    virtual int slot34_00619050(int);   // +0x88
    virtual int slot35_00619050(int);   // +0x8c
    virtual int slot36_00619050(int);   // +0x90
    virtual int slot37_00619050(int, int);   // +0x94
    virtual int GetEdgeMaskForType_uint8_type__00619050(int);   // +0x98
    virtual int slot39_00619050(int, int, int);   // +0x9c
    virtual int slot40_00619050();   // +0xa0
    virtual int slot41_00619050(int);   // +0xa4
    virtual int slot42_00619050(int);   // +0xa8
    virtual int slot43_00619050();   // +0xac
    virtual int slot44_00619050(int);   // +0xb0
    virtual int slot45_00619050();   // +0xb4
    virtual int slot46_00619050();   // +0xb8
    virtual int slot47_00619050(int, int);   // +0xbc
    virtual int operator___00619050();   // +0xc0
    virtual int GetPathInfo_00619050();   // +0xc4
    virtual int ReleasePathInfo_00619050();   // +0xc8
    virtual int slot51_00619050(int);   // +0xcc
    virtual int GetBuildingDevelopmentSimulator_00619050();   // +0xd0
    virtual int slot53_00619050(int, int, int);   // +0xd4
    virtual int slot54_00619050(int, int, int);   // +0xd8
    virtual int slot55_00619050();   // +0xdc
    virtual int slot56_00619050(int, int);   // +0xe0
    virtual int slot57_00619050(int, int, int);   // +0xe4
    virtual int slot58_00619050(int, int);   // +0xe8
    virtual int slot59_00619050(int, int);   // +0xec
    virtual int slot60_00619050();   // +0xf0
    virtual int SetLit_00619050(int);   // +0xf4
    virtual int CanBeLit_00619050();   // +0xf8
    virtual int slot63_00619050();   // +0xfc
    virtual int slot64_00619050(int, int);   // +0x100
    virtual int DebugDumpEdgeTypes_00619050(int);   // +0x104
    virtual int slot66_00619050(int);   // +0x108
    virtual int GetPassageCeiling_float___00619050(int);   // +0x10c
    virtual int SetPassageCeiling_float__00619050(int);   // +0x110
    virtual int slot69_00619050();   // +0x114
    virtual int SetOneWayDirections_00619050(int);   // +0x118
    virtual int GetIntersectionAnchorCell_uint32__x__uint32__z__00619050(int, int);   // +0x11c
    virtual int slot72_00619050(int, int);   // +0x120
    virtual int slot73_00619050();   // +0x124
    virtual int slot74_00619050(int);   // +0x128
    virtual int slot75_00619050(int);   // +0x12c
    virtual int DrawOneWayArrow_00619050(int, int, int, int);   // +0x130
    virtual int slot77_00619050(int, int);   // +0x134
    virtual int slot78_00619050(int);   // +0x138
    virtual int UpdateLighting_00619050(int);   // +0x13c
    virtual int slot80_00619050(int, int);   // +0x140
};
// ---- end generated types ----
struct G102AD_B_00619050 { virtual void v0_00619050(); virtual void v1_00619050(); virtual void v2_00619050(); virtual bool Chk_00619050(); };
struct G102AD_P_00619050 { virtual void v0_00619050(); virtual void v1_00619050(); virtual void v2_00619050(); virtual void v3(); virtual void v4(); virtual void v5_00619050(); virtual void v6_00619050(); virtual void v7_00619050(); virtual void v8_00619050(); virtual void v9_00619050(); virtual void v10_00619050(); virtual void v11_00619050(); virtual void v12_00619050(); virtual void v13_00619050(); virtual void v14_00619050(); virtual void v15_00619050(); virtual void v16_00619050(); virtual void v17_00619050(); virtual void v18_00619050(); virtual void v19_00619050(); virtual void v20_00619050(); virtual void v21_00619050(); virtual void v22_00619050(); virtual void v23_00619050(); virtual void v24_00619050(); virtual void v25_00619050(); virtual void v26_00619050(); virtual void v27_00619050(); virtual void v28_00619050(); virtual void v29_00619050(); virtual void v30_00619050(); virtual void v31_00619050(); virtual void v32_00619050(); virtual void v33_00619050(); virtual void v34_00619050(); virtual void v35_00619050(); virtual void v36_00619050(); virtual void v37_00619050(); virtual void v38_00619050(); virtual void v39_00619050(); virtual void v40_00619050(); virtual void v41_00619050(); virtual void v42_00619050(); virtual void v43_00619050(); virtual void v44_00619050(); virtual void v45_00619050(); virtual void v46_00619050(); virtual void v47_00619050(); virtual void v48_00619050(); virtual void v49_00619050(); virtual void v50_00619050(); virtual void v51_00619050(); virtual void v52_00619050(); virtual void v53_00619050(); virtual void v54_00619050(); virtual void v55_00619050(); virtual void v56_00619050(); virtual void v57_00619050(); virtual void v58_00619050(); virtual void v59_00619050(); virtual void v60_00619050(); virtual void v61_00619050(); virtual void v62_00619050(); virtual void v63_00619050(); virtual void v64_00619050(); virtual void v65_00619050(); virtual void v66_00619050(); virtual void v67_00619050(); virtual void v68_00619050(); virtual void v69_00619050(); virtual void v70_00619050(); virtual void v71_00619050(); virtual void v72_00619050(); virtual void v73_00619050(); virtual void v74_00619050(); virtual void v75_00619050(); virtual void v76_00619050(); virtual void v77_00619050(); virtual void v78_00619050(); virtual void v79_00619050();  virtual void Post_00619050(void* p, void* q); };
struct G102AD_Src_00619050 { int a,b,c,d,e,f,g,h,i,j,k,l; };
struct G102AD_00619050_00619050 : G102AD_P_00619050, G102AD_B_00619050 {
    char pad0[0x9c - 8]; int f9c, fa0, fa4; char pad1[0xb4 - 0xa8]; int fb4, fb8, fbc;
    char pad2[0xcc - 0xc0]; int fcc, fd0, fd4; char pad3[0xe4 - 0xd8]; int fe4, fe8; W_prmw_00619050<int> fec;
    char pad4[0x124 - 0xf0]; char r124[12]; char r130[12];
    bool Init(G102AD_Src_00619050* s);
};
#pragma code_seg(".text$00619050")
bool G102AD_00619050_00619050::Init(G102AD_Src_00619050* s)
{
    if (Chk_00619050())
    {
        f9c = s->a;
        fa0 = s->b;
        fa4 = s->c;
        fb4 = s->d;
        fb8 = s->e;
        fbc = s->f;
        fcc = s->g;
        fd0 = s->h;
        fd4 = s->i;
        fe4 = s->j;
        fe8 = s->k;
        fec = s->l;
        Post_00619050(r124, r130);
        return true;
    }
    return false;
}
#pragma code_seg()
