//@@block 005E4500
#include <math.h>
struct Row_s005E4500_005E4500 { short *data; int a, b; };
struct Grid_s005E4500_005E4500 { Row_s005E4500_005E4500 *rows; };

extern const float DAT_00aa3848_005E4500[];
#pragma code_seg(".text$005E4500")
__forceinline int FtoI_005E4500(float x) { float t = x + 12582912.0f; return *(int*)&t - 0x4b400000; }
void FUN_005e4500_005E4500(Grid_s005E4500_005E4500 *g, int h, int w, int cx, int cy, float rad, float peak, float edge)
{
    int r = FtoI_005E4500(rad);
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
                float d = DAT_00aa3848_005E4500[base + col];
                if (d < rad)
                {
                    float s = d * k;
                    short* p = &g->rows[row].data[col];
                    int v = *p + FtoI_005E4500(peak - s);
                    if (v < -32768)
                    {
                        v = -32768;
                    }
                    else
                    {
                        if (v > 32767)
                        {
                            v = 32767;
                        }
                    }
                    *p = (short)v;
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
                    float s = d * k;
                    short* p = &g->rows[row].data[col];
                    int v = *p + FtoI_005E4500(peak - s);
                    if (v < -32768)
                    {
                        v = -32768;
                    }
                    else
                    {
                        if (v > 32767)
                        {
                            v = 32767;
                        }
                    }
                    *p = (short)v;
                }
            }
        }
    }
}
// submitted: wave18-a; model claude-opus-5-5
