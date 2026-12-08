//@@block 007535A0
template<class T> __forceinline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
template<class T> __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
struct Cell { float a; float h; char pad[0x18]; };
extern int* g_b4c6d4;
extern int* g_b4c6d8;
extern char* g_b4c6d0;
extern char* g_b4c6cc;
extern int g_b4c74c;
extern Cell* g_b4c758;
extern Cell* g_b4c75c;
struct View3D {
    char p0[0x8c]; int r0, r1, r2, top0, top1, top2, bot0, bot1, bot2;
    void ComputeMinimumVisibleHtAtDrawRows(char a, float* buf);
    void ComputeHeightBasedCullingInfoForDrawFrustum(int a);
};
#pragma code_seg(".text$007535A0")
void View3D::ComputeHeightBasedCullingInfoForDrawFrustum(int arg)
{
    float mv[257];
    ComputeMinimumVisibleHtAtDrawRows(arg, mv);
    bool f1 = false, f2 = false, f3;
    {
        int lo = r1;
        top0 = lo;
        top1 = lo;
        bot0 = lo;
        {
            int hi = r2;
            for (int row = r0; row < r1; row++)
            {
                int c = g_b4c6d8[row];
                if (c >= g_b4c6d4[row])
                {
                    g_b4c6cc[row] = 0;
                    g_b4c6d0[row] = 0;
                }
                else
                {
                    int idx = g_b4c74c * row + c;
                    float maxH = -3.4028235e38;
                    float minH = 3.4028235e38;
                    {
                        float maxW = -3.4028235e38f;
                        g_b4c6cc[row] = maxW >= mv[row] && maxW > minH;
                        for (; c < g_b4c6d4[row]; c++, idx++)
                        {
                            float h = (*(Cell* volatile*)&g_b4c758)[idx].h;
                            if (maxH < h)
                            {
                                maxH = h;
                            }
                            if (h < minH)
                            {
                                minH = h;
                            }
                            Cell* c_111 = g_b4c75c;
                            if (g_b4c75c[idx].h > maxW)
                            {
                                maxW = c_111[idx].h;
                            }
                        }
                    }
                    g_b4c6d0[row] = maxH >= mv[row];
                    {
                        char d = g_b4c6d0[row];
                        if (d != 0 || g_b4c6cc[row])
                        {
                            if (!f1)
                            {
                                f1 = true;
                                lo = row > 0 ? row - 1 : 0;
                            }
                            if (d)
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
                            if (g_b4c6cc[row])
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
                }
            }
            bot1 = lo;
            r0 = Max(lo, r0);
            r2 = Min(hi, r2);
        }
    }
    f3 = false;
    r1 = r2 + 1;
    top1 = Min(top1, r1);
    top0 = Max(top0, r0);
    bot0 = Max(bot0, r0);
    bot1 = Min(bot1, r1);
    top2 = top1 - 1;
    bot2 = bot1 - 1;
}
#pragma code_seg()
