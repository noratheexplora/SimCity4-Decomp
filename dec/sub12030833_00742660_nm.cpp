// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrain_00ab3cf0_VT {        // vtable 00ab3cf0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write();   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTETerrain_00ab3d18_VT {        // vtable 00ab3d18, 98 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInDelayedStop();   // +0x14
    virtual int CellWidth();   // +0x18
    virtual int GetEngine();   // +0x1c
    virtual int GetCost();   // +0x20
    virtual int GetVertIndex(int, int);   // +0x24
    virtual int GetVertex(int, int, int);   // +0x28
    virtual int LocationIsInBounds(int, int);   // +0x2c
    virtual int GetAltitude(int);   // +0x30
    virtual int GetAltitude_13(int, int);   // +0x34
    virtual int GetAltitudeAtVertex(int, int);   // +0x38
    virtual int GetAltitudes(int, int, int, int);   // +0x3c
    virtual int GetWaterDepths(int, int, int, int);   // +0x40
    virtual int GetCellCornerAltitudes(int, int, int);   // +0x44
    virtual int GetMaxSurfaceLevel(int, int);   // +0x48
    virtual int GetAltitudeAtNearestGrid(int, int);   // +0x4c
    virtual int GetAltitudeCheckSum(int);   // +0x50
    virtual int MinHeight();   // +0x54
    virtual int MaxHeight();   // +0x58
    virtual int MinAllowedHeight();   // +0x5c
    virtual int MaxAllowedHeight();   // +0x60
    virtual int GetTerrainGridIndex(int, int);   // +0x64
    virtual int GetFaceNormal(int, int, int);   // +0x68
    virtual int GetLerpedNormal(int, int, int);   // +0x6c
    virtual int GetVertexNormal(int, int, int);   // +0x70
    virtual int GetSeaLevel();   // +0x74
    virtual int GetWaterLevel(int, int);   // +0x78
    virtual int GetWaterLevel_31(int);   // +0x7c
    virtual int GetLerpedWaterLevel(int, int);   // +0x80
    virtual int GetWaterDepthAtVertex(int, int);   // +0x84
    virtual int CellHasWater(int, int);   // +0x88
    virtual int CellHasLand(int, int);   // +0x8c
    virtual int IsLandVertex(int, int);   // +0x90
    virtual int IsWaterVertex(int, int);   // +0x94
    virtual int IsSeaVertex(int, int);   // +0x98
    virtual int AreSeaVertices(int);   // +0x9c
    virtual int DoPostCityInit();   // +0xa0
    virtual int SetTerrainType(int);   // +0xa4
    virtual int GetTractSize();   // +0xa8
    virtual int CreateFlatAreas(int);   // +0xac
    virtual int CreateShoreCliffs(int);   // +0xb0
    virtual int SetSeaLevel(int);   // +0xb4
    virtual int ChangeSeaLevel(int);   // +0xb8
    virtual int GetDefaultTerrainRaiseLowerAmount();   // +0xbc
    virtual int ChangeTerrainLevel(int, int);   // +0xc0
    virtual int SetAltitude(int, int, int, int);   // +0xc4
    virtual int SetAltitudeAtVertex(int, int);   // +0xc8
    virtual int SetAltitude_51(int, int, int);   // +0xcc
    virtual int LockAltitude(int, int);   // +0xd0
    virtual int NumberOfWaterVertices(int);   // +0xd4
    virtual int GetSelectedCity();   // +0xd8
    virtual int GetSedimentValue(int, int);   // +0xdc
    virtual int StartFlood();   // +0xe0
    virtual int ApplyBrush(int, int);   // +0xe4
    virtual int GetBrushExemplarID(int, int);   // +0xe8
    virtual int BeginBrushScrub(int, int);   // +0xec
    virtual int EndBrushScrub(int, int);   // +0xf0
    virtual int BrushRadius(int);   // +0xf4
    virtual int GetCostPerBrushApplication(int);   // +0xf8
    virtual int GetUIElementsForBrush(int, int);   // +0xfc
    virtual int UpdateWaveProducers();   // +0x100
    virtual int IsGoodWaveProducerLocation(int, int, int);   // +0x104
    virtual int GetView();   // +0x108
    virtual int DoLighting(int);   // +0x10c
    virtual int RedisplayTerrain(int, int, int, int);   // +0x110
    virtual int RedisplayTerrain_69(int, int, int, int, int);   // +0x114
    virtual int IsTriangulationFlipped(int, int);   // +0x118
    virtual int HideTerrainCell(int, int, int);   // +0x11c
    virtual int HideEvenTriangle(int, int, int);   // +0x120
    virtual int HideOddTriangle(int, int, int);   // +0x124
    virtual int IsEvenTriangleHidden(int, int);   // +0x128
    virtual int IsOddTriangleHidden(int, int);   // +0x12c
    virtual int IsWholeCellHidden(int, int);   // +0x130
    virtual int IsPointHidden(int, int);   // +0x134
    virtual int StartAccumulatingTextureUpdates();   // +0x138
    virtual int StopAccumulatingTextureUpdates();   // +0x13c
    virtual int IsAccumulatingTextureUpdates();   // +0x140
    virtual int SetTerrainCellFlags(int, int, int);   // +0x144
    virtual int GetTerrainCellFlags(int, int);   // +0x148
    virtual int IsPageFlippingEnabled();   // +0x14c
    virtual int SetWaterSurfaceDisplayState(int);   // +0x150
    virtual int GetPlumbingInfoDisplayState();   // +0x154
    virtual int SetPlumbingInfoDisplayState(int);   // +0x158
    virtual int BeginLongTerrainOperation();   // +0x15c
    virtual int EndLongTerrainOperation();   // +0x160
    virtual int ReconcileEdgesWithNeighboringCities(int, int, int);   // +0x164
    virtual int SaveObliterated();   // +0x168
    virtual int slot91(int);   // +0x16c
    virtual int GetWaterDepthAtVertex_92(int);   // +0x170
    virtual int FlipInternalTriangulation(int, int, int);   // +0x174
    virtual int FlipExternalTriangulation(int, int, int);   // +0x178
    virtual int LoadObliterated();   // +0x17c
    virtual int Load(int);   // +0x180
    virtual int Save(int);   // +0x184
};
// ---- end generated types ----
//@@block 00742660
struct Rect2660 { int a, b; unsigned c, d; };
struct View2660 { void GetVisibleEdges(int*, int*); };
extern View2660* g_b43dd8;
extern float g_b0d5dc;
struct E8_2660 { char p[0x64]; float lo, hi; };
#define ICPY(d, s) (*(int*)&(d) = *(int*)&(s))
inline const float& Min2660(const float& a, const float& b) { return b < a ? b : a; }
inline const float& Max2660(const float& a, const float& b) { return a < b ? b : a; }
struct cSTETerrain {
    char p0[0x28]; unsigned m28, m2c; char p30[0x10]; int m40; int m44; unsigned m48, m4c;
    char p50[0x20]; float m70, m74; char p78[4]; float m7c; char p80[0x68]; E8_2660* me8;
    void FindMinAndMaxHeights(const Rect2660*, float*, float*);
    void ComputeMinAndMaxAltitudeForTerrainRedisplay(const Rect2660*, float*, float*);
};
#pragma code_seg(".text$00742660")
void cSTETerrain::ComputeMinAndMaxAltitudeForTerrainRedisplay(const Rect2660* r, float* mn, float* mx)
{
    bool b1 = false;
    bool b2 = false;
    if (r->a != m40 || r->b != m44 || r->c != m48 || r->d != m4c)
        FindMinAndMaxHeights(r, mn, mx);
    else
    {
        *mn = m70;
        *mx = m74;
    }
    if (g_b43dd8)
    {
        bool e[4];
        e[0] = false; e[1] = false; e[2] = false; e[3] = false;
        if (r->b <= 0) e[0] = true;
        if (r->c >= m28) e[1] = true;
        if (r->d >= m2c) e[2] = true;
        if (r->a <= 0) e[3] = true;
        int i1, i2;
        g_b43dd8->GetVisibleEdges(&i1, &i2);
        if (e[i1] || e[i2])
        {
            *mn = 0.0f;
            b1 = true;
        }
    }
    float lo = 3.4028235e38f;
    float hi = -3.4028235e38f;
    if (me8)
    {
        lo = me8->lo;
        hi = me8->hi;
    }
    if (lo > m74)
    {
        *mx = lo;
        b2 = true;
    }
    if (!b1)
    {
        if (hi < m70)
            *mn = hi;
        else
        {
            float v = *mn -= 20.0f;
            hi = Min2660(m70, hi);
            if (v < hi)
                *mn = hi;
        }
    }
    if (!b2)
    {
        float v = *mx + 20.0f;
        *mx = v;
        float m = Max2660(m74, lo);
        if (m < v)
            *mx = m;
    }
    if (*mn < 0.0f)
        *mn = 0.0f;
    if (*mx > g_b0d5dc)
        *mx = g_b0d5dc;
    if (*mx < m7c)
        *mx = m7c;
}
#pragma code_seg()
// submitted: wave17-c; model claude-opus-5-5
// improves: 00742660
