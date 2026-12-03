//@@block 007595A0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrainView3D_00ab4410_VT_007595A0_007595A0 {        // vtable 00ab4410, 22 slots (OpenSC4 ABI tables)
    virtual int slot0_007595A0_007595A0(int, int);   // +0x0
    virtual int slot1_007595A0_007595A0();   // +0x4
    virtual int slot2_007595A0_007595A0();   // +0x8
    virtual int Pick_007595A0_007595A0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected_007595A0_007595A0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5_007595A0_007595A0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_007595A0_007595A0(int, int, int);   // +0x18
    virtual int MarkSelected_7_007595A0_007595A0(int, int, int);   // +0x1c
    virtual int MarkSelected_8_007595A0_007595A0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_007595A0_007595A0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_007595A0_007595A0(int);   // +0x28
    virtual int IsWaterGlareEnabled_007595A0_007595A0();   // +0x2c
    virtual int SetWaterGlareStatus_007595A0_007595A0(int);   // +0x30
    virtual int SetLightingUpdateRect_007595A0_007595A0(int);   // +0x34
    virtual int DrawTerrainQuad_007595A0_007595A0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_007595A0_007595A0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_007595A0_007595A0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_007595A0_007595A0(int, int);   // +0x44
    virtual int GetOverlayManager_007595A0_007595A0(int);   // +0x48
    virtual int HandleCheatCommand_007595A0_007595A0(int);   // +0x4c
    virtual int GetDisplayGridFlag_007595A0_007595A0();   // +0x50
    virtual int SetDisplayGridFlag_007595A0_007595A0(int);   // +0x54
};
struct cSTETerrainView3D_00ab4480_VT_007595A0_007595A0 {        // vtable 00ab4480, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator___007595A0_007595A0();   // +0x4
    virtual int Release();   // +0x8
    virtual int Update_007595A0_007595A0(int);   // +0xc
    virtual int Pick_007595A0_007595A0(int, int, int, int);   // +0x10
};
struct cSTETerrainView3D_00ab4400_VT_007595A0_007595A0 {        // vtable 00ab4400, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk__007595A0_007595A0(int, int);   // +0x0
    virtual int AddRef__thunk__007595A0_007595A0();   // +0x4
    virtual int Release__thunk__007595A0_007595A0();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int QueryInterface__thunk__4_007595A0_007595A0(int, int);   // +0x10
    virtual int AddRef__thunk__5_007595A0_007595A0();   // +0x14
    virtual int Release__thunk__6_007595A0_007595A0();   // +0x18
    virtual int Pick_007595A0_007595A0(int, int, int, int, int);   // +0x1c
};
struct cSTETerrainView3D_00ab43e8_VT_007595A0_007595A0 {        // vtable 00ab43e8, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk__007595A0_007595A0(int, int);   // +0x0
    virtual int AddRef__thunk__007595A0_007595A0();   // +0x4
    virtual int Release__thunk__007595A0_007595A0();   // +0x8
    virtual int LoadGridFlag_007595A0_007595A0(int);   // +0xc
    virtual int SaveGridFlag_007595A0_007595A0(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageTarget2_VT_007595A0_007595A0 {        // interface of cSTETerrainView3D, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___007595A0_007595A0(int);   // +0xc
    virtual int slot4_007595A0_007595A0();   // +0x10
    virtual int slot5_007595A0_007595A0();   // +0x14
    virtual int slot6_007595A0_007595A0();   // +0x18
    virtual int slot7_007595A0_007595A0(int, int, int, int, int);   // +0x1c
};
struct cISTETerrainView_VT_007595A0_007595A0 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1_007595A0_007595A0();   // +0x4
    virtual int slot2_007595A0_007595A0();   // +0x8
    virtual int Pick_007595A0_007595A0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell__007595A0_007595A0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected__textured_rect__007595A0_007595A0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected__untextured_point__007595A0_007595A0(int, int, int);   // +0x18
    virtual int MarkSelected__point_vector__007595A0_007595A0(int, int, int);   // +0x1c
    virtual int MarkSelected__point_span__007595A0_007595A0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_007595A0_007595A0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_007595A0_007595A0(int);   // +0x28
    virtual int IsWaterGlareEnabled_007595A0_007595A0();   // +0x2c
    virtual int SetWaterGlareStatus_007595A0_007595A0(int);   // +0x30
    virtual int SetLightingUpdateRect_007595A0_007595A0(int);   // +0x34
    virtual int DrawTerrainQuad_007595A0_007595A0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_007595A0_007595A0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_007595A0_007595A0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_007595A0_007595A0(int, int);   // +0x44
    virtual int GetOverlayManager_007595A0_007595A0(int);   // +0x48
    virtual int HandleCheatCommand_007595A0_007595A0(int);   // +0x4c
    virtual int GetDisplayGridFlag_007595A0_007595A0();   // +0x50
    virtual int SetDisplayGridFlag_007595A0_007595A0(int);   // +0x54
};
struct cISTETerrainView3D_VT_007595A0_007595A0 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int slot0_007595A0_007595A0(int, int);   // +0x0
    virtual int slot1_007595A0_007595A0();   // +0x4
    virtual int slot2_007595A0_007595A0();   // +0x8
    virtual int Pick_007595A0_007595A0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected_007595A0_007595A0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5_007595A0_007595A0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_007595A0_007595A0(int, int, int);   // +0x18
    virtual int MarkSelected_7_007595A0_007595A0(int, int, int);   // +0x1c
    virtual int MarkSelected_8_007595A0_007595A0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_007595A0_007595A0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_007595A0_007595A0(int);   // +0x28
    virtual int IsWaterGlareEnabled_007595A0_007595A0();   // +0x2c
    virtual int SetWaterGlareStatus_007595A0_007595A0(int);   // +0x30
    virtual int SetLightingUpdateRect_007595A0_007595A0(int);   // +0x34
    virtual int DrawTerrainQuad_007595A0_007595A0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_007595A0_007595A0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_007595A0_007595A0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_007595A0_007595A0(int, int);   // +0x44
    virtual int GetOverlayManager_007595A0_007595A0(int);   // +0x48
    virtual int HandleCheatCommand_007595A0_007595A0(int);   // +0x4c
    virtual int GetDisplayGridFlag_007595A0_007595A0();   // +0x50
    virtual int SetDisplayGridFlag_007595A0_007595A0(int);   // +0x54
};
struct cISTETerrainView3D2_VT_007595A0_007595A0 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Pick_007595A0_007595A0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell__007595A0_007595A0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_007595A0_007595A0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_007595A0_007595A0(int, int, int);   // +0x18
    virtual int MarkSelected_7_007595A0_007595A0(int, int, int);   // +0x1c
    virtual int MarkSelected_8_007595A0_007595A0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_007595A0_007595A0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_007595A0_007595A0(int);   // +0x28
    virtual int IsWaterGlareEnabled_007595A0_007595A0();   // +0x2c
    virtual int SetWaterGlareStatus_007595A0_007595A0(int);   // +0x30
    virtual int SetLightingUpdateRect_007595A0_007595A0(int);   // +0x34
    virtual int DrawTerrainQuad_007595A0_007595A0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_007595A0_007595A0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_007595A0_007595A0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_007595A0_007595A0(int, int);   // +0x44
    virtual int GetOverlayManager_index__007595A0_007595A0(int);   // +0x48
    virtual int HandleCheatCommand_007595A0_007595A0(int);   // +0x4c
    virtual int GetDisplayGridFlag_007595A0_007595A0();   // +0x50
    virtual int SetDisplayGridFlag_007595A0_007595A0(int);   // +0x54
};
struct cISTETerrainView3D3_VT_007595A0_007595A0 {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007595A0_007595A0();   // +0x0
    virtual int slot1_007595A0_007595A0();   // +0x4
    virtual int slot2_007595A0_007595A0();   // +0x8
    virtual int slot3_007595A0_007595A0(int);   // +0xc
    virtual int slot4_007595A0_007595A0(int);   // +0x10
    virtual int slot5_007595A0_007595A0();   // +0x14
};
struct cRZUnknown_VT_007595A0_007595A0 {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007595A0_007595A0();   // +0x0
    virtual int slot1_007595A0_007595A0();   // +0x4
    virtual int slot2_007595A0_007595A0();   // +0x8
    virtual int slot3_007595A0_007595A0();   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int slot5_007595A0_007595A0();   // +0x14
};
// ---- end generated types ----
extern unsigned DAT_00b4c744, DAT_00b4c748, DAT_00b4c74c, DAT_00b4c750, DAT_00b4c754_007595A0_007595A0;
extern float DAT_00b4c734, DAT_00b4c730_007595A0_007595A0;
extern int DAT_00b4c728, DAT_00b4c720, DAT_00b4c724, DAT_00b4c72c, DAT_00b4c710, DAT_00b4c714, DAT_00b4c718, DAT_00b4c71c_007595A0_007595A0;
void __cdecl G220_Sub_00758750_007595A0_007595A0();
void __cdecl G220_Sub_00758EA0_007595A0_007595A0();
#pragma code_seg(".text$007595A0")
void __cdecl G220_Cache_007595A0_007595A0_007595A0(unsigned a, unsigned b)
{
    if (DAT_00b4c744 != a || DAT_00b4c748 != b)
    {
        DAT_00b4c744 = a;
        DAT_00b4c748 = b;
        DAT_00b4c74c = a + 1;
        DAT_00b4c750 = b + 1;
        DAT_00b4c754_007595A0_007595A0 = DAT_00b4c750 * DAT_00b4c74c;
        unsigned a1 = DAT_00b4c74c;
        int pr = DAT_00b4c754_007595A0_007595A0;
        DAT_00b4c734 = (float)a * 16.0f;
        DAT_00b4c730_007595A0_007595A0 = (float)b * 16.0f;
        DAT_00b4c720 = a1 * b;
        DAT_00b4c724 = pr - 1;
        DAT_00b4c728 = a;
        DAT_00b4c72c = 0;
        DAT_00b4c710 = 1;
        DAT_00b4c714 = -(int)a1;
        DAT_00b4c718 = -1;
        DAT_00b4c71c_007595A0_007595A0 = a1;
        G220_Sub_00758750_007595A0_007595A0();
        G220_Sub_00758EA0_007595A0_007595A0();
    }
}
#pragma code_seg()
