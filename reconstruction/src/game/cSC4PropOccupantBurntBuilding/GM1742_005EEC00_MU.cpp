// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PropOccupantBurntBuilding_00aa4a18_VT_005EEC00 {        // vtable 00aa4a18, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_005EEC00(int, int);   // +0x0
    virtual int slot1_005EEC00();   // +0x4
    virtual int slot2_005EEC00();   // +0x8
    virtual int HasProperty_005EEC00(int);   // +0xc
    virtual int GetPropertyList_005EEC00(int);   // +0x10
    virtual int GetProperty_005EEC00(int, int, int);   // +0x14
    virtual int GetProperty_6_005EEC00(int, int, int);   // +0x18
    virtual int GetProperty_7_005EEC00(int, int);   // +0x1c
    virtual int GetProperty_8_005EEC00(int, int);   // +0x20
    virtual int GetProperty_9_005EEC00(int);   // +0x24
    virtual int AddProperty_005EEC00(int, int, int, int);   // +0x28
    virtual int AddProperty_11_005EEC00(int, int, int);   // +0x2c
    virtual int AddProperty_12_005EEC00(int, int, int);   // +0x30
    virtual int AddProperty_13_005EEC00(int, int, int);   // +0x34
    virtual int AddProperty_14_005EEC00(int, int, int);   // +0x38
    virtual int AddProperty_15_005EEC00(int, int);   // +0x3c
    virtual int CopyAddProperty_005EEC00(int, int);   // +0x40
    virtual int RemoveProperty_005EEC00(int, int);   // +0x44
    virtual int RemoveAllProperties_005EEC00(int);   // +0x48
    virtual int EnumProperties_005EEC00(int, int, int);   // +0x4c
    virtual int EnumProperties_20_005EEC00(int, int);   // +0x50
    virtual int CompactProperties_005EEC00();   // +0x54
    virtual int slot22_005EEC00(int);   // +0x58
    virtual int slot23_005EEC00(int);   // +0x5c
    virtual int slot24_005EEC00(int);   // +0x60
};
struct cSC4PropOccupantBurntBuilding_00aa4a7c_VT_005EEC00 {        // vtable 00aa4a7c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005EEC00(int, int);   // +0x0
    virtual int slot1_005EEC00();   // +0x4
    virtual int slot2_005EEC00();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PropOccupantBurntBuilding_00aa4a98_VT_005EEC00 {        // vtable 00aa4a98, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_005EEC00(int, int);   // +0x0
    virtual int slot1_005EEC00();   // +0x4
    virtual int slot2_005EEC00();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_005EEC00();   // +0x18
    virtual int GetTractCountZ_005EEC00();   // +0x1c
    virtual int slot8_005EEC00(int);   // +0x20
    virtual int Translate_005EEC00(int);   // +0x24
    virtual int GetBoundingBox_005EEC00(int, int);   // +0x28
    virtual int GetBoundingCityCells_005EEC00(int);   // +0x2c
    virtual int SetRemovalFlags_005EEC00(int);   // +0x30
    virtual int UnsetRemovalFlags_005EEC00(int);   // +0x34
    virtual int CanRemove_005EEC00(int);   // +0x38
    virtual int slot15_005EEC00(int, int);   // +0x3c
    virtual int GetHighlight_005EEC00();   // +0x40
    virtual int SetHighlight_005EEC00(int, int);   // +0x44
    virtual int SetVisibility_005EEC00(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___005EEC00();   // +0x4c
    virtual int GetOrCreatePlaceableObject_005EEC00();   // +0x50
    virtual int SetPlaceableObject_005EEC00(int);   // +0x54
    virtual int IsOccupantGroup_005EEC00(int);   // +0x58
    virtual int AddOccupantGroup_005EEC00(int);   // +0x5c
    virtual int GetOccupantGroups_005EEC00(int);   // +0x60
    virtual int GetOccupantManagerBBox_005EEC00(int);   // +0x64
    virtual int SetOccupantManagerBBox_005EEC00(int);   // +0x68
    virtual int GetLotTag_005EEC00(int);   // +0x6c
    virtual int SetLotTag_005EEC00(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_005EEC00(int);   // +0x78
    virtual int ClearFlag_005EEC00(int);   // +0x7c
    virtual int IsFlagSet_005EEC00(int);   // +0x80
    virtual int GetFlags_005EEC00();   // +0x84
};
struct cSC4PropOccupantBurntBuilding_00aa4b30_VT_005EEC00 {        // vtable 00aa4b30, 24 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment_005EEC00();   // +0xc
    virtual int SetBoundingBox_005EEC00(int, int);   // +0x10
    virtual int GetProjectionMatrixEntries_005EEC00();   // +0x14
    virtual int DebugDumpEdgeTypes_005EEC00(int);   // +0x18
    virtual int GetPropType_005EEC00();   // +0x1c
    virtual int SetPropType_005EEC00(int);   // +0x20
    virtual int GetOrientation();   // +0x24
    virtual int SetOrientation(int);   // +0x28
    virtual int SetState_005EEC00(int);   // +0x2c
    virtual int GetState_005EEC00();   // +0x30
    virtual int SetTimeOfDayRange_005EEC00(int, int);   // +0x34
    virtual int GetTimeOfDayRange_005EEC00(int, int);   // +0x38
    virtual int SetSimulatorDateRange_005EEC00(int, int, int, int);   // +0x3c
    virtual int TickSimulatorDate_005EEC00(int);   // +0x40
    virtual int EnableTransparentBackground_005EEC00(int);   // +0x44
    virtual int GetRandomChance_005EEC00();   // +0x48
    virtual int GetPropTimerBitfield_005EEC00();   // +0x4c
    virtual int GetPropTimerState_005EEC00(int);   // +0x50
    virtual int SetPropTimerState_005EEC00(int, int);   // +0x54
    virtual int GetPropUsage_005EEC00();   // +0x58
    virtual int SetPropUsage_005EEC00(int);   // +0x5c
};
// ---- end generated types ----
//@@block 005EEC00
struct Ctx_005EEC00 {
  char _p[0x11];
  int idx;
  void ResetModelViewTransform();
  void SetRenderState(void* rs);
  void SetModelShade(void* a, void* b);
  void SetTexture(int t, int s);
  int SetTexWrapModes(int a, int b, int c);
  void EnableBlendStateFlag(int f);
  void SetDepthOffset(int d);
  void SetTexTransform4(float* m, int s);
  void DrawPrims(int a, int b, int c, int d);
  void ClearTexTransform(int s);
  void ResetShade();
  void SetDefaultRenderState();
};
struct ViewU_005EEC00 { void ProjectPointToViewCoordinates(float* v); };
extern ViewU_005EEC00* g_b43dd8_005EEC00;
struct Burnt_005EEC00 { int Draw(Ctx_005EEC00* ctx, char flag); };
struct VBase0_005EEC00 { int a; };
struct VD0_005EEC00 : virtual VBase0_005EEC00 { };
struct VPad0_005EEC00 { char p[0x6c]; };
struct VFull_005EEC00 : VPad0_005EEC00, VD0_005EEC00 { };
#pragma code_seg(".text$005EEC00")
int Burnt_005EEC00::Draw(Ctx_005EEC00* ctx, char flag)
{
    char* s = (char*)this;
    if (flag || !(*(int*)(s - 0x1c)))
    {
        return 1;
    }
    int*** tbl = *(int****)(s - 0x40);
    if (tbl[ctx->idx] != 0)
    {
        ctx->ResetModelViewTransform();
        ctx->SetRenderState(s - 0x18);
        VBase0_005EEC00* sh = (VFull_005EEC00*)(s - 0xd4);
        ctx->SetModelShade(sh, s - 0x50);
        ctx->SetTexture(**(*(int****)(s - 0x40))[ctx->idx], 0);
        ctx->SetTexWrapModes(3, 3, 0);
        ctx->EnableBlendStateFlag(0);
        ctx->SetDepthOffset(5);
        float v[3];
        float m[16];
        m[0] = 1.0f;
        m[4] = 0.0f;
        m[8] = 0.0f;
        m[12] = 0.0f;
        m[1] = 0.0f;
        m[5] = 1.0f;
        m[9] = 0.0f;
        m[13] = 0.0f;
        m[2] = 0.0f;
        m[6] = 0.0f;
        m[10] = 1.0f;
        m[14] = 0.0f;
        m[3] = 0.0f;
        m[7] = 0.0f;
        m[11] = 0.0f;
        m[15] = 1.0f;
        v[0] = *(float*)(s - 0x10);
        v[1] = *(float*)(s - 0xc);
        v[2] = *(float*)(s - 8);
        g_b43dd8_005EEC00->ProjectPointToViewCoordinates(v);
        m[12] = v[0] * -0.0625f;
        m[0] = 0.0625f;
        m[13] = v[1] * 0.0625f;
        m[5] = -0.0625f;
        m[10] = 0.0625f;
        m[14] = v[2] * -0.0625f;
        ctx->SetTexTransform4(m, 0);
        ctx->DrawPrims(6, 2, 4, *(int*)(s - 0x1c));
        ctx->ClearTexTransform(0);
        ctx->ResetShade();
        ctx->SetDefaultRenderState();
        Ctx_005EEC00* c_17 = ctx;
        c_17->SetDepthOffset(0);
    }
    return 1;
}
#pragma code_seg()




