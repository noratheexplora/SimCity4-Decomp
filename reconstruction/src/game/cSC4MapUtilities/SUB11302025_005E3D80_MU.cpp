//@@block 005E3D80
#include <math.h>
struct Row_005E3D80 { unsigned char *data; int a, b; };
struct Grid_005E3D80 { Row_005E3D80 *rows; };
__forceinline int FtoI_005E3D80(float x) { float t = x + 12582912.0f; return *(int*)&t + 0xb4c00000; }
extern const float DAT_00aa3848_005E3D80[];
#pragma code_seg(".text$005E3D80")
void FUN_005e3d80_005E3D80(Grid_005E3D80 *g, int h, int w, int cx, int cy, float rad, float peak, float edge)
{
    int r = FtoI_005E3D80(rad);
    int rlo = (cx - r > 0) ? cx - r : 0;
    int rhi = (r + cx < h) ? r + cx : h - 1;
    int clo = (cy - r > 0) ? cy - r : 0;
    int chi = (cy + r < w) ? cy + r : w - 1;
    float k = (peak - edge) / rad;
    if (r <= 15)
    {
        for (int row = rlo; row <= rhi; row++)
        {
            int base = (row - cx) * 31 - cy;
            for (int col = clo; col <= chi; col++)
            {
                float d = DAT_00aa3848_005E3D80[base + col];
                if (d < rad)
                {
                    float falloff = d * k;
                    int v = g->rows[row].data[col] + FtoI_005E3D80(peak - falloff);
                    if (v < 0)
                    {
                        v = 0;
                    }
                    else
                    {
                        if (v > 255)
                        {
                            v = 255;
                        }
                    }
                    g->rows[row].data[col] = (unsigned char)v;
                }
            }
        }
    }
    else
    {
        for (int row = rlo; row <= rhi; row++)
        {
            for (int col = clo; col <= chi; col++)
            {
                float dx = (float)(row - cx), dy = (float)(col - cy);
                float d = (float)sqrt(dy * dy + dx * dx);
                if (d < rad)
                {
                    float falloff = d * k;
                    int v = g->rows[row].data[col] + FtoI_005E3D80(peak - falloff);
                    if (v < 0)
                    {
                        v = 0;
                    }
                    else
                    {
                        if (v > 255)
                        {
                            v = 255;
                        }
                    }
                    g->rows[row].data[col] = (unsigned char)v;
                }
            }
        }
    }
}
#pragma code_seg()


// submitted: wave4-d; model claude-opus-5-5
