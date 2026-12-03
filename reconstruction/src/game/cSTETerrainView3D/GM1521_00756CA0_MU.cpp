//@@block 00756CA0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrainView3D_00ab4410_VT_00756CA0 {        // vtable 00ab4410, 22 slots (OpenSC4 ABI tables)
    virtual int slot0_00756CA0(int, int);   // +0x0
    virtual int slot1_00756CA0();   // +0x4
    virtual int slot2_00756CA0();   // +0x8
    virtual int Pick_00756CA0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected_00756CA0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5_00756CA0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_00756CA0(int, int, int);   // +0x18
    virtual int MarkSelected_7_00756CA0(int, int, int);   // +0x1c
    virtual int MarkSelected_8_00756CA0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00756CA0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00756CA0(int);   // +0x28
    virtual int IsWaterGlareEnabled_00756CA0();   // +0x2c
    virtual int SetWaterGlareStatus_00756CA0(int);   // +0x30
    virtual int SetLightingUpdateRect_00756CA0(int);   // +0x34
    virtual int DrawTerrainQuad_00756CA0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00756CA0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00756CA0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00756CA0(int, int);   // +0x44
    virtual int GetOverlayManager_00756CA0(int);   // +0x48
    virtual int HandleCheatCommand_00756CA0(int);   // +0x4c
    virtual int GetDisplayGridFlag_00756CA0();   // +0x50
    virtual int SetDisplayGridFlag_00756CA0(int);   // +0x54
};
struct cSTETerrainView3D_00ab4480_VT_00756CA0 {        // vtable 00ab4480, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator___00756CA0();   // +0x4
    virtual int Release();   // +0x8
    virtual int Update_00756CA0(int);   // +0xc
    virtual int Pick_00756CA0(int, int, int, int);   // +0x10
};
struct cSTETerrainView3D_00ab4400_VT_00756CA0 {        // vtable 00ab4400, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk__00756CA0(int, int);   // +0x0
    virtual int AddRef__thunk__00756CA0();   // +0x4
    virtual int Release__thunk__00756CA0();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int QueryInterface__thunk__4_00756CA0(int, int);   // +0x10
    virtual int AddRef__thunk__5_00756CA0();   // +0x14
    virtual int Release__thunk__6_00756CA0();   // +0x18
    virtual int Pick_00756CA0(int, int, int, int, int);   // +0x1c
};
struct cSTETerrainView3D_00ab43e8_VT_00756CA0 {        // vtable 00ab43e8, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk__00756CA0(int, int);   // +0x0
    virtual int AddRef__thunk__00756CA0();   // +0x4
    virtual int Release__thunk__00756CA0();   // +0x8
    virtual int LoadGridFlag_00756CA0(int);   // +0xc
    virtual int SaveGridFlag_00756CA0(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageTarget2_VT_00756CA0 {        // interface of cSTETerrainView3D, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___00756CA0(int);   // +0xc
    virtual int slot4_00756CA0();   // +0x10
    virtual int slot5_00756CA0();   // +0x14
    virtual int slot6_00756CA0();   // +0x18
    virtual int slot7_00756CA0(int, int, int, int, int);   // +0x1c
};
struct cISTETerrainView_VT_00756CA0 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1_00756CA0();   // +0x4
    virtual int slot2_00756CA0();   // +0x8
    virtual int Pick_00756CA0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell__00756CA0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected__textured_rect__00756CA0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected__untextured_point__00756CA0(int, int, int);   // +0x18
    virtual int MarkSelected__point_vector__00756CA0(int, int, int);   // +0x1c
    virtual int MarkSelected__point_span__00756CA0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00756CA0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00756CA0(int);   // +0x28
    virtual int IsWaterGlareEnabled_00756CA0();   // +0x2c
    virtual int SetWaterGlareStatus_00756CA0(int);   // +0x30
    virtual int SetLightingUpdateRect_00756CA0(int);   // +0x34
    virtual int DrawTerrainQuad_00756CA0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00756CA0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00756CA0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00756CA0(int, int);   // +0x44
    virtual int GetOverlayManager_00756CA0(int);   // +0x48
    virtual int HandleCheatCommand_00756CA0(int);   // +0x4c
    virtual int GetDisplayGridFlag_00756CA0();   // +0x50
    virtual int SetDisplayGridFlag_00756CA0(int);   // +0x54
};
struct cISTETerrainView3D_VT_00756CA0 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int slot0_00756CA0(int, int);   // +0x0
    virtual int slot1_00756CA0();   // +0x4
    virtual int slot2_00756CA0();   // +0x8
    virtual int Pick_00756CA0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected_00756CA0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5_00756CA0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_00756CA0(int, int, int);   // +0x18
    virtual int MarkSelected_7_00756CA0(int, int, int);   // +0x1c
    virtual int MarkSelected_8_00756CA0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00756CA0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00756CA0(int);   // +0x28
    virtual int IsWaterGlareEnabled_00756CA0();   // +0x2c
    virtual int SetWaterGlareStatus_00756CA0(int);   // +0x30
    virtual int SetLightingUpdateRect_00756CA0(int);   // +0x34
    virtual int DrawTerrainQuad_00756CA0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00756CA0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00756CA0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00756CA0(int, int);   // +0x44
    virtual int GetOverlayManager_00756CA0(int);   // +0x48
    virtual int HandleCheatCommand_00756CA0(int);   // +0x4c
    virtual int GetDisplayGridFlag_00756CA0();   // +0x50
    virtual int SetDisplayGridFlag_00756CA0(int);   // +0x54
};
struct cISTETerrainView3D2_VT_00756CA0 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Pick_00756CA0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell__00756CA0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_00756CA0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_00756CA0(int, int, int);   // +0x18
    virtual int MarkSelected_7_00756CA0(int, int, int);   // +0x1c
    virtual int MarkSelected_8_00756CA0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_00756CA0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_00756CA0(int);   // +0x28
    virtual int IsWaterGlareEnabled_00756CA0();   // +0x2c
    virtual int SetWaterGlareStatus_00756CA0(int);   // +0x30
    virtual int SetLightingUpdateRect_00756CA0(int);   // +0x34
    virtual int DrawTerrainQuad_00756CA0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_00756CA0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_00756CA0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_00756CA0(int, int);   // +0x44
    virtual int GetOverlayManager_index__00756CA0(int);   // +0x48
    virtual int HandleCheatCommand_00756CA0(int);   // +0x4c
    virtual int GetDisplayGridFlag_00756CA0();   // +0x50
    virtual int SetDisplayGridFlag_00756CA0(int);   // +0x54
};
struct cISTETerrainView3D3_VT_00756CA0 {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00756CA0();   // +0x0
    virtual int slot1_00756CA0();   // +0x4
    virtual int slot2_00756CA0();   // +0x8
    virtual int slot3_00756CA0(int);   // +0xc
    virtual int slot4_00756CA0(int);   // +0x10
    virtual int slot5_00756CA0();   // +0x14
};
struct cRZUnknown_VT_00756CA0 {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00756CA0();   // +0x0
    virtual int slot1_00756CA0();   // +0x4
    virtual int slot2_00756CA0();   // +0x8
    virtual int slot3_00756CA0();   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int slot5_00756CA0();   // +0x14
};
// ---- end generated types ----
struct G125N_00756CA0_00756CA0 { G125N_00756CA0_00756CA0 *next; int pad; int idx; };
struct G125Tex_00756CA0_00756CA0 { char Release(); };
extern char DAT_00b4c668_00756CA0[];
extern G125Tex_00756CA0_00756CA0 **DAT_00b4c670_00756CA0[5];
extern G125N_00756CA0_00756CA0 *DAT_00b4bcd8_00756CA0[];
extern int DAT_00b0d6fc_00756CA0;
#pragma code_seg(".text$00756CA0")
void G125F_00756CA0_00756CA0()
{
    for (int i = 0; i < 5; i++)
    {
        if (DAT_00b4c668_00756CA0[i])
        {
            G125N_00756CA0_00756CA0 *h = DAT_00b4bcd8_00756CA0[DAT_00b0d6fc_00756CA0];
            for (G125N_00756CA0_00756CA0 *n = h->next; n != h; n = n->next)
            {
                int k = n->idx;
                if (DAT_00b4c670_00756CA0[i][k])
                {
                    DAT_00b4c670_00756CA0[i][k]->Release();
                    DAT_00b4c670_00756CA0[i][k] = 0;
                }
            }
            DAT_00b4c668_00756CA0[i] = 0;
        }
    }
}
#pragma code_seg()



