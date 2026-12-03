//@@block 0073D180
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTESurfaceWater_00ab3ae8_VT_0073D180 {        // vtable 00ab3ae8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0073D180(int, int);   // +0x0
    virtual int slot1_0073D180();   // +0x4
    virtual int slot2_0073D180();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSTESurfaceWater_00ab3b00_VT_0073D180 {        // vtable 00ab3b00, 15 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetWaterDepthAtVertex_0073D180(int);   // +0x14
    virtual int GetWaterDepthForCell_0073D180(int, int);   // +0x18
    virtual int IsNavigable_0073D180(int, int, int, int, int);   // +0x1c
    virtual int IsNavigable_8_0073D180(int, int, int, int);   // +0x20
    virtual int GetTransientAuraGrid_0073D180();   // +0x24
    virtual int AltitudeAtWhichFloodingWillOccur_0073D180(int, int);   // +0x28
    virtual int GetWaterVelocity_0073D180(int, int);   // +0x2c
    virtual int GetWaterType_0073D180(int, int);   // +0x30
    virtual int HasDraftClearance_0073D180(int, int);   // +0x34
    virtual int slot14_0073D180(int);   // +0x38
};
struct cIGZMessageTarget2_VT_0073D180 {        // interface of cSTESurfaceWater, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___0073D180(int);   // +0xc
    virtual int slot4_0073D180();   // +0x10
    virtual int slot5_0073D180();   // +0x14
    virtual int slot6_0073D180();   // +0x18
    virtual int slot7_0073D180(int, int, int, int, int);   // +0x1c
};
struct cISTESurfaceWater_VT_0073D180 {        // interface of cSTESurfaceWater, 15 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetWaterDepthAtVertex_0073D180(int);   // +0x14
    virtual int GetWaterDepthForCell_0073D180(int, int);   // +0x18
    virtual int IsNavigable_0073D180(int, int, int, int, int);   // +0x1c
    virtual int IsNavigable_8_0073D180(int, int, int, int);   // +0x20
    virtual int GetBodyOfWaterMap__folded_getter___0x4C__0073D180();   // +0x24
    virtual int AltitudeAtWhichFloodingWillOccur_int_x__int_z__0073D180(int, int);   // +0x28
    virtual int GetWaterVelocity_int_x__int_z__0073D180(int, int);   // +0x2c
    virtual int GetWaterType_x_z__0073D180(int, int);   // +0x30
    virtual int HasDraftClearance_x_z__0073D180(int, int);   // +0x34
    virtual int slot14_0073D180(int);   // +0x38
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_0073D180; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_0073D180;
undefined4 __fastcall FUN_0073c980_0073D180(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_0073cab0_0073D180(int *param_1, int _edx, uint param_2, undefined4 param_3);
int FUN_0073cb10_0073D180(...);
undefined4  FUN_0073cd40_0073D180();
int FUN_0073cd50_0073D180(...);
undefined4 __fastcall FUN_0073cdb0_0073D180(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 *  FUN_0073cde0_0073D180(undefined4 *param_1, int param_2, undefined4 *param_3);
int  FUN_0073ce40_0073D180(int param_1, int param_2, int param_3);
int __fastcall FUN_0073cec0_0073D180(int *param_1);
undefined4 *  FUN_0073cf40_0073D180(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_0073cfb0_0073D180(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
undefined4 *  FUN_0073d010_0073D180(undefined4 *param_1, int param_2, undefined4 *param_3);
void __fastcall FUN_0073d180_0073D180(int param_1, int _edx, int *param_2);
float10_0073D180 __fastcall FUN_0073d200_0073D180(int param_1, int _edx, int param_2);
int __fastcall FUN_0073d2b0_0073D180(int param_1, int _edx, int param_2);
uint __fastcall FUN_0073d490_0073D180(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_0073d4d0_0073D180(int param_1, int _edx, int param_2);
int __fastcall FUN_0073d7c0_0073D180(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_0073d7f0_0073D180(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
int FUN_0073d850_0073D180(...);
int * __fastcall FUN_0073dd20_0073D180(int *param_1);
int FUN_0073ddc0_0073D180(...);
int FUN_0073ded0_0073D180(...);
int FUN_0073df50_0073D180(...);
int FUN_0073df60_0073D180(...);
int FUN_0073df70_0073D180(...);
int FUN_0073df80_0073D180(...);
int FUN_0073dff0_0073D180(...);
int FUN_0073e630_0073D180(...);
int FUN_0073e7e0_0073D180(...);
int FUN_0073e950_0073D180(...);
undefined4 __fastcall FUN_0073e970_0073D180(undefined4 param_1, int _edx, byte param_2);
int FUN_0073e990_0073D180(...);
undefined8 __fastcall FUN_0073eab0_0073D180(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
void __fastcall FUN_0073eaf0_0073D180(int *param_1);
int FUN_0073eba0_0073D180(...);
int FUN_0073fd70_0073D180(...);
void __fastcall FUN_0073fdd0_0073D180(int param_1);
int FUN_0073fe20_0073D180(...);
undefined4 __fastcall FUN_007404e0_0073D180(int param_1, int _edx, uint param_2, uint param_3);
undefined4 __fastcall FUN_00740500_0073D180(int param_1, int _edx, int param_2);
byte __fastcall FUN_00740530_0073D180(int param_1, int _edx, int param_2);
byte __fastcall FUN_00740550_0073D180(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00740570_0073D180(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_007405a0_0073D180(int param_1, int _edx, int param_2);
undefined4  FUN_007405d0_0073D180();
void __fastcall FUN_007405e0_0073D180(int param_1, int _edx, int param_2, short param_3);
void __fastcall FUN_00740690_0073D180(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00740750_0073D180(int param_1, int _edx, uint *param_2);
int FUN_00740850_0073D180(...);
void __fastcall FUN_00740890_0073D180(int param_1, int _edx, int *param_2);
void __fastcall FUN_00740900_0073D180(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00740980_0073D180(int param_1, int _edx, ushort param_2);
void __fastcall FUN_007409b0_0073D180(int param_1, int _edx, int *param_2, ushort param_3);
void __fastcall FUN_00740a20_0073D180(int param_1, int _edx, uint *param_2, ushort param_3);
int FUN_00740ab0_0073D180(...);
int FUN_00740d60_0073D180(...);
void __fastcall FUN_00740f10_0073D180(int param_1, int _edx, int *param_2, int param_3, int param_4, int param_5);
void __fastcall FUN_00740f70_0073D180(int param_1);
void __fastcall FUN_00740fc0_0073D180(int param_1, int _edx, int *param_2, float *param_3, float *param_4);
int FUN_00441a60_0073D180(...);
int FUN_0046c0e0_0073D180(...);
int FUN_005e55e0_0073D180(...);
int FUN_005e5620_0073D180(...);
int FUN_00602600_0073D180(...);
int FUN_0065e740_0073D180(...);
int FUN_00738800_0073D180(...);
int FUN_0073a170_0073D180(...);
int FUN_0073be00_0073D180(...);
int FUN_0073c840_0073D180(...);
int FUN_0073df90_0073D180(...);
int FUN_0073e350_0073D180(...);
int FUN_0073ef00_0073D180(...);
int FUN_00741710_0073D180(...);
int FUN_0090cf54_0073D180(...);
int FUN_0090cf63_0073D180(...);
int FUN_009eef04_0073D180(...);
extern undefined DAT_00b43ccc_0073D180;
extern undefined DAT_00b43cec_0073D180;
extern undefined DAT_00b43d8c_0073D180;
extern undefined DAT_00b4b3ec_0073D180;
extern undefined PTR_FUN_00a86364_0073D180;
extern undefined PTR_FUN_00ab3ad8_0073D180;
extern undefined PTR_FUN_00ab3ae8_0073D180;
extern undefined PTR_FUN_00ab3b00_0073D180;
extern undefined PTR_PTR_00a80784_0073D180;
extern undefined PTR_PTR_00a81174_0073D180;

struct Rect_D180_0073D180 { int x1, y1, x2, y2; };
struct TCell_D180_0073D180 { float h; int pad[8]; };
struct Terr_D180_0073D180 { char p0[0x38]; int width; char p1[0x6c - 0x3c]; TCell_D180_0073D180 *cells; char p2[0x7c - 0x70]; float seaLevel; };
struct WCell_D180_0073D180 { float depth; float a, b, c; int p[3]; float g; int q; };
struct Water_D180_0073D180
{
    char p0[0x14];
    Terr_D180_0073D180 *terrain;
    WCell_D180_0073D180 *cells;
    void ResetWaterToSeaLevel(const Rect_D180_0073D180 &r);
};
#pragma code_seg(".text$0073D180")
void Water_D180_0073D180::ResetWaterToSeaLevel(const Rect_D180_0073D180 &r)
{
    for (int y = r.y1; y <= r.y2; y++)
    {
        int idx = terrain->width * y + r.x1;
        for (int x = r.x1; x <= r.x2; x++, idx++)
        {
            WCell_D180_0073D180 &c = cells[idx];
            c.depth = terrain->seaLevel - terrain->cells[idx].h;
            c.a = 0.0f;
            c.b = 0.0f;
            c.c = 0.0f;
            c.g = 0.0f;
        }
    }
}
#pragma code_seg()







