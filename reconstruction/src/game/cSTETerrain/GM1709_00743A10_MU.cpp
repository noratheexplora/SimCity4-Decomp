// 00743A10: named unsigned w, h read together at the top (fild straight from the member)
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrain_00ab3cf0_VT_00743A10 {        // vtable 00ab3cf0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00743A10(int, int);   // +0x0
    virtual int slot1_00743A10();   // +0x4
    virtual int slot2_00743A10();   // +0x8
    virtual int Write();   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTETerrain_00ab3d18_VT_00743A10 {        // vtable 00ab3d18, 98 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInDelayedStop_00743A10();   // +0x14
    virtual int CellWidth_00743A10();   // +0x18
    virtual int GetEngine_00743A10();   // +0x1c
    virtual int GetCost_00743A10();   // +0x20
    virtual int GetVertIndex_00743A10(int, int);   // +0x24
    virtual int GetVertex_00743A10(int, int, int);   // +0x28
    virtual int LocationIsInBounds_00743A10(int, int);   // +0x2c
    virtual int GetAltitude_00743A10(int);   // +0x30
    virtual int GetAltitude_13_00743A10(int, int);   // +0x34
    virtual int GetAltitudeAtVertex_00743A10(int, int);   // +0x38
    virtual int GetAltitudes_00743A10(int, int, int, int);   // +0x3c
    virtual int GetWaterDepths_00743A10(int, int, int, int);   // +0x40
    virtual int GetCellCornerAltitudes_00743A10(int, int, int);   // +0x44
    virtual int GetMaxSurfaceLevel_00743A10(int, int);   // +0x48
    virtual int GetAltitudeAtNearestGrid_00743A10(int, int);   // +0x4c
    virtual int GetAltitudeCheckSum_00743A10(int);   // +0x50
    virtual int MinHeight_00743A10();   // +0x54
    virtual int MaxHeight_00743A10();   // +0x58
    virtual int MinAllowedHeight_00743A10();   // +0x5c
    virtual int MaxAllowedHeight_00743A10();   // +0x60
    virtual int GetTerrainGridIndex_00743A10(int, int);   // +0x64
    virtual int GetFaceNormal_00743A10(int, int, int);   // +0x68
    virtual int GetLerpedNormal_00743A10(int, int, int);   // +0x6c
    virtual int GetVertexNormal_00743A10(int, int, int);   // +0x70
    virtual int GetSeaLevel_00743A10();   // +0x74
    virtual int GetWaterLevel_00743A10(int, int);   // +0x78
    virtual int GetWaterLevel_31_00743A10(int);   // +0x7c
    virtual int GetLerpedWaterLevel_00743A10(int, int);   // +0x80
    virtual int GetWaterDepthAtVertex_00743A10(int, int);   // +0x84
    virtual int CellHasWater_00743A10(int, int);   // +0x88
    virtual int CellHasLand_00743A10(int, int);   // +0x8c
    virtual int IsLandVertex_00743A10(int, int);   // +0x90
    virtual int IsWaterVertex_00743A10(int, int);   // +0x94
    virtual int IsSeaVertex_00743A10(int, int);   // +0x98
    virtual int AreSeaVertices_00743A10(int);   // +0x9c
    virtual int DoPostCityInit_00743A10();   // +0xa0
    virtual int SetTerrainType_00743A10(int);   // +0xa4
    virtual int GetTractSize_00743A10();   // +0xa8
    virtual int CreateFlatAreas_00743A10(int);   // +0xac
    virtual int CreateShoreCliffs_00743A10(int);   // +0xb0
    virtual int SetSeaLevel_00743A10(int);   // +0xb4
    virtual int ChangeSeaLevel_00743A10(int);   // +0xb8
    virtual int GetDefaultTerrainRaiseLowerAmount_00743A10();   // +0xbc
    virtual int ChangeTerrainLevel_00743A10(int, int);   // +0xc0
    virtual int SetAltitude_00743A10(int, int, int, int);   // +0xc4
    virtual int SetAltitudeAtVertex_00743A10(int, int);   // +0xc8
    virtual int SetAltitude_51_00743A10(int, int, int);   // +0xcc
    virtual int LockAltitude_00743A10(int, int);   // +0xd0
    virtual int NumberOfWaterVertices_00743A10(int);   // +0xd4
    virtual int GetSelectedCity_00743A10();   // +0xd8
    virtual int GetSedimentValue_00743A10(int, int);   // +0xdc
    virtual int StartFlood_00743A10();   // +0xe0
    virtual int ApplyBrush_00743A10(int, int);   // +0xe4
    virtual int GetBrushExemplarID_00743A10(int, int);   // +0xe8
    virtual int BeginBrushScrub_00743A10(int, int);   // +0xec
    virtual int EndBrushScrub_00743A10(int, int);   // +0xf0
    virtual int BrushRadius_00743A10(int);   // +0xf4
    virtual int GetCostPerBrushApplication_00743A10(int);   // +0xf8
    virtual int GetUIElementsForBrush_00743A10(int, int);   // +0xfc
    virtual int UpdateWaveProducers_00743A10();   // +0x100
    virtual int IsGoodWaveProducerLocation_00743A10(int, int, int);   // +0x104
    virtual int GetView_00743A10();   // +0x108
    virtual int DoLighting_00743A10(int);   // +0x10c
    virtual int RedisplayTerrain_00743A10(int, int, int, int);   // +0x110
    virtual int RedisplayTerrain_69_00743A10(int, int, int, int, int);   // +0x114
    virtual int IsTriangulationFlipped_00743A10(int, int);   // +0x118
    virtual int HideTerrainCell_00743A10(int, int, int);   // +0x11c
    virtual int HideEvenTriangle_00743A10(int, int, int);   // +0x120
    virtual int HideOddTriangle_00743A10(int, int, int);   // +0x124
    virtual int IsEvenTriangleHidden_00743A10(int, int);   // +0x128
    virtual int IsOddTriangleHidden_00743A10(int, int);   // +0x12c
    virtual int IsWholeCellHidden_00743A10(int, int);   // +0x130
    virtual int IsPointHidden_00743A10(int, int);   // +0x134
    virtual int StartAccumulatingTextureUpdates_00743A10();   // +0x138
    virtual int StopAccumulatingTextureUpdates_00743A10();   // +0x13c
    virtual int IsAccumulatingTextureUpdates_00743A10();   // +0x140
    virtual int SetTerrainCellFlags_00743A10(int, int, int);   // +0x144
    virtual int GetTerrainCellFlags_00743A10(int, int);   // +0x148
    virtual int IsPageFlippingEnabled_00743A10();   // +0x14c
    virtual int SetWaterSurfaceDisplayState_00743A10(int);   // +0x150
    virtual int GetPlumbingInfoDisplayState_00743A10();   // +0x154
    virtual int SetPlumbingInfoDisplayState_00743A10(int);   // +0x158
    virtual int BeginLongTerrainOperation_00743A10();   // +0x15c
    virtual int EndLongTerrainOperation_00743A10();   // +0x160
    virtual int ReconcileEdgesWithNeighboringCities_00743A10(int, int, int);   // +0x164
    virtual int SaveObliterated_00743A10();   // +0x168
    virtual int slot91_00743A10(int);   // +0x16c
    virtual int GetWaterDepthAtVertex_92_00743A10(int);   // +0x170
    virtual int FlipInternalTriangulation_00743A10(int, int, int);   // +0x174
    virtual int FlipExternalTriangulation_00743A10(int, int, int);   // +0x178
    virtual int LoadObliterated_00743A10();   // +0x17c
    virtual int Load(int);   // +0x180
    virtual int Save(int);   // +0x184
};
// ---- end generated types ----
//@@block 00743A10
#include <math.h>
#pragma intrinsic(sin, cos)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct T1Grid_00743A10 { int p0, p4; unsigned int w; unsigned long h; int p10, p14, p18; unsigned char **data; };
struct T1Src_00743A10 { V1 V1 V1 virtual T1Grid_00743A10 *GetGrid(); };
struct T1Map_00743A10 { int p0, p4; T1Src_00743A10 *src; unsigned char flag; char pd[3]; float *heights; };
struct T1Cfg_00743A10 { char p0[0x1c]; float scale; };
struct T1Ang_00743A10 { char p0[0x68]; float a68; float a6c; };
struct T1Probe_00743A10 { float x, y; int p8, pc; int idx; unsigned char result; char p15[3]; int p18, p1c; T1Map_00743A10 *map; T1Cfg_00743A10 *cfg; T1Ang_00743A10 *ang; };
extern float DAT_00b0d688_00743A10;
extern const float DAT_00ab3b5c_00743A10;
#pragma code_seg(".text$00743A10")
bool __stdcall T1Sample_00743A10(int px, int py, T1Probe_00743A10 *p)
{
    T1Grid_00743A10 *g = p->map->src->GetGrid();
    float f = p->map->heights[p->idx] * p->cfg->scale;
    float ang;
    if (p->map->flag)
        ang = p->ang->a6c;
    else
        ang = p->ang->a68;
    unsigned int w = g->w, h = g->h;
    float fw = (float)g->w;
    float sc = DAT_00ab3b5c_00743A10 / (f / fw);
    float dx = (px - (int)(DAT_00b0d688_00743A10 * p->x)) * sc;
    float dy = (py - (int)(DAT_00b0d688_00743A10 * p->y)) * sc;
    float c = (float)cos(ang);
    float s = (float)sin(ang);
    unsigned int u = (int)(c * dx + s * dy + fw * 0.5f);
    unsigned int v = (int)(c * dy - s * dx + (float)h * 0.5f);
    if (u < w && v < h) {
        p->result = (*g->data)[v * w + u];
        return true;
    }
    return false;
}
#pragma code_seg()








