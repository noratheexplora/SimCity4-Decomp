extern "C" double __stdcall exp(double);
#pragma intrinsic(exp)
struct E5Rec_0062E690 { unsigned p0; unsigned x, y; char pad_0xc[0x2c - 0xc]; float f[4]; char pad_0x3c[0x50 - 0x3c]; };
extern const double g_k_0062E690;
struct E5Off_0062E690 { float x, y; };
extern E5Off_0062E690 g_e5tab_0062E690[4];
template<class T> __forceinline const T& E5Min_0062E690(const T& a, const T& b) { return b < a ? b : a; }
#include <algorithm>
//@@block 0062E690
#pragma code_seg(".text$0062E690")
void E5Fn_0062E690(E5Rec_0062E690* g, int rows, int cols, float base, int mode)
{
    float fdy;
    float y0;
    long n;
    float s;
    E5Rec_0062E690* r0 = g;
    E5Rec_0062E690* ra = &g[cols];
    float fdx = (float)(int)(ra->x - r0->x);
    {
        fdy = (float)(int)(ra->y - r0->y);
        float x0 = (float)r0->x;
        y0 = (float)r0->y;
        E5Rec_0062E690* rl = &g[(rows - 1) * cols];
        float x1 = (float)rl->x;
        float y1 = (float)rl->y;
        E5Off_0062E690 *t;
        if (fdx > 0.0f)
        {
            x1 = x1 + 1.0f;
        }
        else
        {
            if (fdx < 0.0f)
            {
                x0 = x0 + 1.0f;
            }
        }
        if (fdy > 0.0f)
        {
            y1 = y1 + 1.0f;
        }
        else
        {
            if (fdy < 0.0f)
            {
                y0 = y0 + 1.0f;
            }
        }
        float lo, hi;
        switch (mode)
        {
            case 0:
            lo = y0 * fdy + x0 * fdx;
            hi = (y1 * fdy + x1 * fdx) - 0.5f;
            break;
            case 2:
            lo = y1 * fdy + x1 * fdx;
            hi = (y0 * fdy + x0 * fdx) + 0.5f;
            break;
            case 1:
            lo = ((y1 + y0) * fdy + (x1 + x0) * fdx) * 0.5f;
            hi = (y1 * fdy + x1 * fdx) - 0.5f;
            break;
            case 3:
            break;
            case 4:
            break;
            case 5:
            break;
            case 6:
            break;
        }
        n = rows * cols;
        for (int k = 0; k < n; k++, g++)
        {
            float fx = (float)g->x;
            float fy = (float)g->y;
            for (int i = 0; i < 4; i++)
            {
                s = ((fy + g_e5tab_0062E690[i].y) * fdy + (fx + g_e5tab_0062E690[i].x) * fdx - lo) / (hi - lo);
                float e1 = exp(-s); float e2 = exp(s);
                g->f[i] = E5Min_0062E690(g->f[i], (float)(((e1 + e2 - 2.0) * 0.9206735942077923) * (double)(1.0f - base) + base));
            }
        }
    }
}
#pragma code_seg()

// submitted: noratheexplora
