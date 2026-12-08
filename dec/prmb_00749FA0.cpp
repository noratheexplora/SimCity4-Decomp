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
//@@block 00749FA0
struct DqIt830 {
    unsigned *cur, *first, *last;
    unsigned **node;
    void FUN_006c6010(int);
    __forceinline DqIt830 operator+(int i) const
    {
        DqIt830 t = *this;
        t.FUN_006c6010(i);
        return t;
    }
};
struct Dq830 {
    DqIt830 start, finish;
    __forceinline int size() const
    {
        return 32 * (finish.node - start.node - 1) + (finish.cur - finish.first) + (start.last - start.cur);
    }
    __forceinline unsigned at(int i) const { return *(start + i).cur; }
};
struct Rec830 { long a; unsigned cell; unsigned nb[5]; };
struct FalseT830 {};
struct RecVec830 {
    Rec830 *b, *e, *c;
    void FUN_00748f20(Rec830 *pos, const Rec830 &x, const FalseT830 &, unsigned n, bool atend);
};
struct Cell830 { float h; char pad[0x20]; };
extern unsigned DAT_00b0d60c;
extern float DAT_00b0d614;
void FUN_0090cf63(void *);
struct Terr830 {
    char pad[0x37];
    unsigned w, h;
    char pad40[0x6c - 0x40];
    Cell830 *grid;
    char pad70[0x7c - 0x70];
    float base;
    long FUN_00741680(unsigned);
    void FUN_00744220(RecVec830 *);
    bool FUN_00749fa0(Dq830 *q);
};
#pragma code_seg(".text$00749FA0")
bool Terr830::FUN_00749fa0(Dq830 *q)
{
    int n = q->size();
    if ((unsigned)n < DAT_00b0d60c)
    {
        return 0;
    }
    RecVec830 out;
    out.b = 0;
    out.c = 0;
    out.e = 0;
    bool res = 0;
    int i = 0;
    while (i < n)
    {
        {
            Rec830 rec;
            rec.cell = q->at(i);
            int i_ip77 = q->at(i);
            rec.a = FUN_00741680(i_ip77);
            float sum = grid[rec.cell].h - base;
            {
                int d = rec.cell - rec.a;
                int k = 0;
                {
                    int step = d;
                    do
                    {
                        unsigned c = step + rec.cell;
                        rec.nb[k] = c;
                        if (c % w >= w)
                        {
                            goto fail;
                        }
                        grid = *(Cell830 * volatile*)&grid;
                        if (c / w >= h)
                        {
                            goto fail;
                        }
                        Cell830 * c_113 = *(Cell830 * volatile*)&grid;
                        if (c_113[c].h < base)
                        {
                            goto fail;
                        }
                        sum += c_113[c].h - base;
                        k++;
                        step += d;
                    }
                    while (k < 5);
                }
            }
            if (sum > DAT_00b0d614)
            {
                if (out.e != out.c)
                {
                    if (out.e)
                    {
                        *out.e = rec;
                    }
                    out.e++;
                }
                else
                {
                    Rec830 c_25 = rec;
                    const FalseT830 a_154 = FalseT830();
                    out.FUN_00748f20(out.e, c_25, a_154, 1, true);
                }
                continue;
            }
        }
        fail:
        if ((unsigned)(out.e - out.b) > DAT_00b0d60c)
        {
            RecVec830 c_139 = out;
            RecVec830 * volatile a_93 = &out;
            FUN_00744220(a_93);
            res = 1;
        }
        i++;
        out.e = out.b;
    }
    Rec830 * c_88 = out.b;
    if ((unsigned)(out.e - c_88) > DAT_00b0d60c)
    {
        RecVec830 c_33 = out;
        FUN_00744220(&out);
        res = 1;
    }
    if (c_88)
    {
        FUN_0090cf63(c_88);
    }
    return res;
}
#pragma code_seg()
