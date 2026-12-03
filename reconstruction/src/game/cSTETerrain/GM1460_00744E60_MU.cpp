// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrain_00ab3cf0_VT_00744E60 {        // vtable 00ab3cf0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00744E60(int, int);   // +0x0
    virtual int slot1_00744E60();   // +0x4
    virtual int slot2_00744E60();   // +0x8
    virtual int Write();   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTETerrain_00ab3d18_VT_00744E60 {        // vtable 00ab3d18, 98 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInDelayedStop_00744E60();   // +0x14
    virtual int CellWidth_00744E60();   // +0x18
    virtual int GetEngine_00744E60();   // +0x1c
    virtual int GetCost_00744E60();   // +0x20
    virtual int GetVertIndex_00744E60(int, int);   // +0x24
    virtual int GetVertex_00744E60(int, int, int);   // +0x28
    virtual int LocationIsInBounds_00744E60(int, int);   // +0x2c
    virtual int GetAltitude_00744E60(int);   // +0x30
    virtual int GetAltitude_13_00744E60(int, int);   // +0x34
    virtual int GetAltitudeAtVertex_00744E60(int, int);   // +0x38
    virtual int GetAltitudes_00744E60(int, int, int, int);   // +0x3c
    virtual int GetWaterDepths_00744E60(int, int, int, int);   // +0x40
    virtual int GetCellCornerAltitudes_00744E60(int, int, int);   // +0x44
    virtual int GetMaxSurfaceLevel_00744E60(int, int);   // +0x48
    virtual int GetAltitudeAtNearestGrid_00744E60(int, int);   // +0x4c
    virtual int GetAltitudeCheckSum_00744E60(int);   // +0x50
    virtual int MinHeight_00744E60();   // +0x54
    virtual int MaxHeight_00744E60();   // +0x58
    virtual int MinAllowedHeight_00744E60();   // +0x5c
    virtual int MaxAllowedHeight_00744E60();   // +0x60
    virtual int GetTerrainGridIndex_00744E60(int, int);   // +0x64
    virtual int GetFaceNormal_00744E60(int, int, int);   // +0x68
    virtual int GetLerpedNormal_00744E60(int, int, int);   // +0x6c
    virtual int GetVertexNormal_00744E60(int, int, int);   // +0x70
    virtual int GetSeaLevel_00744E60();   // +0x74
    virtual int GetWaterLevel_00744E60(int, int);   // +0x78
    virtual int GetWaterLevel_31_00744E60(int);   // +0x7c
    virtual int GetLerpedWaterLevel_00744E60(int, int);   // +0x80
    virtual int GetWaterDepthAtVertex_00744E60(int, int);   // +0x84
    virtual int CellHasWater_00744E60(int, int);   // +0x88
    virtual int CellHasLand_00744E60(int, int);   // +0x8c
    virtual int IsLandVertex_00744E60(int, int);   // +0x90
    virtual int IsWaterVertex_00744E60(int, int);   // +0x94
    virtual int IsSeaVertex_00744E60(int, int);   // +0x98
    virtual int AreSeaVertices_00744E60(int);   // +0x9c
    virtual int DoPostCityInit_00744E60();   // +0xa0
    virtual int SetTerrainType_00744E60(int);   // +0xa4
    virtual int GetTractSize_00744E60();   // +0xa8
    virtual int CreateFlatAreas_00744E60(int);   // +0xac
    virtual int CreateShoreCliffs_00744E60(int);   // +0xb0
    virtual int SetSeaLevel_00744E60(int);   // +0xb4
    virtual int ChangeSeaLevel_00744E60(int);   // +0xb8
    virtual int GetDefaultTerrainRaiseLowerAmount_00744E60();   // +0xbc
    virtual int ChangeTerrainLevel_00744E60(int, int);   // +0xc0
    virtual int SetAltitude_00744E60(int, int, int, int);   // +0xc4
    virtual int SetAltitudeAtVertex_00744E60(int, int);   // +0xc8
    virtual int SetAltitude_51_00744E60(int, int, int);   // +0xcc
    virtual int LockAltitude_00744E60(int, int);   // +0xd0
    virtual int NumberOfWaterVertices_00744E60(int);   // +0xd4
    virtual int GetSelectedCity_00744E60();   // +0xd8
    virtual int GetSedimentValue_00744E60(int, int);   // +0xdc
    virtual int StartFlood_00744E60();   // +0xe0
    virtual int ApplyBrush_00744E60(int, int);   // +0xe4
    virtual int GetBrushExemplarID_00744E60(int, int);   // +0xe8
    virtual int BeginBrushScrub_00744E60(int, int);   // +0xec
    virtual int EndBrushScrub_00744E60(int, int);   // +0xf0
    virtual int BrushRadius_00744E60(int);   // +0xf4
    virtual int GetCostPerBrushApplication_00744E60(int);   // +0xf8
    virtual int GetUIElementsForBrush_00744E60(int, int);   // +0xfc
    virtual int UpdateWaveProducers_00744E60();   // +0x100
    virtual int IsGoodWaveProducerLocation_00744E60(int, int, int);   // +0x104
    virtual int GetView_00744E60();   // +0x108
    virtual int DoLighting_00744E60(int);   // +0x10c
    virtual int RedisplayTerrain_00744E60(int, int, int, int);   // +0x110
    virtual int RedisplayTerrain_69_00744E60(int, int, int, int, int);   // +0x114
    virtual int IsTriangulationFlipped_00744E60(int, int);   // +0x118
    virtual int HideTerrainCell_00744E60(int, int, int);   // +0x11c
    virtual int HideEvenTriangle_00744E60(int, int, int);   // +0x120
    virtual int HideOddTriangle_00744E60(int, int, int);   // +0x124
    virtual int IsEvenTriangleHidden_00744E60(int, int);   // +0x128
    virtual int IsOddTriangleHidden_00744E60(int, int);   // +0x12c
    virtual int IsWholeCellHidden_00744E60(int, int);   // +0x130
    virtual int IsPointHidden_00744E60(int, int);   // +0x134
    virtual int StartAccumulatingTextureUpdates_00744E60();   // +0x138
    virtual int StopAccumulatingTextureUpdates_00744E60();   // +0x13c
    virtual int IsAccumulatingTextureUpdates_00744E60();   // +0x140
    virtual int SetTerrainCellFlags_00744E60(int, int, int);   // +0x144
    virtual int GetTerrainCellFlags_00744E60(int, int);   // +0x148
    virtual int IsPageFlippingEnabled_00744E60();   // +0x14c
    virtual int SetWaterSurfaceDisplayState_00744E60(int);   // +0x150
    virtual int GetPlumbingInfoDisplayState_00744E60();   // +0x154
    virtual int SetPlumbingInfoDisplayState_00744E60(int);   // +0x158
    virtual int BeginLongTerrainOperation_00744E60();   // +0x15c
    virtual int EndLongTerrainOperation_00744E60();   // +0x160
    virtual int ReconcileEdgesWithNeighboringCities_00744E60(int, int, int);   // +0x164
    virtual int SaveObliterated_00744E60();   // +0x168
    virtual int slot91_00744E60(int);   // +0x16c
    virtual int GetWaterDepthAtVertex_92_00744E60(int);   // +0x170
    virtual int FlipInternalTriangulation_00744E60(int, int, int);   // +0x174
    virtual int FlipExternalTriangulation_00744E60(int, int, int);   // +0x178
    virtual int LoadObliterated_00744E60();   // +0x17c
    virtual int Load(int);   // +0x180
    virtual int Save(int);   // +0x184
};
// ---- end generated types ----
//@@block 00744E60
struct E_744_00744E60 { float f0; char pad[0x1f]; unsigned char flags; };
struct T_744_00744E60 { float f0; char pad[0x20]; };
struct Sub_744_00744E60 { char pad[0x18]; T_744_00744E60* arr; };
extern float DAT_00b0d5dc_00744E60;
extern float DAT_00b0d5e0_00744E60;
struct C_744_00744E60 {
    char pad[0x24]; Sub_744_00744E60* s24; char pad2[0x6c - 0x28]; E_744_00744E60* e6c; char pad3[0x7c - 0x70]; float m7c;
    void F(int idx, float val);
};
#pragma code_seg(".text$00744E60")
void C_744_00744E60::F(int idx, float val)
{
    E_744_00744E60* e = &e6c[idx];
    if (!(e->flags & 0x40))
    {
        float* t = &s24->arr[idx].f0;
        float s = *t + e->f0;
        e->f0 = val; // KEEP-WORSE
        if (e->f0 < val)
        {
            if (val <= DAT_00b0d5dc_00744E60)
            {
                *(int*)&e->f0 = *(int*)&val;
            }
            else
            {
                *(int*)&e->f0 = *(int*)&DAT_00b0d5dc_00744E60;
            }
        }
        else
        {
            if (e->f0 > val)
            {
                *(int*)&e->f0 = val >= DAT_00b0d5e0_00744E60 ? *(int*)&val : *(int*)&DAT_00b0d5e0_00744E60;
            }
        }
        if (!(*t > 0.0f))
        {
            if (!(e->f0 < m7c))
            {
                return;
            }
            s = m7c;
        }
        *t = s - e->f0;
    }
}
#pragma code_seg()















