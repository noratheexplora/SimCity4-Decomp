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
//@@block 00753E00
struct Vert { float x, y, z; unsigned char r, g, b, a; float u, v; };
struct Side { Vert *buf[3]; };
extern Side g_sides_00b4c760[4];
extern int DAT_00b4c744, DAT_00b4c748, DAT_00b4c74c, DAT_00b4c750, DAT_00b4c70c;
extern int DAT_00b4c6fc, DAT_00b4c700;
extern int ***g_texTables_00b4c670[];
extern float DAT_00b0d72c;
struct SC4DrawContext {
    char pad[0x24]; char *terrain; char p1[0xbc - 0x28]; int depthOffset;
    void SetDepthOffset(int);
    void SetTexEnvMode(int, int);
    void SetIndexBuffer(int, int);
    void SetVertexBuffer(int, int, Vert *);
    void SetTexture(int, int);
    void DrawPrimsIndexed(int, int, int);
};
char RaysIntersect2D(float *o1, float *d1, void *o2, void *d2, float *out);
__forceinline int FFloor(const float &a) { float t = (a - 0.5f) + 12582912.0f; int r = *(int *)&t - 0x4b400000; int r1 = r + 1; if (a == (float)r1) r = r1; return r; }
__forceinline int FCeil(const float &a) { float t = (0.5f + a) + 12582912.0f; int r = *(int *)&t - 0x4b400000; int r1 = r - 1; if (a == (float)r1) r = r1; return r; }
struct cSTETerrainView3D {
    char pad[0x5c]; int sideA, sideB;
    char DrawSideCliffs(SC4DrawContext *ctx);
};
__forceinline int ClampA(int v, int a, int b) { if (v < a) return a; if (v > b) return b; return v; }
__forceinline int ClampB(int v, int a, int b) { if (v > b) return b; if (v < a) return a; return v; }
__forceinline int ClampC(int v, int a, int b) { if (v > b) v = b; else if (v < a) v = a; return v; }
#pragma code_seg(".text$00753E00")
char cSTETerrainView3D::DrawSideCliffs(SC4DrawContext *ctx)
{
    Vert **bp;
    int prims[3];
    prims[0] = 0x11;
    prims[1] = 0x10;
    prims[2] = 0x15;
    char *t = ctx->terrain;
    int oldDepth = ctx->depthOffset;
    ctx->SetDepthOffset(1);
    ctx->SetTexEnvMode(1, 0);
    ctx->SetIndexBuffer(DAT_00b4c700, DAT_00b4c6fc);
    for (int side = 0; side < 4; side++)
    {
        Side *sp = &g_sides_00b4c760[side];
        if (side != sideA && side != sideB)
            continue;
        int odd = side & 1;
        float org[2], dir[2], o1[2], o2[2];
        org[1] = sp->buf[0][0].z;
        org[0] = sp->buf[0][0].x;
        int n = odd ? DAT_00b4c748 : DAT_00b4c744;
        dir[0] = sp->buf[0][n].x - sp->buf[0][0].x;
        dir[1] = sp->buf[0][n].z - sp->buf[0][0].z;
        RaysIntersect2D(org, dir, t + 0x3bc, t + 0x3c4, o1);
        RaysIntersect2D(org, dir, t + 0x3cc, t + 0x3d4, o2);
        int lo, hi;
        if (o1[odd] < o2[odd])
        {
            lo = FFloor(DAT_00b0d72c * o1[odd]);
            hi = FCeil(DAT_00b0d72c * o2[odd]);
        }
        else
        {
            lo = FFloor(DAT_00b0d72c * o2[odd]);
            hi = FCeil(DAT_00b0d72c * o1[odd]);
        }
        if (sp == &g_sides_00b4c760[1] || sp == &g_sides_00b4c760[2])
        {
            int tmp = lo;
            lo = n - hi;
            hi = n - tmp;
        }
        odd = odd ? DAT_00b4c750 : DAT_00b4c74c;
        int m = odd - 1;
        if (lo < 0) lo = 0; else if (lo > m) lo = m;
        if (hi > m) hi = m; else if (hi < 0) hi = 0;
        int k = 0;
        for (bp = sp->buf; k < 3; k++, bp++)
        {
            ctx->SetVertexBuffer(0xa, odd + odd, *bp);
            ctx->SetTexture(**g_texTables_00b4c670[DAT_00b4c70c][prims[k]], 0);
            int run = -1;
            int i;
            for (i = lo; i <= hi; i++)
            {
                Vert *v = *bp;
                if (v[i].y > v[odd + i].y)
                {
                    if (run < 0)
                    {
                        run = i - 1;
                        if (run < 0)
                        {
                            run = 0;
                        }
                    }
                }
                else
                {
                    if (run >= 0)
                    {
                        int c = (i - run) * 2;
                        if (c > 0)
                        {
                            ctx->DrawPrimsIndexed(0, run * 6, c * 3);
                        }
                        run = -1;
                    }
                }
            }
            if (run >= 0)
            {
                if (i > odd - 1)
                {
                    i = odd - 1;
                }
                {
                    int c = (i - run) * 2;
                    if (c > 0)
                    {
                        ctx->DrawPrimsIndexed(0, run * 6, c * 3);
                    }
                }
            }
        }
    }
    ctx->SetDepthOffset(oldDepth);
    return 1;
}
#pragma code_seg()
// submitted: wave14-b; model claude-opus-5-5
// improves: 00753E00
