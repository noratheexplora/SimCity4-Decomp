//@@block 0074FB60
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrain_00ab3cf0_VT_0074FB60 {        // vtable 00ab3cf0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0074FB60(int, int);   // +0x0
    virtual int slot1_0074FB60();   // +0x4
    virtual int slot2_0074FB60();   // +0x8
    virtual int Write();   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTETerrain_00ab3d18_VT_0074FB60 {        // vtable 00ab3d18, 98 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInDelayedStop_0074FB60();   // +0x14
    virtual int CellWidth_0074FB60();   // +0x18
    virtual int GetEngine_0074FB60();   // +0x1c
    virtual int GetCost_0074FB60();   // +0x20
    virtual int GetVertIndex_0074FB60(int, int);   // +0x24
    virtual int GetVertex_0074FB60(int, int, int);   // +0x28
    virtual int LocationIsInBounds_0074FB60(int, int);   // +0x2c
    virtual int GetAltitude_0074FB60(int);   // +0x30
    virtual int GetAltitude_13_0074FB60(int, int);   // +0x34
    virtual int GetAltitudeAtVertex_0074FB60(int, int);   // +0x38
    virtual int GetAltitudes_0074FB60(int, int, int, int);   // +0x3c
    virtual int GetWaterDepths_0074FB60(int, int, int, int);   // +0x40
    virtual int GetCellCornerAltitudes_0074FB60(int, int, int);   // +0x44
    virtual int GetMaxSurfaceLevel_0074FB60(int, int);   // +0x48
    virtual int GetAltitudeAtNearestGrid_0074FB60(int, int);   // +0x4c
    virtual int GetAltitudeCheckSum_0074FB60(int);   // +0x50
    virtual int MinHeight_0074FB60();   // +0x54
    virtual int MaxHeight_0074FB60();   // +0x58
    virtual int MinAllowedHeight_0074FB60();   // +0x5c
    virtual int MaxAllowedHeight_0074FB60();   // +0x60
    virtual int GetTerrainGridIndex_0074FB60(int, int);   // +0x64
    virtual int GetFaceNormal_0074FB60(int, int, int);   // +0x68
    virtual int GetLerpedNormal_0074FB60(int, int, int);   // +0x6c
    virtual int GetVertexNormal_0074FB60(int, int, int);   // +0x70
    virtual int GetSeaLevel_0074FB60();   // +0x74
    virtual int GetWaterLevel_0074FB60(int, int);   // +0x78
    virtual int GetWaterLevel_31_0074FB60(int);   // +0x7c
    virtual int GetLerpedWaterLevel_0074FB60(int, int);   // +0x80
    virtual int GetWaterDepthAtVertex_0074FB60(int, int);   // +0x84
    virtual int CellHasWater_0074FB60(int, int);   // +0x88
    virtual int CellHasLand_0074FB60(int, int);   // +0x8c
    virtual int IsLandVertex_0074FB60(int, int);   // +0x90
    virtual int IsWaterVertex_0074FB60(int, int);   // +0x94
    virtual int IsSeaVertex_0074FB60(int, int);   // +0x98
    virtual int AreSeaVertices_0074FB60(int);   // +0x9c
    virtual int DoPostCityInit_0074FB60();   // +0xa0
    virtual int SetTerrainType_0074FB60(int);   // +0xa4
    virtual int GetTractSize_0074FB60();   // +0xa8
    virtual int CreateFlatAreas_0074FB60(int);   // +0xac
    virtual int CreateShoreCliffs_0074FB60(int);   // +0xb0
    virtual int SetSeaLevel_0074FB60(int);   // +0xb4
    virtual int ChangeSeaLevel_0074FB60(int);   // +0xb8
    virtual int GetDefaultTerrainRaiseLowerAmount_0074FB60();   // +0xbc
    virtual int ChangeTerrainLevel_0074FB60(int, int);   // +0xc0
    virtual int SetAltitude_0074FB60(int, int, int, int);   // +0xc4
    virtual int SetAltitudeAtVertex_0074FB60(int, int);   // +0xc8
    virtual int SetAltitude_51_0074FB60(int, int, int);   // +0xcc
    virtual int LockAltitude_0074FB60(int, int);   // +0xd0
    virtual int NumberOfWaterVertices_0074FB60(int);   // +0xd4
    virtual int GetSelectedCity_0074FB60();   // +0xd8
    virtual int GetSedimentValue_0074FB60(int, int);   // +0xdc
    virtual int StartFlood_0074FB60();   // +0xe0
    virtual int ApplyBrush_0074FB60(int, int);   // +0xe4
    virtual int GetBrushExemplarID_0074FB60(int, int);   // +0xe8
    virtual int BeginBrushScrub_0074FB60(int, int);   // +0xec
    virtual int EndBrushScrub_0074FB60(int, int);   // +0xf0
    virtual int BrushRadius_0074FB60(int);   // +0xf4
    virtual int GetCostPerBrushApplication_0074FB60(int);   // +0xf8
    virtual int GetUIElementsForBrush_0074FB60(int, int);   // +0xfc
    virtual int UpdateWaveProducers_0074FB60();   // +0x100
    virtual int IsGoodWaveProducerLocation_0074FB60(int, int, int);   // +0x104
    virtual int GetView_0074FB60();   // +0x108
    virtual int DoLighting_0074FB60(int);   // +0x10c
    virtual int RedisplayTerrain_0074FB60(int, int, int, int);   // +0x110
    virtual int RedisplayTerrain_69_0074FB60(int, int, int, int, int);   // +0x114
    virtual int IsTriangulationFlipped_0074FB60(int, int);   // +0x118
    virtual int HideTerrainCell_0074FB60(int, int, int);   // +0x11c
    virtual int HideEvenTriangle_0074FB60(int, int, int);   // +0x120
    virtual int HideOddTriangle_0074FB60(int, int, int);   // +0x124
    virtual int IsEvenTriangleHidden_0074FB60(int, int);   // +0x128
    virtual int IsOddTriangleHidden_0074FB60(int, int);   // +0x12c
    virtual int IsWholeCellHidden_0074FB60(int, int);   // +0x130
    virtual int IsPointHidden_0074FB60(int, int);   // +0x134
    virtual int StartAccumulatingTextureUpdates_0074FB60();   // +0x138
    virtual int StopAccumulatingTextureUpdates_0074FB60();   // +0x13c
    virtual int IsAccumulatingTextureUpdates_0074FB60();   // +0x140
    virtual int SetTerrainCellFlags_0074FB60(int, int, int);   // +0x144
    virtual int GetTerrainCellFlags_0074FB60(int, int);   // +0x148
    virtual int IsPageFlippingEnabled_0074FB60();   // +0x14c
    virtual int SetWaterSurfaceDisplayState_0074FB60(int);   // +0x150
    virtual int GetPlumbingInfoDisplayState_0074FB60();   // +0x154
    virtual int SetPlumbingInfoDisplayState_0074FB60(int);   // +0x158
    virtual int BeginLongTerrainOperation_0074FB60();   // +0x15c
    virtual int EndLongTerrainOperation_0074FB60();   // +0x160
    virtual int ReconcileEdgesWithNeighboringCities_0074FB60(int, int, int);   // +0x164
    virtual int SaveObliterated_0074FB60();   // +0x168
    virtual int slot91_0074FB60(int);   // +0x16c
    virtual int GetWaterDepthAtVertex_92_0074FB60(int);   // +0x170
    virtual int FlipInternalTriangulation_0074FB60(int, int, int);   // +0x174
    virtual int FlipExternalTriangulation_0074FB60(int, int, int);   // +0x178
    virtual int LoadObliterated_0074FB60();   // +0x17c
    virtual int Load(int);   // +0x180
    virtual int Save(int);   // +0x184
};
// ---- end generated types ----
struct R74FB60_0074FB60 { virtual void a(); virtual void b(); virtual void Release(); };
struct El74FB60_0074FB60 { int a, b; R74FB60_0074FB60 *p; char pad[0x4c - 12]; };
struct Nd74FB60_0074FB60 { int c; Nd74FB60_0074FB60 *parent; Nd74FB60_0074FB60 *left; Nd74FB60_0074FB60 *right; char pad[0x2c - 0x10]; El74FB60_0074FB60 *vb; El74FB60_0074FB60 *ve; };
struct Mp74FB60_0074FB60 { Nd74FB60_0074FB60 *head; unsigned size; long Erase_74F800(Nd74FB60_0074FB60 *n); };
extern Mp74FB60_0074FB60 g74FB60_0074FB60;
inline Nd74FB60_0074FB60 *Next74FB60_0074FB60(Nd74FB60_0074FB60 *x)
{
    if (x->right != 0) {
        x = x->right;
        while (x->left != 0)
            x = x->left;
    } else {
        Nd74FB60_0074FB60 *y = x->parent;
        while (x == y->right) {
            x = y;
            y = y->parent;
        }
        if (x->right != y)
            x = y;
    }
    return x;
}
#pragma code_seg(".text$0074FB60")
void F74FB60_0074FB60()
{
    Nd74FB60_0074FB60 *n = g74FB60_0074FB60.head->left;
    Nd74FB60_0074FB60 *h = g74FB60_0074FB60.head;
    for (; n != h; n = Next74FB60_0074FB60(n))
    {
        El74FB60_0074FB60 *e = n->vb; El74FB60_0074FB60 *en = n->ve;
        for (; e != en; e++)
        {
            if (e->p)
            {
                e->p->Release();
                e->p = 0;
            }
        }
    }
    if (g74FB60_0074FB60.size != 0)
    {
        g74FB60_0074FB60.Erase_74F800(g74FB60_0074FB60.head->parent);
        g74FB60_0074FB60.head->left = g74FB60_0074FB60.head;
        g74FB60_0074FB60.head->parent = 0;
        g74FB60_0074FB60.head->right = g74FB60_0074FB60.head;
        g74FB60_0074FB60.size = 0;
    }
}
#pragma code_seg()

