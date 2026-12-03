//@@block 007566C0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrainView3D_00ab4410_VT_007566C0 {        // vtable 00ab4410, 22 slots (OpenSC4 ABI tables)
    virtual int slot0_007566C0(int, int);   // +0x0
    virtual int slot1_007566C0();   // +0x4
    virtual int slot2_007566C0();   // +0x8
    virtual int Pick_007566C0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected_007566C0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5_007566C0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_007566C0(int, int, int);   // +0x18
    virtual int MarkSelected_7_007566C0(int, int, int);   // +0x1c
    virtual int MarkSelected_8_007566C0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_007566C0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_007566C0(int);   // +0x28
    virtual int IsWaterGlareEnabled_007566C0();   // +0x2c
    virtual int SetWaterGlareStatus_007566C0(int);   // +0x30
    virtual int SetLightingUpdateRect_007566C0(int);   // +0x34
    virtual int DrawTerrainQuad_007566C0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_007566C0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_007566C0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_007566C0(int, int);   // +0x44
    virtual int GetOverlayManager_007566C0(int);   // +0x48
    virtual int HandleCheatCommand_007566C0(int);   // +0x4c
    virtual int GetDisplayGridFlag_007566C0();   // +0x50
    virtual int SetDisplayGridFlag_007566C0(int);   // +0x54
};
struct cSTETerrainView3D_00ab4480_VT_007566C0 {        // vtable 00ab4480, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator___007566C0();   // +0x4
    virtual int Release();   // +0x8
    virtual int Update_007566C0(int);   // +0xc
    virtual int Pick_007566C0(int, int, int, int);   // +0x10
};
struct cSTETerrainView3D_00ab4400_VT_007566C0 {        // vtable 00ab4400, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk__007566C0(int, int);   // +0x0
    virtual int AddRef__thunk__007566C0();   // +0x4
    virtual int Release__thunk__007566C0();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int QueryInterface__thunk__4_007566C0(int, int);   // +0x10
    virtual int AddRef__thunk__5_007566C0();   // +0x14
    virtual int Release__thunk__6_007566C0();   // +0x18
    virtual int Pick_007566C0(int, int, int, int, int);   // +0x1c
};
struct cSTETerrainView3D_00ab43e8_VT_007566C0 {        // vtable 00ab43e8, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk__007566C0(int, int);   // +0x0
    virtual int AddRef__thunk__007566C0();   // +0x4
    virtual int Release__thunk__007566C0();   // +0x8
    virtual int LoadGridFlag_007566C0(int);   // +0xc
    virtual int SaveGridFlag_007566C0(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageTarget2_VT_007566C0 {        // interface of cSTETerrainView3D, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___007566C0(int);   // +0xc
    virtual int slot4_007566C0();   // +0x10
    virtual int slot5_007566C0();   // +0x14
    virtual int slot6_007566C0();   // +0x18
    virtual int slot7_007566C0(int, int, int, int, int);   // +0x1c
};
struct cISTETerrainView_VT_007566C0 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1_007566C0();   // +0x4
    virtual int slot2_007566C0();   // +0x8
    virtual int Pick_007566C0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell__007566C0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected__textured_rect__007566C0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected__untextured_point__007566C0(int, int, int);   // +0x18
    virtual int MarkSelected__point_vector__007566C0(int, int, int);   // +0x1c
    virtual int MarkSelected__point_span__007566C0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_007566C0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_007566C0(int);   // +0x28
    virtual int IsWaterGlareEnabled_007566C0();   // +0x2c
    virtual int SetWaterGlareStatus_007566C0(int);   // +0x30
    virtual int SetLightingUpdateRect_007566C0(int);   // +0x34
    virtual int DrawTerrainQuad_007566C0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_007566C0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_007566C0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_007566C0(int, int);   // +0x44
    virtual int GetOverlayManager_007566C0(int);   // +0x48
    virtual int HandleCheatCommand_007566C0(int);   // +0x4c
    virtual int GetDisplayGridFlag_007566C0();   // +0x50
    virtual int SetDisplayGridFlag_007566C0(int);   // +0x54
};
struct cISTETerrainView3D_VT_007566C0 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int slot0_007566C0(int, int);   // +0x0
    virtual int slot1_007566C0();   // +0x4
    virtual int slot2_007566C0();   // +0x8
    virtual int Pick_007566C0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected_007566C0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5_007566C0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_007566C0(int, int, int);   // +0x18
    virtual int MarkSelected_7_007566C0(int, int, int);   // +0x1c
    virtual int MarkSelected_8_007566C0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_007566C0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_007566C0(int);   // +0x28
    virtual int IsWaterGlareEnabled_007566C0();   // +0x2c
    virtual int SetWaterGlareStatus_007566C0(int);   // +0x30
    virtual int SetLightingUpdateRect_007566C0(int);   // +0x34
    virtual int DrawTerrainQuad_007566C0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_007566C0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_007566C0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_007566C0(int, int);   // +0x44
    virtual int GetOverlayManager_007566C0(int);   // +0x48
    virtual int HandleCheatCommand_007566C0(int);   // +0x4c
    virtual int GetDisplayGridFlag_007566C0();   // +0x50
    virtual int SetDisplayGridFlag_007566C0(int);   // +0x54
};
struct cISTETerrainView3D2_VT_007566C0 {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Pick_007566C0(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell__007566C0(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_007566C0(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6_007566C0(int, int, int);   // +0x18
    virtual int MarkSelected_7_007566C0(int, int, int);   // +0x1c
    virtual int MarkSelected_8_007566C0(int, int, int);   // +0x20
    virtual int ClearCurrentSelections_007566C0();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus_007566C0(int);   // +0x28
    virtual int IsWaterGlareEnabled_007566C0();   // +0x2c
    virtual int SetWaterGlareStatus_007566C0(int);   // +0x30
    virtual int SetLightingUpdateRect_007566C0(int);   // +0x34
    virtual int DrawTerrainQuad_007566C0(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad_007566C0(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell_007566C0(int, int, int);   // +0x40
    virtual int RemoveCellLevelling_007566C0(int, int);   // +0x44
    virtual int GetOverlayManager_index__007566C0(int);   // +0x48
    virtual int HandleCheatCommand_007566C0(int);   // +0x4c
    virtual int GetDisplayGridFlag_007566C0();   // +0x50
    virtual int SetDisplayGridFlag_007566C0(int);   // +0x54
};
struct cISTETerrainView3D3_VT_007566C0 {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007566C0();   // +0x0
    virtual int slot1_007566C0();   // +0x4
    virtual int slot2_007566C0();   // +0x8
    virtual int slot3_007566C0(int);   // +0xc
    virtual int slot4_007566C0(int);   // +0x10
    virtual int slot5_007566C0();   // +0x14
};
struct cRZUnknown_VT_007566C0 {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007566C0();   // +0x0
    virtual int slot1_007566C0();   // +0x4
    virtual int slot2_007566C0();   // +0x8
    virtual int slot3_007566C0();   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int slot5_007566C0();   // +0x14
};
// ---- end generated types ----
struct G173_R_007566C0_007566C0 { int a, b, c, d; void Union(const G173_R_007566C0_007566C0 *x, const G173_R_007566C0_007566C0 *y); };
struct G173_I_007566C0_007566C0 {
    virtual void v0_007566C0();
    virtual void v1_007566C0();
    virtual void v2_007566C0();
    virtual void v3();
    virtual void v4();
    virtual void v5_007566C0();
    virtual void v6_007566C0();
    virtual void v7_007566C0();
    virtual void v8_007566C0();
    virtual void v9_007566C0();
    virtual void v10_007566C0();
    virtual void v11_007566C0();
    virtual void v12_007566C0();
    virtual void Set(int x);
};
extern int DAT_00b4c708, DAT_00b4c744, DAT_00b4c748_007566C0;
struct G173_007566C0_007566C0 {
    char pad0[0x0c];
    G173_I_007566C0_007566C0 sub;
    char pad1[0x48 - 0x10];
    char flag;
    char pad2[3];
    G173_R_007566C0_007566C0 r;
    void Fn00751c80_007566C0(void *p);
    void Do(char *p);
};
#pragma code_seg(".text$007566C0")
void G173_007566C0_007566C0::Do(char *p)
{
    DAT_00b4c708 = *(int *)(p + 0x18);
    sub.Set(0);
    G173_R_007566C0_007566C0 q;
    q.a = 0; q.b = 0; q.c = DAT_00b4c744; q.d = DAT_00b4c748_007566C0;
    if (flag) {
        r = q;
        flag = 0;
    } else {
        r.Union(&r, &q);

    }
    Fn00751c80_007566C0(p);
}
#pragma code_seg()



