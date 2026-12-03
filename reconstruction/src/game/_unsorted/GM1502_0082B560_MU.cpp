//@@block 0082B560
#include <stdlib.h>
struct IGLDev_0082B560 {
    virtual void v00_0082B560(); virtual void v01_0082B560(); virtual void v02_0082B560();
    virtual void Begin();                                  // +0x0c
    virtual void v04_0082B560(); virtual void v05_0082B560(); virtual void v06_0082B560(); virtual void v07_0082B560(); virtual void v08_0082B560();
    virtual void End();                                    // +0x24
    virtual void v0a_0082B560(); virtual void v0b_0082B560(); virtual void v0c_0082B560(); virtual void v0d_0082B560(); virtual void v0e_0082B560(); virtual void v0f_0082B560();
    virtual void v10_0082B560(); virtual void v11_0082B560(); virtual void v12_0082B560(); virtual void v13_0082B560();
    virtual void SetColor(int, unsigned int);              // +0x50
    virtual void v15_0082B560(); virtual void v16_0082B560(); virtual void v17_0082B560(); virtual void v18_0082B560();
    virtual void SetLineWidth(float);                      // +0x64
    virtual void v1a_0082B560(); virtual void v1b_0082B560(); virtual void v1c_0082B560(); virtual void v1d_0082B560(); virtual void v1e_0082B560(); virtual void v1f_0082B560();
    virtual void v20_0082B560(); virtual void v21_0082B560();
    virtual void DrawLine(int, int, int, int);             // +0x88
    virtual void v23_0082B560(); virtual void v24_0082B560(); virtual void v25_0082B560(); virtual void v26_0082B560(); virtual void v27_0082B560();
    virtual void Flush();                                  // +0xa0
    virtual void v29_0082B560(); virtual void v2a_0082B560(); virtual void v2b_0082B560();
    virtual void DrawPrims(int, float *, int);             // +0xb0
};

struct cGLDrawer_0082B560 {
    void *vt;
    int pad[3];
    IGLDev_0082B560 *mDev;
    unsigned int MapColor_0082B560(int);
    bool DrawLine(int l, int t, int r, int b, int color, unsigned int width);
};

#pragma code_seg(".text$0082B560")
bool cGLDrawer_0082B560::DrawLine(int l, int t, int r, int b, int color, unsigned int width)
{
    mDev->Begin();
    IGLDev_0082B560 *dev = mDev;
    dev->SetColor(0, MapColor_0082B560(color));
    mDev->SetLineWidth((float)width);
    if (width > 1) {
        float pts[4];
        pts[0] = (float)l;
        pts[1] = (float)t;
        pts[2] = (float)r;
        pts[3] = (float)b;
        float half = (float)(width - 1) * 0.5f;
        if (abs(r - l) >= abs(b - t)) {
            pts[1] += half;
            pts[3] += half;
        } else {
            pts[0] += half;
            pts[2] += half;
        }
        mDev->DrawPrims(1, pts, 2);
    } else {
        mDev->DrawLine(l, t, r, b);
    }
    mDev->End();
    mDev->Flush();
    return true;
}
#pragma code_seg()


