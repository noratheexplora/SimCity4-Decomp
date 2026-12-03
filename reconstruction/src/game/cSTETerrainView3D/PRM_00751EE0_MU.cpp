//@@block 00751EE0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrainView3D_00ab4410_VT_00751EE0 {        // vtable 00ab4410, 22 slots (OpenSC4 ABI tables)
    virtual int slot0_00751EE0(int, int);   // +0x0
    virtual int slot1_00751EE0();   // +0x4
    virtual int slot2_00751EE0();   // +0x8
    virtual int Pick_00751EE0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected_00751EE0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5_00751EE0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_00751EE0(int, int, int);   // +0x18
    virtual int MarkSelected_7_00751EE0(int, int, int);   // +0x1c
    virtual int MarkSelected_8_00751EE0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00751EE0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00751EE0(int);   // +0x28
    virtual int IsWaterGlareEnabled_00751EE0();   // +0x2c
    virtual int SetWaterGlareStatus_00751EE0(int);   // +0x30
    virtual int SetLightingUpdateRect_00751EE0(int);   // +0x34
    virtual int DrawTerrainQuad_00751EE0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00751EE0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00751EE0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00751EE0(int, int);   // +0x44
    virtual int GetOverlayManager_00751EE0(int);   // +0x48
    virtual int HandleCheatCommand_00751EE0(int);   // +0x4c
    virtual int GetDisplayGridFlag_00751EE0();   // +0x50
    virtual int SetDisplayGridFlag_00751EE0(int);   // +0x54
};
struct cSTETerrainView3D_00ab4480_VT_00751EE0 {        // vtable 00ab4480, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator___00751EE0();   // +0x4
    virtual int Release();   // +0x8
    virtual int Update_00751EE0(int);   // +0xc
    virtual int Pick_00751EE0(int, int, int, int);   // +0x10
};
struct cSTETerrainView3D_00ab4400_VT_00751EE0 {        // vtable 00ab4400, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk__00751EE0(int, int);   // +0x0
    virtual int AddRef__thunk__00751EE0();   // +0x4
    virtual int Release__thunk__00751EE0();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int QueryInterface__thunk__4_00751EE0(int, int);   // +0x10
    virtual int AddRef__thunk__5_00751EE0();   // +0x14
    virtual int Release__thunk__6_00751EE0();   // +0x18
    virtual int Pick_00751EE0(int, int, int, int, int);   // +0x1c
};
struct cSTETerrainView3D_00ab43e8_VT_00751EE0 {        // vtable 00ab43e8, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk__00751EE0(int, int);   // +0x0
    virtual int AddRef__thunk__00751EE0();   // +0x4
    virtual int Release__thunk__00751EE0();   // +0x8
    virtual int LoadGridFlag_00751EE0(int);   // +0xc
    virtual int SaveGridFlag_00751EE0(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageTarget2_VT_00751EE0 {        // interface of cSTETerrainView3D, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___00751EE0(int);   // +0xc
    virtual int slot4_00751EE0();   // +0x10
    virtual int slot5_00751EE0();   // +0x14
    virtual int slot6_00751EE0();   // +0x18
    virtual int slot7_00751EE0(int, int, int, int, int);   // +0x1c
};
struct cISTETerrainView_VT_00751EE0 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1_00751EE0();   // +0x4
    virtual int slot2_00751EE0();   // +0x8
    virtual int Pick_00751EE0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell__00751EE0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected__textured_rect__00751EE0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected__untextured_point__00751EE0(int, int, int);   // +0x18
    virtual int MarkSelected__point_vector__00751EE0(int, int, int);   // +0x1c
    virtual int MarkSelected__point_span__00751EE0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00751EE0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00751EE0(int);   // +0x28
    virtual int IsWaterGlareEnabled_00751EE0();   // +0x2c
    virtual int SetWaterGlareStatus_00751EE0(int);   // +0x30
    virtual int SetLightingUpdateRect_00751EE0(int);   // +0x34
    virtual int DrawTerrainQuad_00751EE0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00751EE0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00751EE0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00751EE0(int, int);   // +0x44
    virtual int GetOverlayManager_00751EE0(int);   // +0x48
    virtual int HandleCheatCommand_00751EE0(int);   // +0x4c
    virtual int GetDisplayGridFlag_00751EE0();   // +0x50
    virtual int SetDisplayGridFlag_00751EE0(int);   // +0x54
};
struct cISTETerrainView3D_VT_00751EE0 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int slot0_00751EE0(int, int);   // +0x0
    virtual int slot1_00751EE0();   // +0x4
    virtual int slot2_00751EE0();   // +0x8
    virtual int Pick_00751EE0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected_00751EE0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5_00751EE0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_00751EE0(int, int, int);   // +0x18
    virtual int MarkSelected_7_00751EE0(int, int, int);   // +0x1c
    virtual int MarkSelected_8_00751EE0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00751EE0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00751EE0(int);   // +0x28
    virtual int IsWaterGlareEnabled_00751EE0();   // +0x2c
    virtual int SetWaterGlareStatus_00751EE0(int);   // +0x30
    virtual int SetLightingUpdateRect_00751EE0(int);   // +0x34
    virtual int DrawTerrainQuad_00751EE0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00751EE0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00751EE0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00751EE0(int, int);   // +0x44
    virtual int GetOverlayManager_00751EE0(int);   // +0x48
    virtual int HandleCheatCommand_00751EE0(int);   // +0x4c
    virtual int GetDisplayGridFlag_00751EE0();   // +0x50
    virtual int SetDisplayGridFlag_00751EE0(int);   // +0x54
};
struct cISTETerrainView3D2_VT_00751EE0 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Pick_00751EE0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell__00751EE0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_00751EE0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_00751EE0(int, int, int);   // +0x18
    virtual int MarkSelected_7_00751EE0(int, int, int);   // +0x1c
    virtual int MarkSelected_8_00751EE0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00751EE0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00751EE0(int);   // +0x28
    virtual int IsWaterGlareEnabled_00751EE0();   // +0x2c
    virtual int SetWaterGlareStatus_00751EE0(int);   // +0x30
    virtual int SetLightingUpdateRect_00751EE0(int);   // +0x34
    virtual int DrawTerrainQuad_00751EE0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00751EE0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00751EE0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00751EE0(int, int);   // +0x44
    virtual int GetOverlayManager_index__00751EE0(int);   // +0x48
    virtual int HandleCheatCommand_00751EE0(int);   // +0x4c
    virtual int GetDisplayGridFlag_00751EE0();   // +0x50
    virtual int SetDisplayGridFlag_00751EE0(int);   // +0x54
};
struct cISTETerrainView3D3_VT_00751EE0 {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00751EE0();   // +0x0
    virtual int slot1_00751EE0();   // +0x4
    virtual int slot2_00751EE0();   // +0x8
    virtual int slot3_00751EE0(int);   // +0xc
    virtual int slot4_00751EE0(int);   // +0x10
    virtual int slot5_00751EE0();   // +0x14
};
struct cRZUnknown_VT_00751EE0 {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00751EE0();   // +0x0
    virtual int slot1_00751EE0();   // +0x4
    virtual int slot2_00751EE0();   // +0x8
    virtual int slot3_00751EE0();   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int slot5_00751EE0();   // +0x14
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_00751EE0; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_00751EE0;
uint * __fastcall FUN_00750c30_00751EE0(int param_1, int _edx, uint *param_2);
void  FUN_00750ca0_00751EE0();
int FUN_00750fc0_00751EE0(...);
undefined4 __fastcall FUN_007514f0_00751EE0(int param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_00751540_00751EE0(int param_1, int _edx, uint *param_2);
int FUN_007515e0_00751EE0(...);
int FUN_00751650_00751EE0(...);
undefined4  FUN_007519a0_00751EE0(undefined4 *param_1, undefined4 *param_2, undefined1 param_3, undefined1 param_4, int param_5, undefined1 param_6, char param_7);
/* WARNING: Removing unreachable block (ram,0x00751b23) */ /* WARNING: Removing unreachable block (ram,0x00751b47) */ /* WARNING: Removing unreachable block (ram,0x00751afc) */ undefined4  FUN_00751a70_00751EE0(undefined4 *param_1, undefined4 *param_2, undefined1 param_3, undefined1 param_4, uint param_5, int param_6, char param_7);
int FUN_00751bc0_00751EE0(...);
int FUN_00751c30_00751EE0(...);
undefined4 __fastcall FUN_00751c40_00751EE0(undefined4 param_1, int _edx, byte param_2);
int FUN_00751c80_00751EE0(...);
void __fastcall FUN_00751ee0_00751EE0(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_00751ff0_00751EE0(int param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall FUN_00752100_00751EE0(int param_1);
undefined4 __fastcall FUN_007521c0_00751EE0(int param_1);
undefined4 __fastcall FUN_00752240_00751EE0(int param_1, int _edx, undefined4 param_2, int param_3);
undefined4  FUN_007523e0_00751EE0();
void  FUN_007523f0_00751EE0(int *param_1, uint *param_2);
void  FUN_00752430_00751EE0();
int FUN_00752520_00751EE0(...);
undefined1 __fastcall FUN_00752660_00751EE0(int param_1);
undefined1 __fastcall FUN_00752680_00751EE0(int param_1);
undefined1 __fastcall FUN_007526a0_00751EE0(int param_1);
int FUN_007526c0_00751EE0(...);
int FUN_007526e0_00751EE0(...);
void __fastcall FUN_00752700_00751EE0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
undefined4 __fastcall FUN_00752730_00751EE0(int *param_1, int _edx, uint param_2, int *param_3);
uint __fastcall FUN_007527d0_00751EE0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00752820_00751EE0(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5);
void __fastcall FUN_00752870_00751EE0(int param_1, int _edx, undefined4 param_2, uint param_3, uint param_4);
void __fastcall FUN_00752940_00751EE0(int param_1, int _edx, undefined4 param_2, uint param_3, uint param_4, undefined4 *param_5, float param_6, char param_7);
undefined1  FUN_00752ae0_00751EE0();
void __fastcall FUN_00752af0_00751EE0(int param_1, int _edx, int param_2, int param_3);
bool  FUN_00752cd0_00751EE0(int *param_1);
void __fastcall FUN_00752d10_00751EE0(undefined4 *param_1, int _edx, undefined4 *param_2);
int FUN_00752de0_00751EE0(...);
int FUN_00752e30_00751EE0(...);
void __fastcall FUN_00752e80_00751EE0(int param_1, int _edx, int param_2);
void __fastcall FUN_00753210_00751EE0(int param_1, int _edx, int param_2);
int FUN_007535a0_00751EE0(...);
int FUN_007539d0_00751EE0(...);
int FUN_00753e00_00751EE0(...);
int FUN_007551c0_00751EE0(...);
undefined4 __fastcall FUN_00755560_00751EE0(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5, int param_6);
undefined4 __fastcall FUN_00755700_00751EE0(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5, int param_6);
int FUN_007558b0_00751EE0(...);
int FUN_00755b60_00751EE0(...);
void __fastcall FUN_00755dd0_00751EE0(undefined4 *param_1);
void __fastcall FUN_00755e80_00751EE0(int param_1, int _edx, char param_2);
void  FUN_00755ed0_00751EE0(int param_1, int param_2);
void __fastcall FUN_00755f30_00751EE0(int param_1, int _edx, undefined4 *param_2);
void  FUN_00755fb0_00751EE0();
void __fastcall FUN_00756000_00751EE0(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00756080_00751EE0(int param_1, int _edx, char param_2);
int FUN_007560f0_00751EE0(...);
void  FUN_00756350_00751EE0(int param_1, int param_2, int param_3);
void __fastcall FUN_007565f0_00751EE0(int param_1, int _edx, int param_2);
int  FUN_00756650_00751EE0(int param_1, int param_2, int param_3);
int FUN_0045d460_00751EE0(...);
int FUN_004665c0_00751EE0(...);
int FUN_0046b4c0_00751EE0(...);
int FUN_004b0390_00751EE0(...);
int FUN_004f0940_00751EE0(...);
int FUN_0058f3a0_00751EE0(...);
int FUN_005d7420_00751EE0(...);
int FUN_005d9fa0_00751EE0(...);
int FUN_005d9fd0_00751EE0(...);
int FUN_005e5620_00751EE0(...);
int FUN_0073ac90_00751EE0(...);
int FUN_007505c0_00751EE0(...);
int FUN_00750600_00751EE0(...);
int FUN_00750820_00751EE0(...);
int FUN_00750bc0_00751EE0(...);
int FUN_00750cf0_00751EE0(...);
int FUN_007516d0_00751EE0(...);
int FUN_00751780_00751EE0(...);
int FUN_00751910_00751EE0(...);
int FUN_0075c9f0_00751EE0(...);
int FUN_0075cab0_00751EE0(...);
int FUN_0075cad0_00751EE0(...);
int FUN_0075cb50_00751EE0(...);
int FUN_0075fbb0_00751EE0(...);
int FUN_00762300_00751EE0(...);
int FUN_007d2850_00751EE0(...);
int FUN_007d28a0_00751EE0(...);
int FUN_007d28f0_00751EE0(...);
int FUN_007d2970_00751EE0(...);
int FUN_007d2980_00751EE0(...);
int FUN_007d29c0_00751EE0(...);
int FUN_007d29f0_00751EE0(...);
int FUN_007d2a20_00751EE0(...);
int FUN_007d2a30_00751EE0(...);
int FUN_007d2d20_00751EE0(...);
int FUN_007d31b0_00751EE0(...);
int FUN_007d3290_00751EE0(...);
int FUN_007d3ef0_00751EE0(...);
int FUN_007d4010_00751EE0(...);
int FUN_007d4070_00751EE0(...);
int FUN_007d40b0_00751EE0(...);
int FUN_007d4480_00751EE0(...);
int FUN_007d4530_00751EE0(...);
int FUN_008090e0_00751EE0(...);
int FUN_00829bc0_00751EE0(...);
int FUN_008eba60_00751EE0(...);
int FUN_0090cf54_00751EE0(...);
int FUN_0090da1e_00751EE0(...);
int FUN_009457c6_00751EE0(...);
int FUN_009eef04_00751EE0(...);
extern undefined DAT_00ab4238_00751EE0;
extern undefined DAT_00ab423c_00751EE0;
extern undefined DAT_00ab4240_00751EE0;
extern undefined DAT_00ab42cc_00751EE0;
extern undefined DAT_00ab42d8_00751EE0;
extern undefined DAT_00ab42e4_00751EE0;
extern undefined DAT_00ab4330_00751EE0;
extern undefined DAT_00b0d6a8_00751EE0;
extern undefined DAT_00b0d6b4_00751EE0;
extern undefined DAT_00b0d6b8_00751EE0;
extern undefined DAT_00b0d6bc_00751EE0;
extern undefined DAT_00b0d6c0_00751EE0;
extern undefined DAT_00b0d6c4_00751EE0;
extern undefined DAT_00b0d6c8_00751EE0;
extern undefined DAT_00b0d6cc_00751EE0;
extern undefined DAT_00b0d6d0_00751EE0;
extern undefined DAT_00b0d6d4_00751EE0;
extern undefined DAT_00b0d6d8_00751EE0;
extern undefined DAT_00b0d6dc_00751EE0;
extern undefined DAT_00b0d6e0_00751EE0;
extern undefined DAT_00b0d700_00751EE0;
extern undefined DAT_00b0d704_00751EE0;
extern undefined DAT_00b0d72c_00751EE0;
extern undefined DAT_00b43cc4_00751EE0;
extern undefined DAT_00b43ccc_00751EE0;
extern undefined DAT_00b43cd8_00751EE0;
extern undefined DAT_00b43dd0_00751EE0;
extern undefined DAT_00b43ddc_00751EE0;
extern undefined DAT_00b4bd8d_00751EE0;
extern undefined DAT_00b4bd90_00751EE0;
extern undefined DAT_00b4bd94_00751EE0;
extern undefined DAT_00b4bd98_00751EE0;
extern undefined DAT_00b4bd9c_00751EE0;
extern undefined DAT_00b4bda0_00751EE0;
extern undefined DAT_00b4bda8_00751EE0;
extern undefined DAT_00b4bdc0_00751EE0;
extern undefined DAT_00b4bdc4_00751EE0;
extern undefined DAT_00b4bdc8_00751EE0;
extern undefined DAT_00b4bdfc_00751EE0;
extern undefined DAT_00b4be10_00751EE0;
extern undefined DAT_00b4c214_00751EE0;
extern undefined DAT_00b4c670_00751EE0;
extern undefined DAT_00b4c698_00751EE0;
extern undefined DAT_00b4c6ac_00751EE0;
extern undefined DAT_00b4c6b0_00751EE0;
extern undefined DAT_00b4c6bc_00751EE0;
extern undefined DAT_00b4c6c0_00751EE0;
extern undefined DAT_00b4c6c4_00751EE0;
extern undefined DAT_00b4c6c8_00751EE0;
extern undefined DAT_00b4c6cc_00751EE0;
extern undefined DAT_00b4c6d0_00751EE0;
extern undefined DAT_00b4c6d4_00751EE0;
extern undefined DAT_00b4c6d8_00751EE0;
extern undefined DAT_00b4c6dc_00751EE0;
extern undefined DAT_00b4c6e8_00751EE0;
extern undefined DAT_00b4c6f4_00751EE0;
extern undefined DAT_00b4c6f8_00751EE0;
extern undefined DAT_00b4c6fc_00751EE0;
extern undefined DAT_00b4c700_00751EE0;
extern undefined DAT_00b4c70c_00751EE0;
extern undefined DAT_00b4c730_00751EE0;
extern undefined DAT_00b4c734_00751EE0;
extern undefined DAT_00b4c738_00751EE0;
extern undefined DAT_00b4c741_00751EE0;
extern undefined DAT_00b4c744_00751EE0;
extern undefined DAT_00b4c748_00751EE0;
extern undefined DAT_00b4c74c_00751EE0;
extern undefined DAT_00b4c750_00751EE0;
extern undefined DAT_00b4c754_00751EE0;
extern undefined DAT_00b4c758_00751EE0;
extern undefined DAT_00b4c75c_00751EE0;
extern undefined DAT_00b4c760_00751EE0;
extern undefined DAT_00b4c764_00751EE0;
extern undefined DAT_00b4c768_00751EE0;
extern undefined DAT_00b4c76c_00751EE0;
extern undefined DAT_00b4c778_00751EE0;
extern undefined DAT_00b4c790_00751EE0;
extern undefined DAT_00b4c794_00751EE0;
extern undefined DAT_00b4c798_00751EE0;
extern undefined DAT_00b4c7b8_00751EE0;
extern undefined DAT_00b4c7c0_00751EE0;
extern undefined DAT_00b4c7ec_00751EE0;
extern undefined DAT_00b4c7f0_00751EE0;
extern undefined DAT_00b4c818_00751EE0;
extern undefined DAT_00b4c8b4_00751EE0;
extern undefined PTR_FUN_00ab42f8_00751EE0;
extern undefined PTR_FUN_00ab430c_00751EE0;
extern undefined PTR_PTR_00a881c0_00751EE0;






















extern float DAT_00ab4324_00751EE0;
#pragma code_seg(".text$00751EE0")
void __fastcall FUN_00751ee0_00751EE0(int param_1, int _edx, int param_2, int param_3)
{
    float fVar1;
    float fVar2;
    float fVar3;
    int iVar4;
    float fVar5;
    float fVar6;
    int iVar8;
    iVar8 = *(int *)(param_2 + 0x24);
    fVar1 = *(float *)(iVar8 + 0x334);
    fVar2 = *(float *)(iVar8 + 0x33c);
    fVar3 = *(float *)(iVar8 + 0x340);
    fVar5 = -1.0f / *(float *)(iVar8 + 0x338);
    iVar8 = *(int *)(param_1 + 0x8c);
    if (iVar8 < *(int *)(param_1 + 0x90))
    {
        float fVar7;
        do
        {
            *(undefined4 *)(param_3 + iVar8 * 4) = 0x7f7fffff;
            iVar4 = (*(int **)&DAT_00b4c6d8_00751EE0)[iVar8];
            if (iVar4 < (*(int **)&DAT_00b4c6d4_00751EE0)[iVar8])
            {
                fVar6 = (float)iVar8 * DAT_00ab4324_00751EE0 * fVar2;
                fVar7 = ((float)iVar4 * DAT_00ab4324_00751EE0 * fVar1 + fVar6 + fVar3) * fVar5;
                *(float *)(param_3 + iVar8 * 4) = fVar7;
                iVar4 = (*(int **)&DAT_00b4c6d4_00751EE0)[iVar8];
                if ((0 < iVar4))
                {
                    if ((fVar6 = ((float)(iVar4 + -1) * DAT_00ab4324_00751EE0 * fVar1 + fVar6 + fVar3) * fVar5, fVar6 < fVar7))
                    {
                        *(float *)(param_3 + iVar8 * 4) = fVar6;
                    }
                }
            }
            iVar8 = iVar8 + 1;
        }
        while (iVar8 < *(int *)(param_1 + 0x90));
    }
    return;
}















































































































#pragma code_seg()
