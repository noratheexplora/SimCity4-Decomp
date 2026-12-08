//@@block 005E4130
#include <math.h>
struct Row { signed char *data; int a, b; };
struct Grid { Row *rows; };
__forceinline int FtoI(float x) { float t = x + 12582912.0f; return *(int*)&t + 0xb4c00000; }
extern const float DAT_00aa3848[];
#pragma code_seg(".text$005E4130")
void FUN_005e4130(Grid *g, int h, int w, int cx, int cy, float rad, float peak, float edge)
{
    int r = FtoI(rad);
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
                float d = DAT_00aa3848[base + col];
                if (d < rad)
                {
                    int v = *(&g->rows[row].data[col]) + FtoI(peak - d * k);
                    if (v < -128)
                    {
                        v = -128;
                    }
                    else
                    {
                        if (v > 127)
                        {
                            v = 127;
                        }
                    }
                    *(&g->rows[row].data[col]) = (signed char)v;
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
                    int v = *(&g->rows[row].data[col]) + FtoI(peak - d * k);
                    if (v < -128)
                    {
                        v = -128;
                    }
                    else
                    {
                        if (v > 127)
                        {
                            v = 127;
                        }
                    }
                    *(&g->rows[row].data[col]) = (signed char)v;
                }
            }
        }
    }
}
#pragma code_seg()


