//@@block 0074B5E0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrain_00ab3cf0_VT_0074B5E0 {        // vtable 00ab3cf0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0074B5E0(int, int);   // +0x0
    virtual int slot1_0074B5E0();   // +0x4
    virtual int slot2_0074B5E0();   // +0x8
    virtual int Write();   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTETerrain_00ab3d18_VT_0074B5E0 {        // vtable 00ab3d18, 98 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInDelayedStop_0074B5E0();   // +0x14
    virtual int CellWidth_0074B5E0();   // +0x18
    virtual int GetEngine_0074B5E0();   // +0x1c
    virtual int GetCost_0074B5E0();   // +0x20
    virtual int GetVertIndex_0074B5E0(int, int);   // +0x24
    virtual int GetVertex_0074B5E0(int, int, int);   // +0x28
    virtual int LocationIsInBounds_0074B5E0(int, int);   // +0x2c
    virtual int GetAltitude_0074B5E0(int);   // +0x30
    virtual int GetAltitude_13_0074B5E0(int, int);   // +0x34
    virtual int GetAltitudeAtVertex_0074B5E0(int, int);   // +0x38
    virtual int GetAltitudes_0074B5E0(int, int, int, int);   // +0x3c
    virtual int GetWaterDepths_0074B5E0(int, int, int, int);   // +0x40
    virtual int GetCellCornerAltitudes_0074B5E0(int, int, int);   // +0x44
    virtual int GetMaxSurfaceLevel_0074B5E0(int, int);   // +0x48
    virtual int GetAltitudeAtNearestGrid_0074B5E0(int, int);   // +0x4c
    virtual int GetAltitudeCheckSum_0074B5E0(int);   // +0x50
    virtual int MinHeight_0074B5E0();   // +0x54
    virtual int MaxHeight_0074B5E0();   // +0x58
    virtual int MinAllowedHeight_0074B5E0();   // +0x5c
    virtual int MaxAllowedHeight_0074B5E0();   // +0x60
    virtual int GetTerrainGridIndex_0074B5E0(int, int);   // +0x64
    virtual int GetFaceNormal_0074B5E0(int, int, int);   // +0x68
    virtual int GetLerpedNormal_0074B5E0(int, int, int);   // +0x6c
    virtual int GetVertexNormal_0074B5E0(int, int, int);   // +0x70
    virtual int GetSeaLevel_0074B5E0();   // +0x74
    virtual int GetWaterLevel_0074B5E0(int, int);   // +0x78
    virtual int GetWaterLevel_31_0074B5E0(int);   // +0x7c
    virtual int GetLerpedWaterLevel_0074B5E0(int, int);   // +0x80
    virtual int GetWaterDepthAtVertex_0074B5E0(int, int);   // +0x84
    virtual int CellHasWater_0074B5E0(int, int);   // +0x88
    virtual int CellHasLand_0074B5E0(int, int);   // +0x8c
    virtual int IsLandVertex_0074B5E0(int, int);   // +0x90
    virtual int IsWaterVertex_0074B5E0(int, int);   // +0x94
    virtual int IsSeaVertex_0074B5E0(int, int);   // +0x98
    virtual int AreSeaVertices_0074B5E0(int);   // +0x9c
    virtual int DoPostCityInit_0074B5E0();   // +0xa0
    virtual int SetTerrainType_0074B5E0(int);   // +0xa4
    virtual int GetTractSize_0074B5E0();   // +0xa8
    virtual int CreateFlatAreas_0074B5E0(int);   // +0xac
    virtual int CreateShoreCliffs_0074B5E0(int);   // +0xb0
    virtual int SetSeaLevel_0074B5E0(int);   // +0xb4
    virtual int ChangeSeaLevel_0074B5E0(int);   // +0xb8
    virtual int GetDefaultTerrainRaiseLowerAmount_0074B5E0();   // +0xbc
    virtual int ChangeTerrainLevel_0074B5E0(int, int);   // +0xc0
    virtual int SetAltitude_0074B5E0(int, int, int, int);   // +0xc4
    virtual int SetAltitudeAtVertex_0074B5E0(int, int);   // +0xc8
    virtual int SetAltitude_51_0074B5E0(int, int, int);   // +0xcc
    virtual int LockAltitude_0074B5E0(int, int);   // +0xd0
    virtual int NumberOfWaterVertices_0074B5E0(int);   // +0xd4
    virtual int GetSelectedCity_0074B5E0();   // +0xd8
    virtual int GetSedimentValue_0074B5E0(int, int);   // +0xdc
    virtual int StartFlood_0074B5E0();   // +0xe0
    virtual int ApplyBrush_0074B5E0(int, int);   // +0xe4
    virtual int GetBrushExemplarID_0074B5E0(int, int);   // +0xe8
    virtual int BeginBrushScrub_0074B5E0(int, int);   // +0xec
    virtual int EndBrushScrub_0074B5E0(int, int);   // +0xf0
    virtual int BrushRadius_0074B5E0(int);   // +0xf4
    virtual int GetCostPerBrushApplication_0074B5E0(int);   // +0xf8
    virtual int GetUIElementsForBrush_0074B5E0(int, int);   // +0xfc
    virtual int UpdateWaveProducers_0074B5E0();   // +0x100
    virtual int IsGoodWaveProducerLocation_0074B5E0(int, int, int);   // +0x104
    virtual int GetView_0074B5E0();   // +0x108
    virtual int DoLighting_0074B5E0(int);   // +0x10c
    virtual int RedisplayTerrain_0074B5E0(int, int, int, int);   // +0x110
    virtual int RedisplayTerrain_69_0074B5E0(int, int, int, int, int);   // +0x114
    virtual int IsTriangulationFlipped_0074B5E0(int, int);   // +0x118
    virtual int HideTerrainCell_0074B5E0(int, int, int);   // +0x11c
    virtual int HideEvenTriangle_0074B5E0(int, int, int);   // +0x120
    virtual int HideOddTriangle_0074B5E0(int, int, int);   // +0x124
    virtual int IsEvenTriangleHidden_0074B5E0(int, int);   // +0x128
    virtual int IsOddTriangleHidden_0074B5E0(int, int);   // +0x12c
    virtual int IsWholeCellHidden_0074B5E0(int, int);   // +0x130
    virtual int IsPointHidden_0074B5E0(int, int);   // +0x134
    virtual int StartAccumulatingTextureUpdates_0074B5E0();   // +0x138
    virtual int StopAccumulatingTextureUpdates_0074B5E0();   // +0x13c
    virtual int IsAccumulatingTextureUpdates_0074B5E0();   // +0x140
    virtual int SetTerrainCellFlags_0074B5E0(int, int, int);   // +0x144
    virtual int GetTerrainCellFlags_0074B5E0(int, int);   // +0x148
    virtual int IsPageFlippingEnabled_0074B5E0();   // +0x14c
    virtual int SetWaterSurfaceDisplayState_0074B5E0(int);   // +0x150
    virtual int GetPlumbingInfoDisplayState_0074B5E0();   // +0x154
    virtual int SetPlumbingInfoDisplayState_0074B5E0(int);   // +0x158
    virtual int BeginLongTerrainOperation_0074B5E0();   // +0x15c
    virtual int EndLongTerrainOperation_0074B5E0();   // +0x160
    virtual int ReconcileEdgesWithNeighboringCities_0074B5E0(int, int, int);   // +0x164
    virtual int SaveObliterated_0074B5E0();   // +0x168
    virtual int slot91_0074B5E0(int);   // +0x16c
    virtual int GetWaterDepthAtVertex_92_0074B5E0(int);   // +0x170
    virtual int FlipInternalTriangulation_0074B5E0(int, int, int);   // +0x174
    virtual int FlipExternalTriangulation_0074B5E0(int, int, int);   // +0x178
    virtual int LoadObliterated_0074B5E0();   // +0x17c
    virtual int Load(int);   // +0x180
    virtual int Save(int);   // +0x184
};
// ---- end generated types ----
struct G220_I_0074B5E0_0074B5E0 { virtual void d0_0074B5E0(); virtual void d1_0074B5E0(); virtual void d2_0074B5E0(); virtual void d3_0074B5E0(); virtual void d4_0074B5E0(); virtual void d5_0074B5E0(); virtual void d6_0074B5E0(); virtual void d7_0074B5E0(); virtual void d8_0074B5E0();
    virtual int Fill(int a, unsigned *n); };
struct G220_J_0074B5E0_0074B5E0 { virtual void d0_0074B5E0(); virtual void d1_0074B5E0(); virtual void d2_0074B5E0(); virtual void d3_0074B5E0(); virtual void d4_0074B5E0(); virtual void d5_0074B5E0(); virtual void d6_0074B5E0();
    virtual char *Item(int id); };
void *FUN_009eeb70_0074B5E0(void *, const void *, unsigned);
struct G220_V_0074B5E0_0074B5E0 { int *b; int *e; void *c;
    void Fill(unsigned n, const int &v);
    __forceinline void erase(int *pos) {
        int *src = pos + 1;
        if (e != src)
            FUN_009eeb70_0074B5E0(pos, src, (char *)e - (char *)src);
        --e;
    }
};
struct G220_T_0074B5E0_0074B5E0 {
    char pad[0x104];
    G220_I_0074B5E0_0074B5E0 *svc; unsigned cnt; G220_V_0074B5E0_0074B5E0 vec;
    void F();
};
#pragma code_seg(".text$0074B5E0")
void G220_T_0074B5E0_0074B5E0::F()
{
    if (cnt == 0)
    {
        cnt = svc->Fill(0, &cnt);
        vec.Fill(cnt, 0);
        svc->Fill((int)vec.b, &cnt);
        for (unsigned i = 0; i < cnt; )
        {
            char fl = ((G220_J_0074B5E0_0074B5E0*)svc)->Item(vec.b[i])[0x16c];
            if (!(fl & 1) && (fl & 2))
                i++;
            else
            {
                vec.erase(vec.b + i);
                cnt--;
            }
        }
    }
}
#pragma code_seg()




