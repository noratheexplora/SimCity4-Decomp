//@@block 00753210
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTETerrainView3D_00ab4410_VT {        // vtable 00ab4410, 22 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Pick(int, int, int, int, int);   // +0xc
    virtual int MarkSelected(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6(int, int, int);   // +0x18
    virtual int MarkSelected_7(int, int, int);   // +0x1c
    virtual int MarkSelected_8(int, int, int);   // +0x20
    virtual int ClearCurrentSelections();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus(int);   // +0x28
    virtual int IsWaterGlareEnabled();   // +0x2c
    virtual int SetWaterGlareStatus(int);   // +0x30
    virtual int SetLightingUpdateRect(int);   // +0x34
    virtual int DrawTerrainQuad(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell(int, int, int);   // +0x40
    virtual int RemoveCellLevelling(int, int);   // +0x44
    virtual int GetOverlayManager(int);   // +0x48
    virtual int HandleCheatCommand(int);   // +0x4c
    virtual int GetDisplayGridFlag();   // +0x50
    virtual int SetDisplayGridFlag(int);   // +0x54
};
struct cSTETerrainView3D_00ab4480_VT {        // vtable 00ab4480, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator__();   // +0x4
    virtual int Release();   // +0x8
    virtual int Update(int);   // +0xc
    virtual int Pick(int, int, int, int);   // +0x10
};
struct cSTETerrainView3D_00ab4400_VT {        // vtable 00ab4400, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk_(int, int);   // +0x0
    virtual int AddRef__thunk_();   // +0x4
    virtual int Release__thunk_();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int QueryInterface__thunk__4(int, int);   // +0x10
    virtual int AddRef__thunk__5();   // +0x14
    virtual int Release__thunk__6();   // +0x18
    virtual int Pick(int, int, int, int, int);   // +0x1c
};
struct cSTETerrainView3D_00ab43e8_VT {        // vtable 00ab43e8, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface__thunk_(int, int);   // +0x0
    virtual int AddRef__thunk_();   // +0x4
    virtual int Release__thunk_();   // +0x8
    virtual int LoadGridFlag(int);   // +0xc
    virtual int SaveGridFlag(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageTarget2_VT {        // interface of cSTETerrainView3D, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
struct cISTETerrainView_VT {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Pick(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell_(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected__textured_rect_(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected__untextured_point_(int, int, int);   // +0x18
    virtual int MarkSelected__point_vector_(int, int, int);   // +0x1c
    virtual int MarkSelected__point_span_(int, int, int);   // +0x20
    virtual int ClearCurrentSelections();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus(int);   // +0x28
    virtual int IsWaterGlareEnabled();   // +0x2c
    virtual int SetWaterGlareStatus(int);   // +0x30
    virtual int SetLightingUpdateRect(int);   // +0x34
    virtual int DrawTerrainQuad(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell(int, int, int);   // +0x40
    virtual int RemoveCellLevelling(int, int);   // +0x44
    virtual int GetOverlayManager(int);   // +0x48
    virtual int HandleCheatCommand(int);   // +0x4c
    virtual int GetDisplayGridFlag();   // +0x50
    virtual int SetDisplayGridFlag(int);   // +0x54
};
struct cISTETerrainView3D_VT {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Pick(int, int, int, int, int);   // +0xc
    virtual int MarkSelected(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected_5(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6(int, int, int);   // +0x18
    virtual int MarkSelected_7(int, int, int);   // +0x1c
    virtual int MarkSelected_8(int, int, int);   // +0x20
    virtual int ClearCurrentSelections();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus(int);   // +0x28
    virtual int IsWaterGlareEnabled();   // +0x2c
    virtual int SetWaterGlareStatus(int);   // +0x30
    virtual int SetLightingUpdateRect(int);   // +0x34
    virtual int DrawTerrainQuad(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell(int, int, int);   // +0x40
    virtual int RemoveCellLevelling(int, int);   // +0x44
    virtual int GetOverlayManager(int);   // +0x48
    virtual int HandleCheatCommand(int);   // +0x4c
    virtual int GetDisplayGridFlag();   // +0x50
    virtual int SetDisplayGridFlag(int);   // +0x54
};
struct cISTETerrainView3D2_VT {        // interface of cSTETerrainView3D, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Pick(int, int, int, int, int);   // +0xc
    virtual int MarkSelected__textured_cell_(int, int, int, int, int, int, int);   // +0x10
    virtual int MarkSelected(int, int, int, int, int, int, int);   // +0x14
    virtual int MarkSelected_6(int, int, int);   // +0x18
    virtual int MarkSelected_7(int, int, int);   // +0x1c
    virtual int MarkSelected_8(int, int, int);   // +0x20
    virtual int ClearCurrentSelections();   // +0x24
    virtual int SetAutomaticCellCursorUpdateStatus(int);   // +0x28
    virtual int IsWaterGlareEnabled();   // +0x2c
    virtual int SetWaterGlareStatus(int);   // +0x30
    virtual int SetLightingUpdateRect(int);   // +0x34
    virtual int DrawTerrainQuad(int, int, int);   // +0x38
    virtual int DrawTexturedTerrainQuad(int, int, int, int, int, int);   // +0x3c
    virtual int LevelCell(int, int, int);   // +0x40
    virtual int RemoveCellLevelling(int, int);   // +0x44
    virtual int GetOverlayManager_index_(int);   // +0x48
    virtual int HandleCheatCommand(int);   // +0x4c
    virtual int GetDisplayGridFlag();   // +0x50
    virtual int SetDisplayGridFlag(int);   // +0x54
};
struct cISTETerrainView3D3_VT {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int slot5();   // +0x14
};
struct cRZUnknown_VT {        // interface of cSTETerrainView3D, 6 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int slot5();   // +0x14
};
// ---- end generated types ----
extern float DAT_00b0d72c, DAT_00a84d2c, DAT_00ab4370, DAT_00ab4324;
extern int* DAT_00b4c6c8;
extern int* DAT_00b4c6c4;
extern unsigned DAT_00b4c74c;
extern unsigned DAT_00b4c750;
struct P2_1412 { float x, y; };
void __cdecl FUN_005d7420(void*, void*, void*, void*, float*);
__forceinline int RA(float f) {
    float t = (f - DAT_00a84d2c) + DAT_00ab4370;
    int r = *(int*)&t - 0x4b400000;
    if (f == (float)(r + 1)) r = r + 1;
    return r;
}
__forceinline int RB(float f) {
    float t = (DAT_00a84d2c + f) + DAT_00ab4370;
    int r = *(int*)&t - 0x4b400000;
    if (f == (float)(r - 1)) r = r - 1;
    return r;
}
struct Arg1 { char pad[0x24]; char* cam; };
struct S8 {
    char p0[0xbc]; int lo; unsigned hi; int hm; char p1[0xe0 - 0xc8]; unsigned mn; int mx;
    void F(Arg1* a);
};
#pragma code_seg(".text$00753210")
void S8::F(Arg1* a)
{
    char* cam = a->cam;
    P2_1412 org;
    P2_1412 dir;
    P2_1412 l18;
    P2_1412 l10;
    org.x = 0.0f;
    dir.x = 1.0f;
    dir.y = 0.0f;
    lo = RA(DAT_00b0d72c * *(float*)(cam + 0x98));
    if (lo < 0)
    {
        lo = 0;
    }
    hi = RB(DAT_00b0d72c * *(float*)(cam + 0xa4)) + 1;
    if (hi > DAT_00b4c750)
    {
        hi = DAT_00b4c750;
    }
    hm = hi - 1;
    int i = lo;
    if (i < (int)hi)
    {
        do
        {
            org.y = (float)i * DAT_00ab4324;
            FUN_005d7420(&org, &dir, cam + 0x208, cam + 0x210, &l10.x);
            FUN_005d7420(&org, &dir, cam + 0x218, cam + 0x220, &l18.x);
            if (l10.x < l18.x)
            {
                DAT_00b4c6c8[i] = RA(DAT_00b0d72c * l10.x);
                DAT_00b4c6c4[i] = RB(DAT_00b0d72c * l18.x) + 1;
            }
            else
            {
                DAT_00b4c6c8[i] = RA(DAT_00b0d72c * l18.x);
                DAT_00b4c6c4[i] = RB(DAT_00b0d72c * l10.x) + 1;
            }
            i++;
        }
        while (i < (int)hi);
    }
    mn = DAT_00b4c74c;
    mx = 0;
    for (i = lo; i < (int)hi; i++)
    {
        int v = DAT_00b4c6c8[i];
        if (v < 0)
        {
            DAT_00b4c6c8[i] = 0;
        }
        else
        {
            if (v > DAT_00b4c74c)
            {
                DAT_00b4c6c8[i] = DAT_00b4c74c;
            }
        }
        int w = DAT_00b4c6c4[i];
        if (w > DAT_00b4c74c)
        {
            DAT_00b4c6c4[i] = DAT_00b4c74c;
        }
        else
        {
            if (w < 0)
            {
                DAT_00b4c6c4[i] = 0;
            }
        }
        if (DAT_00b4c6c8[i] < (int)mn)
        {
            mn = DAT_00b4c6c8[i];
        }
        if (DAT_00b4c6c4[i] > mx)
        {
            mx = DAT_00b4c6c4[i];
        }
    }
    for (i = lo + 1; i < (int)hi; i++)
    {
        int j = i - 1;
        if (DAT_00b4c6c8[j] > DAT_00b4c6c8[i])
            DAT_00b4c6c8[j] = DAT_00b4c6c8[i];
        if (DAT_00b4c6c4[j] < DAT_00b4c6c4[i])
            DAT_00b4c6c4[j] = DAT_00b4c6c4[i];
    }
}
// submitted: wave11-a; model claude-opus-5-5
// improves: 00753210
