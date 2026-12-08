//@@block 007539D0
template<class T> __forceinline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
template<class T> __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
struct Cell { int a; float h; char pad[0x18]; };
extern int* g_b4c6c4;
extern int* g_b4c6c8;
extern char* g_b4c6c0;
extern char* g_b4c6bc;
extern long g_b4c74c;
extern Cell* g_b4c758;
extern Cell* g_b4c75c;
struct View3D {
    char p0[0xbc]; int r0, r1, r2, top0, top1, top2, bot0, bot1, bot2;
    void ComputeMinimumVisibleHtAtViewRows(char a, float* buf);
    void ComputeViewFrustumOptimizationInfo(int a);
};
#pragma code_seg(".text$007539D0")
void View3D::ComputeViewFrustumOptimizationInfo(int arg)
{
    float mv[257];
    ComputeMinimumVisibleHtAtViewRows(arg, mv);
    int lo = r1;
    bool f1, f2, f3;
    f2 = false;
    top0 = lo;
    f1 = false;
    bot0 = lo;
    top1 = lo;
    f3 = false;
    {
        bot1 = lo;
        int hi = r2;
        for (int row = r0; row < r1; row++)
        {
            int c = g_b4c6c8[row];
            if (c >= g_b4c6c4[row])
            {
                g_b4c6bc[row] = 0;
                g_b4c6c0[row] = 0;
            }
            float maxH = -3.4028235e38f;
            float maxW = -3.4028235e38f;
            {
                float minH = 3.4028235e38;
                g_b4c6bc[row] = maxW >= mv[row] && !(maxW <= minH);
                if (c < g_b4c6c4[row])
                {
                    int idx = g_b4c74c * row + c;
                    do
                    {
                        float h = (*(Cell* volatile*)&g_b4c758)[idx].h;
                        if (h < minH)
                        {
                            minH = h;
                        }
                        if (h > maxH)
                        {
                            maxH = h;
                        }
                        if (g_b4c75c[idx].h > maxW)
                        {
                            maxW = g_b4c75c[idx].h;
                        }
                        c++, idx++;
                    }
                    while (c < g_b4c6c4[row]);
                }
            }
            g_b4c6c0[row] = maxH >= mv[row];
            if (g_b4c6c0[row] || g_b4c6bc[row])
            {
                if (!f1)
                {
                    f1 = true;
                    if (row > 0)
                    {
                        lo = row - 1;
                    }
                    else
                    {
                        lo = 0;
                    }
                }
                if (g_b4c6c0[row])
                {
                    if (!f2)
                    {
                        if (row > 0)
                        {
                            top0 = row - 1;
                        }
                        else
                        {
                            top0 = 0;
                        }
                        f2 = true;
                    }
                    top1 = row + 2;
                }
                if (g_b4c6bc[row])
                {
                    if (!f3)
                    {
                        if (row > 0)
                        {
                            bot0 = row - 1;
                        }
                        else
                        {
                            bot0 = 0;
                        }
                        f3 = true;
                    }
                    bot1 = row + 2;
                }
                if (row < r2)
                {
                    hi = row + 1;
                }
            }
        }
        r0 = Max(lo, r0);
        r2 = Min(hi, r2);
    }
    r1 = r2 + 1;
    top0 = Max(top0, r0);
    top1 = Min(top1, r1);
    bot0 = Max(bot0, r0);
    bot1 = Min(bot1, r1);
    top2 = top1 - 1;
    bot2 = bot1 - 1;
}
#pragma code_seg()
