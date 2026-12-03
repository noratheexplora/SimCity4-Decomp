// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrain_00ab3cf0_VT_00747EC0 {        // vtable 00ab3cf0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00747EC0(int, int);   // +0x0
    virtual int slot1_00747EC0();   // +0x4
    virtual int slot2_00747EC0();   // +0x8
    virtual int Write();   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTETerrain_00ab3d18_VT_00747EC0 {        // vtable 00ab3d18, 98 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInDelayedStop_00747EC0();   // +0x14
    virtual int CellWidth_00747EC0();   // +0x18
    virtual int GetEngine_00747EC0();   // +0x1c
    virtual int GetCost_00747EC0();   // +0x20
    virtual int GetVertIndex_00747EC0(int, int);   // +0x24
    virtual int GetVertex_00747EC0(int, int, int);   // +0x28
    virtual int LocationIsInBounds_00747EC0(int, int);   // +0x2c
    virtual int GetAltitude_00747EC0(int);   // +0x30
    virtual int GetAltitude_13_00747EC0(int, int);   // +0x34
    virtual int GetAltitudeAtVertex_00747EC0(int, int);   // +0x38
    virtual int GetAltitudes_00747EC0(int, int, int, int);   // +0x3c
    virtual int GetWaterDepths_00747EC0(int, int, int, int);   // +0x40
    virtual int GetCellCornerAltitudes_00747EC0(int, int, int);   // +0x44
    virtual int GetMaxSurfaceLevel_00747EC0(int, int);   // +0x48
    virtual int GetAltitudeAtNearestGrid_00747EC0(int, int);   // +0x4c
    virtual int GetAltitudeCheckSum_00747EC0(int);   // +0x50
    virtual int MinHeight_00747EC0();   // +0x54
    virtual int MaxHeight_00747EC0();   // +0x58
    virtual int MinAllowedHeight_00747EC0();   // +0x5c
    virtual int MaxAllowedHeight_00747EC0();   // +0x60
    virtual int GetTerrainGridIndex_00747EC0(int, int);   // +0x64
    virtual int GetFaceNormal_00747EC0(int, int, int);   // +0x68
    virtual int GetLerpedNormal_00747EC0(int, int, int);   // +0x6c
    virtual int GetVertexNormal_00747EC0(int, int, int);   // +0x70
    virtual int GetSeaLevel_00747EC0();   // +0x74
    virtual int GetWaterLevel_00747EC0(int, int);   // +0x78
    virtual int GetWaterLevel_31_00747EC0(int);   // +0x7c
    virtual int GetLerpedWaterLevel_00747EC0(int, int);   // +0x80
    virtual int GetWaterDepthAtVertex_00747EC0(int, int);   // +0x84
    virtual int CellHasWater_00747EC0(int, int);   // +0x88
    virtual int CellHasLand_00747EC0(int, int);   // +0x8c
    virtual int IsLandVertex_00747EC0(int, int);   // +0x90
    virtual int IsWaterVertex_00747EC0(int, int);   // +0x94
    virtual int IsSeaVertex_00747EC0(int, int);   // +0x98
    virtual int AreSeaVertices_00747EC0(int);   // +0x9c
    virtual int DoPostCityInit_00747EC0();   // +0xa0
    virtual int SetTerrainType_00747EC0(int);   // +0xa4
    virtual int GetTractSize_00747EC0();   // +0xa8
    virtual int CreateFlatAreas_00747EC0(int);   // +0xac
    virtual int CreateShoreCliffs_00747EC0(int);   // +0xb0
    virtual int SetSeaLevel_00747EC0(int);   // +0xb4
    virtual int ChangeSeaLevel_00747EC0(int);   // +0xb8
    virtual int GetDefaultTerrainRaiseLowerAmount_00747EC0();   // +0xbc
    virtual int ChangeTerrainLevel_00747EC0(int, int);   // +0xc0
    virtual int SetAltitude_00747EC0(int, int, int, int);   // +0xc4
    virtual int SetAltitudeAtVertex_00747EC0(int, int);   // +0xc8
    virtual int SetAltitude_51_00747EC0(int, int, int);   // +0xcc
    virtual int LockAltitude_00747EC0(int, int);   // +0xd0
    virtual int NumberOfWaterVertices_00747EC0(int);   // +0xd4
    virtual int GetSelectedCity_00747EC0();   // +0xd8
    virtual int GetSedimentValue_00747EC0(int, int);   // +0xdc
    virtual int StartFlood_00747EC0();   // +0xe0
    virtual int ApplyBrush_00747EC0(int, int);   // +0xe4
    virtual int GetBrushExemplarID_00747EC0(int, int);   // +0xe8
    virtual int BeginBrushScrub_00747EC0(int, int);   // +0xec
    virtual int EndBrushScrub_00747EC0(int, int);   // +0xf0
    virtual int BrushRadius_00747EC0(int);   // +0xf4
    virtual int GetCostPerBrushApplication_00747EC0(int);   // +0xf8
    virtual int GetUIElementsForBrush_00747EC0(int, int);   // +0xfc
    virtual int UpdateWaveProducers_00747EC0();   // +0x100
    virtual int IsGoodWaveProducerLocation_00747EC0(int, int, int);   // +0x104
    virtual int GetView_00747EC0();   // +0x108
    virtual int DoLighting_00747EC0(int);   // +0x10c
    virtual int RedisplayTerrain_00747EC0(int, int, int, int);   // +0x110
    virtual int RedisplayTerrain_69_00747EC0(int, int, int, int, int);   // +0x114
    virtual int IsTriangulationFlipped_00747EC0(int, int);   // +0x118
    virtual int HideTerrainCell_00747EC0(int, int, int);   // +0x11c
    virtual int HideEvenTriangle_00747EC0(int, int, int);   // +0x120
    virtual int HideOddTriangle_00747EC0(int, int, int);   // +0x124
    virtual int IsEvenTriangleHidden_00747EC0(int, int);   // +0x128
    virtual int IsOddTriangleHidden_00747EC0(int, int);   // +0x12c
    virtual int IsWholeCellHidden_00747EC0(int, int);   // +0x130
    virtual int IsPointHidden_00747EC0(int, int);   // +0x134
    virtual int StartAccumulatingTextureUpdates_00747EC0();   // +0x138
    virtual int StopAccumulatingTextureUpdates_00747EC0();   // +0x13c
    virtual int IsAccumulatingTextureUpdates_00747EC0();   // +0x140
    virtual int SetTerrainCellFlags_00747EC0(int, int, int);   // +0x144
    virtual int GetTerrainCellFlags_00747EC0(int, int);   // +0x148
    virtual int IsPageFlippingEnabled_00747EC0();   // +0x14c
    virtual int SetWaterSurfaceDisplayState_00747EC0(int);   // +0x150
    virtual int GetPlumbingInfoDisplayState_00747EC0();   // +0x154
    virtual int SetPlumbingInfoDisplayState_00747EC0(int);   // +0x158
    virtual int BeginLongTerrainOperation_00747EC0();   // +0x15c
    virtual int EndLongTerrainOperation_00747EC0();   // +0x160
    virtual int ReconcileEdgesWithNeighboringCities_00747EC0(int, int, int);   // +0x164
    virtual int SaveObliterated_00747EC0();   // +0x168
    virtual int slot91_00747EC0(int);   // +0x16c
    virtual int GetWaterDepthAtVertex_92_00747EC0(int);   // +0x170
    virtual int FlipInternalTriangulation_00747EC0(int, int, int);   // +0x174
    virtual int FlipExternalTriangulation_00747EC0(int, int, int);   // +0x178
    virtual int LoadObliterated_00747EC0();   // +0x17c
    virtual int Load(int);   // +0x180
    virtual int Save(int);   // +0x184
};
// ---- end generated types ----
//@@block 00747EC0
struct Brush_00747EC0 { int p0; char on; char p5[3]; float ang; char p0c[0x18]; unsigned int c[5]; char p38[0x28]; int i60; int i64; float rnd; int i6c; };
struct UVec_00747EC0 { unsigned int* b; unsigned int* e; unsigned int* c; };
char __cdecl FUN_005fd4f0_00747EC0(void* p, unsigned int id, float* out);
char __cdecl FUN_005ffcc0_00747EC0(void* p, unsigned int id, UVec_00747EC0* out);
char __cdecl FUN_005fd480_00747EC0(void* p, unsigned int id, int* out);
struct cRZRandom_00747EC0 { double RandomDoubleRangeUniform(double lo, double hi); };
extern cRZRandom_00747EC0 DAT_00b4bc78_00747EC0;
void __cdecl FUN_0090cf63_00747EC0(void*);
#pragma code_seg(".text$00747EC0")
char __cdecl ReadBrushWholeProperties_00747EC0(void* props, Brush_00747EC0* b)
{
    float* pa = &b->ang;
    if (!FUN_005fd4f0_00747EC0(props, 0x8a020102, pa))
    {
        *pa = 0.5f;
    }
    int on = b->ang != 0.0f;
    b->ang = b->ang * 0.017453292f;
    b->on = on;
    if (b->on)
    {
        b->rnd = (float)DAT_00b4bc78_00747EC0.RandomDoubleRangeUniform(0.0, 6.2831855f);
    }
    else
    {
        *(int*)&b->rnd = 0;
    }
    b->i6c = 0;
    UVec_00747EC0 v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    if (FUN_005ffcc0_00747EC0(props, 0x8a020101, &v))
    {
        b->c[0] = v.b[0];
        b->c[1] = v.b[1];
        b->c[2] = v.b[2];
        b->c[3] = v.b[3];
        b->c[4] = v.b[4];
    }
    else
    {
        b->c[0] = 0;
        b->c[1] = 0;
        b->c[2] = 0;
        b->c[3] = 0;
        b->c[4] = 0;
    }
    if (!FUN_005fd480_00747EC0(props, 0x8a020103, &b->i60))
    {
        b->i60 = 0;
    }
    if (!FUN_005fd480_00747EC0(props, 0x8a020104, &b->i64))
    {
        b->i64 = 0;
    }
    if (v.b)
    {
        FUN_0090cf63_00747EC0(v.b);
    }
    return 1;
}
#pragma code_seg()


