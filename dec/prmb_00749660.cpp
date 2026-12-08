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
//@@block 00749660
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V4 V4 V4 V16 V16
extern "C" double fabs(double);
#pragma intrinsic(fabs)
void FUN_0090cf63(void* p);
extern int DAT_00ab3ce0[5];
extern int DAT_00ab3cd0[4];
extern unsigned DAT_00b0d5f0;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct C749 { float h; char pad[0x1e]; unsigned short flags; };
struct TT749 { };
struct V749 { unsigned* b; unsigned* e; unsigned* c; long Ins(unsigned* pos, const unsigned* val, TT749* t, unsigned n, bool atEnd); };
struct T749 {
    V16 V16 V16 V1 V1 virtual void Visit(unsigned idx, float h);
    char p0[0x38 - 4]; unsigned w; W_prmw<int> hgt; char p1[0x6c - 0x40]; C749* cells; char p2[0x7c - 0x70]; W_prmw<float> minH;
    bool F(unsigned idx, float tol, unsigned mask);
};
#pragma code_seg(".text$00749660")
bool T749::F(unsigned idx, float tol, unsigned mask)
{
    float h = cells[idx].h;
    {
        TT749 t;
        {
            V749 v;
            v.b = 0;
            unsigned val = idx;
            v.e = 0;
            *(&v.c) = 0;
            long cnt = 1;
            int i = 0;
            v.Ins(0, &val, &t, 1, 1);
            unsigned* e = v.e;
            do
            {
                unsigned c = v.b[i];
                i++;
                for (int k = 0; k < 4; k++)
                {
                    unsigned nx = DAT_00ab3ce0[k] + c % w;
                    idx = (unsigned)(DAT_00ab3cd0[k] + (c / w));
                    if (nx >= 0 && (unsigned)nx < w)
                    {
                        if (0 <= idx && (unsigned)idx < hgt)
                        {
                            C749* c_325 = *(C749* volatile*)&cells;
                        }
                        else
                        {
                            continue;
                        }
                        {
                            idx = w * idx + nx;
                            if ((unsigned short)((&cells[idx])->flags & mask) == 0 && (&cells[idx])->h > minH && tol > (float)fabs((&cells[idx])->h - h))
                            {
                                C749* c_116 = *(C749* volatile*)&cells;
                                (*(C749* volatile*)&cells)[idx].flags |= mask;
                                val = idx;
                                if (e != v.c)
                                {
                                    e++;
                                    if (e != 0)
                                    {
                                        *e = idx;
                                    }
                                    unsigned* c_188 = *(unsigned* volatile*)&v.e;
                                    unsigned* c_292 = e;
                                    v.e = c_292;
                                }
                                else
                                {
                                    TT749* c_936 = *(TT749* volatile*)&t;
                                    v.Ins(e, &val, &t, 1, 1);
                                    e = v.e;
                                }
                                cnt++;
                            }
                        }
                    }
                    else
                    {
                        continue;
                    }
                }
            }
            while (i < cnt);
            if ((unsigned)cnt > DAT_00b0d5f0)
            {
                for (int j = 0; j < cnt; j++)
                {
                    Visit(v.b[j], h);
                }
                if (v.b != 0)
                {
                    FUN_0090cf63(v.b);
                }
                return true;
            }
            for (int j = 0; j < cnt; j++)
            {
                unsigned* c_84 = v.b;
                {
                    C749* c_663 = cells;
                    c_663[c_84[j]].flags &= ~mask;
                }
            }
            if (v.b)
            {
                FUN_0090cf63(v.b);
            }
        }
    }
    return false;
}
#pragma code_seg()
