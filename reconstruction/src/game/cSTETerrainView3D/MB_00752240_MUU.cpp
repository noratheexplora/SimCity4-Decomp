//@@block 00752240
struct Vtx_00752240_00752240 { float f[8]; };
struct DC_00752240_00752240 {
    void EnableBlendStateFlag(int); void SetBlendFunc(int, int); void SetTexEnvMode(int, int);
    void SetTexture(int, int); void SetDepthFunc(int); void SetIndexBuffer(int, short*);
    void SetVertexBuffer(int, int, Vtx_00752240_00752240*); void DrawPrimsIndexed(int, int, int);
};
struct VB_00752240_00752240 {
    void CreateBuffer(); void SetIndexBuffer(short*, int);
    void DrawPrimsIndexedUsingVertBuf(int, int, int); void FlushBuffer();
};
extern int** g_b4c698_00752240_00752240[];
extern int g_b4c70c_00752240_00752240;
extern char* g_b4c6cc_00752240_00752240;
extern int* g_b4c6d4_00752240_00752240;
extern int* g_b4c6d8_00752240_00752240;
extern int g_b4c700_00752240_00752240;
extern short* g_b4c6f4_00752240_00752240;
extern int g_b4c74c_00752240_00752240;
extern Vtx_00752240_00752240* g_b4c75c_00752240_00752240;
extern Vtx_00752240_00752240* g_b4c8b4_00752240_00752240;
struct cSTETerrainView3D_00752240_00752240 {
    char pad[0xa4]; int a4; int a8; int ac;
    bool DrawWaterSurface(DC_00752240_00752240*, VB_00752240_00752240*);
};
#pragma code_seg(".text$00752240")
bool cSTETerrainView3D_00752240_00752240::DrawWaterSurface(DC_00752240_00752240* dc, VB_00752240_00752240* vb)
{
    dc->EnableBlendStateFlag(1);
    dc->SetBlendFunc(4, 5);
    dc->SetTexEnvMode(1, 0);
    dc->SetTexture(**g_b4c698_00752240_00752240[g_b4c70c_00752240_00752240], 0);
    dc->SetDepthFunc(1);
    if (vb)
    {
        vb->CreateBuffer();
        g_b4c8b4_00752240_00752240 = g_b4c75c_00752240_00752240;
        vb->SetIndexBuffer(g_b4c6f4_00752240_00752240, 1);
        for (int i = a4; i < ac; i++)
        {
            if (g_b4c6cc_00752240_00752240[i] || g_b4c6cc_00752240_00752240[i + 1])
            {
                int hi = g_b4c6d4_00752240_00752240[i] - 1;
                int lo = g_b4c6d8_00752240_00752240[i];
                if (hi > lo)
                {
                    vb->DrawPrimsIndexedUsingVertBuf(i, lo, hi);
                }
            }
        }
        vb->FlushBuffer();
    }
    else
    {
        for (int i = a4; i < ac; i++)
        {
            if (g_b4c6cc_00752240_00752240[i] || g_b4c6cc_00752240_00752240[i + 1])
            {
                int n = (g_b4c6d4_00752240_00752240[i] - g_b4c6d8_00752240_00752240[i]) * 2 - 2;
                if (n > 0)
                {
                    dc->SetIndexBuffer(g_b4c700_00752240_00752240, g_b4c6f4_00752240_00752240 + g_b4c700_00752240_00752240 * i);
                    dc->SetVertexBuffer(0xb, g_b4c74c_00752240_00752240, g_b4c75c_00752240_00752240 + g_b4c74c_00752240_00752240 * i);
                    dc->DrawPrimsIndexed(0, g_b4c6d8_00752240_00752240[i] * 6, n * 3);
                }
            }
        }
    }
    dc->SetDepthFunc(3);
    dc->EnableBlendStateFlag(0);
    return true;
}
#pragma code_seg()
