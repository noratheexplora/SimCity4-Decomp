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
//@@block 00756D20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct ITex { V4 V4 V1 virtual int H(); virtual int W(); V4 V4 V1 V1 virtual unsigned Pixel(int, int); };
struct Sub39c { char p[0x39c]; char b; };
struct App756 { char p[0xc]; Sub39c* s; };
struct HMap { char p[0x18]; float* data; };
struct Vert { char p[0xc]; unsigned char b, g, r, a; };
extern App756* g_app00756D20;
extern int g_guard00756D20;
extern float g_a00756D20, g_b00756D20, g_c00756D20;
extern float g_tint00756D20[3];
extern ITex* g_lm00756D20;
extern ITex* g_pal00756D20;
extern unsigned g_palMax00756D20;
extern float g_alphaH00756D20;
extern unsigned char g_alpha00756D20;
extern float g_palK00756D20;
extern int g_rot00756D20;
extern int g_sw00756D20, g_sh00756D20;
extern unsigned g_nz00756D20, g_nx00756D20;
extern char* g_verts00756D20;
struct WaterView {
    char p0[0x24];
    HMap* hm; char p28[0x1c];
    float vis;
    char b48, b49; char p4a[2];
    int x0, y0, x1, y1;
    void SetColor();
};
#pragma code_seg(".text$00756D20")
void WaterView::SetColor()
{
    char under;
    float gg;
    if (vis > 0.0f)
    {
        under = 1;
    }
    else
    {
        under = 0;
    }
    Sub39c* c_53 = g_app00756D20->s;
    char lock = c_53->b;
    char tex;
    if (!b49 || under || lock)
    {
        tex = 0;
    }
    else
    {
        tex = 1;
    }
    float** data = &hm->data;
    unsigned g = g_guard00756D20;
    if (!(g & 1))
    {
        g |= 1;
        g_guard00756D20 = g;
        g_a00756D20 = 38.0f;
    }
    if (!(g & 2))
    {
        g |= 2;
        g_b00756D20 = 7.6f;
        g_guard00756D20 = g;
    }
    if (!(g & 4))
    {
        g |= 4;
        g_guard00756D20 = g;
        g_c00756D20 = g_a00756D20 - g_b00756D20;
    }
    float tr, tg, tb;
    if (under)
    {
        tr = 1.0f - (1.0f - g_tint00756D20[0]) * vis;
        tg = 1.0f - (1.0f - g_tint00756D20[1]) * vis;
        tb = 1.0f - (1.0f - g_tint00756D20[2]) * vis;
    }
    ITex* c_93 = g_lm00756D20;
    if (!c_93)
    {
        return;
    }
    float slope;
    if (g_alphaH00756D20 > 0.0f)
    {
        slope = (float)(int)(0xff - (unsigned)g_alpha00756D20) / g_alphaH00756D20;
    }
    else
    {
        slope = 1.0f;
    }
    int hmax = g_lm00756D20->H() - 1;
    int wmax = g_lm00756D20->W() - 1;
    int y = y0;
    if (y <= y1)
    {
        int u = hmax, v = hmax;
        do
        {
            int idx = g_nz00756D20 * y;
            int x = x0;
            idx += x;
            if (x <= x1)
            {
                unsigned i32 = idx << 5;
                int i36 = (idx + idx * 8) << 2;
                do
                {
                    float h = *(float*)((char*)*data + i36);
                    unsigned pi = (int)(g_palK00756D20 * h);
                    if ((int)pi < 0)
                    {
                        pi = 0;
                    }
                    else
                    {
                        if (pi > g_palMax00756D20)
                        {
                            pi = g_palMax00756D20;
                        }
                    }
                    unsigned c = g_pal00756D20->Pixel(0, pi);
                    float r = (float)((c >> 16) & 0xff);
                    gg = (float)((c >> 8) & 0xff);
                    float b = (float)(c & 0xff);
                    if (!under)
                    {
                        switch (g_rot00756D20)
                        {
                            case 0:
                            u = y;
                            v = x;
                            break;
                            case 3:
                            v = g_sw00756D20 - y;
                            u = x;
                            break;
                            case 1:
                            u = g_sh00756D20 - x;
                            v = y;
                            break;
                            case 2:
                            u = g_sh00756D20 - y;
                            v = g_sw00756D20 - x;
                            break;
                        }
                        int s = (unsigned)(u * wmax) / g_nx00756D20;
                        if (s > wmax)
                        {
                            s = wmax;
                        }
                        int t = (unsigned)(v * hmax) / g_nz00756D20;
                        if (t > hmax)
                        {
                            t = hmax;
                        }
                        if (tex)
                        {
                            float a = (float)(g_lm00756D20->Pixel(t, s) & 0xff);
                            a = a * 0.003921569f;
                            float inv = (float)(1.0 - a);
                            float k = a * 255.0f;
                            float gg_ip80 = inv * gg + k;
                            char b_ip91 = inv * b + k;
                            r = inv * r + k;
                        }
                    }
                    else
                    {
                        b = tb * b;
                        gg = tg * gg;
                        r = r * tr;
                    }
                    Vert* px = (Vert*)(g_verts00756D20 + i32);
                    px->r = (unsigned char)(int)r;
                    px->g = (unsigned char)(int)gg;
                    px->b = (unsigned char)(int)b;
                    if (h >= g_alphaH00756D20)
                    {
                        px->a = 0xff;
                    }
                    else
                    {
                        if (h <= 0.0f)
                        {
                            px->a = g_alpha00756D20;
                        }
                        else
                        {
                            union { float f; int i; } fi;
                            {
                                unsigned char c_129 = g_alpha00756D20;
                                fi.f = h * slope + (int)c_129 + 12582912.0f;
                            }
                            px->a = (unsigned char)fi.i;
                        }
                    }
                    x++;
                    i36 += 0x24;
                    i32 += 0x20;
                }
                while (x <= x1);
            }
            y++;
        }
        while (y <= y1);
    }
    if (lock)
    {
        int yy = y0;
        if (yy <= y1)
        {
            do
            {
                int rowv = g_nz00756D20 * yy;
                int i = x0 + rowv;
                if (i <= (x1 + rowv))
                {
                    do
                    {
                        int xx = x0;
                        if (xx <= x1)
                        {
                            int off = i << 5;
                            do
                            {
                                xx++;
                                ((Vert*)(g_verts00756D20 + off))->a = 0xff;
                                off += 0x20;
                                ++i;
                            }
                            while (xx <= x1);
                        }
                        i++;
                    }
                    while (i <= (x1 + rowv));
                }
                yy++;
            }
            while (yy <= y1);
        }
    }
    b48 = 1;
}
#pragma code_seg()
