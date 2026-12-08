//@@block 00740750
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
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall FUN_0073c980(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_0073cab0(int *param_1, int _edx, uint param_2, undefined4 param_3);
int FUN_0073cb10(...);
undefined4  FUN_0073cd40();
int FUN_0073cd50(...);
undefined4 __fastcall FUN_0073cdb0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 *  FUN_0073cde0(undefined4 *param_1, int param_2, undefined4 *param_3);
int  FUN_0073ce40(int param_1, int param_2, int param_3);
int __fastcall FUN_0073cec0(int *param_1);
undefined4 *  FUN_0073cf40(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_0073cfb0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
undefined4 *  FUN_0073d010(undefined4 *param_1, int param_2, undefined4 *param_3);
void __fastcall FUN_0073d180(int param_1, int _edx, int *param_2);
float10 __fastcall FUN_0073d200(int param_1, int _edx, int param_2);
int __fastcall FUN_0073d2b0(int param_1, int _edx, int param_2);
uint __fastcall FUN_0073d490(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_0073d4d0(int param_1, int _edx, int param_2);
int __fastcall FUN_0073d7c0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_0073d7f0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
int FUN_0073d850(...);
int * __fastcall FUN_0073dd20(int *param_1);
int FUN_0073ddc0(...);
int FUN_0073ded0(...);
int FUN_0073df50(...);
int FUN_0073df60(...);
int FUN_0073df70(...);
int FUN_0073df80(...);
int FUN_0073dff0(...);
int FUN_0073e630(...);
int FUN_0073e7e0(...);
int FUN_0073e950(...);
undefined4 __fastcall FUN_0073e970(undefined4 param_1, int _edx, byte param_2);
int FUN_0073e990(...);
undefined8 __fastcall FUN_0073eab0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
void __fastcall FUN_0073eaf0(int *param_1);
int FUN_0073eba0(...);
int FUN_0073fd70(...);
void __fastcall FUN_0073fdd0(int param_1);
int FUN_0073fe20(...);
undefined4 __fastcall FUN_007404e0(int param_1, int _edx, uint param_2, uint param_3);
undefined4 __fastcall FUN_00740500(int param_1, int _edx, int param_2);
byte __fastcall FUN_00740530(int param_1, int _edx, int param_2);
byte __fastcall FUN_00740550(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00740570(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_007405a0(int param_1, int _edx, int param_2);
undefined4  FUN_007405d0();
void __fastcall FUN_007405e0(int param_1, int _edx, int param_2, short param_3);
void __fastcall FUN_00740690(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00740750(int param_1, int _edx, uint *param_2);
int FUN_00740850(...);
void __fastcall FUN_00740890(int param_1, int _edx, int *param_2);
void __fastcall FUN_00740900(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00740980(int param_1, int _edx, ushort param_2);
void __fastcall FUN_007409b0(int param_1, int _edx, int *param_2, ushort param_3);
void __fastcall FUN_00740a20(int param_1, int _edx, uint *param_2, ushort param_3);
int FUN_00740ab0(...);
int FUN_00740d60(...);
void __fastcall FUN_00740f10(int param_1, int _edx, int *param_2, int param_3, int param_4, int param_5);
void __fastcall FUN_00740f70(int param_1);
void __fastcall FUN_00740fc0(int param_1, int _edx, int *param_2, float *param_3, float *param_4);
int FUN_00441a60(...);
int FUN_0046c0e0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_00602600(...);
int FUN_0065e740(...);
int FUN_00738800(...);
int FUN_0073a170(...);
int FUN_0073be00(...);
int FUN_0073c840(...);
int FUN_0073df90(...);
int FUN_0073e350(...);
int FUN_0073ef00(...);
int FUN_00741710(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_009eef04(...);
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b4b3ec;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00ab3ad8;
extern undefined PTR_FUN_00ab3ae8;
extern undefined PTR_FUN_00ab3b00;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;

#pragma code_seg(".text$00740750")
undefined4 __fastcall FUN_00740750(int param_1, int _edx, uint *param_2)
{
    uint uVar1;
    uint uVar2;
    uint uVar3;
    uint uVar4;
    float *pfVar5;
    uint uVar6;
    uint uVar7;
    int iVar8;
    uVar1 = *(uint *)(param_1 + 0x38);
    uVar2 = *param_2;
    if (uVar2 < uVar1)
    {
        if (((uVar6 < *(uint *)(param_1 + 0x3c)) && (uVar3 = param_2[2], uVar3 < uVar1)))
        {
            if ((uVar4 = param_2[3], uVar4 < *(uint *)(param_1 + 0x3c)))
            {
                if ((int)uVar6 <= (int)uVar4)
                {
                    uint c_112 = uVar2;
                    iVar8 = (uVar1 * uVar6 + c_112) * 0x24;
                    do
                    {
                        if ((int)c_112 <= (int)uVar3)
                        {
                            pfVar5 = (float *)(*(int *)(param_1 + 0x6c) + iVar8);
                            do
                            {
                                if (!(*pfVar5 < *(float *)(param_1 + 0x7c)))
                                {
                                    return 0;
                                }
                                pfVar5 = pfVar5 + 9;
                                uVar7 = uVar7 + 1;
                            }
                            while ((int)uVar7 <= (int)uVar3);
                            uVar7 = c_112;
                        }
                        uVar6 = uVar6 + 1;
                        iVar8 = iVar8 + uVar1 * 0x24;
                    }
                    while ((int)uVar6 <= (int)uVar4);
                }
                return 1;
            }
        }
        uVar6 = param_2[1];
    }
    return 0;
}
#pragma code_seg()



