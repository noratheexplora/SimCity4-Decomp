//@@block 00746AD0
#include <math.h>
#pragma intrinsic(sqrt)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G30c_Cell { float h; char p[0x1f]; unsigned char flags; };
struct G30c_W { float w; char p[0x18]; float s; float q; };
struct G30c_SW { char p[0x18]; G30c_W* cells; short ResetWaterToSeaLevel(int* r); };
extern float g30c_minE, g30c_maxE, g30c_minS, g30c_maxS, g30c_rain, g30c_cap, g30c_dep;
extern float g30c_invSqrt2;
extern long g30c_guard;
struct G30c_T {
    char p0[0x24]; G30c_SW* water; int w28; int h2c; char p30[8]; int w;
    char p3c[0x30]; G30c_Cell* cells; char p70[0xc]; float sea; char p80[4]; int noff[8];
    unsigned GetNeighborWithLowestWaterLevel(int idx);
    void DoWaterErosion(int* r, int iters);
};
#pragma code_seg(".text$00746AD0")
void G30c_T::DoWaterErosion(int* r, int iters)
{
    float h = sea - 15.0f;
    float sed;
    if (!(g30c_guard & 1))
    {
        g30c_guard |= 1;
        g30c_invSqrt2 = (float)(1.0 / sqrt(2.0));
    }
    {
        float cap;
        float ratio = (g30c_maxE - g30c_minE) / (g30c_maxS - g30c_minS);
        int x, y;
        for (y = r[1]; y <= r[3]; y++)
        {
            unsigned idx = w * y + r[0];
            x = r[0];
            while (x <= r[2])
            {
                
                {
                    G30c_Cell* c = &cells[idx];
                    if (c->h < h)
                    {
                        G30c_W* c_553 = water->cells;
                        c_553[idx].w = h - c->h;
                    }
                    else
                    {
                        G30c_W* c_725 = water->cells;
                        c_725[idx].w = 0.0f;
                    }
                }
                {
                    G30c_W* c_501 = water->cells;
                    G30c_W* c_104 = water->cells;
                    c_104[idx].s = 0.0f;
                }
                x++, idx++;
            }
        }
        for (int it = iters; it > 0; it--)
        {
            y = r[1];
            if (y <= r[3])
            {
                do
                {
                    {
                        int idx;
                        idx = w * y + r[0];
                        x = r[0];
                        while (x <= r[2])
                        {
                            G30c_Cell* c = &cells[idx];
                            if (c->h > h)
                            {
                                G30c_W* wc = &water->cells[idx];
                                wc->w = g30c_rain * c->h + wc->w;
                            }
                            x++, idx++;
                        }
                    }
                    y++;
                }
                while (y <= r[3]);
            }
            for (y = r[1]; y <= r[3]; ++y)
            {
                unsigned idx = w * y + r[0];
                for (x = r[0]; x <= r[2]; x++, idx++)
                {
                    G30c_W* wc = &water->cells[idx];
                    if (!(wc->w <= 0.0f))
                    {
                        G30c_Cell* c = &cells[idx];
                        if (c->h < h)
                        {
                            wc->w = h - c->h;
                        }
                        else
                        {
                            int n;
                            {
                                int dir;
                                float a;
                                {
                                    if (y == r[1] || y == r[3] || x == r[0] || x == r[2])
                                    {
                                        n = -1;
                                        a = wc->w;
                                    }
                                    else
                                    {
                                        dir = GetNeighborWithLowestWaterLevel(idx);
                                        if (dir < 0)
                                        {
                                            continue;
                                        }
                                        n = noff[dir] + idx;
                                        a = ((c->h + wc->w) - (water->cells[n].w + cells[n].h)) * 0.5f;
                                        if (a > wc->w)
                                        {
                                            a = wc->w;
                                        }
                                    }
                                }
                                if (a > 0.0f)
                                {
                                    {
                                        sed = 0.0f;
                                        {
                                            cap = g30c_cap * a;
                                            if (wc->s > cap)
                                            {
                                                sed = cap;
                                                wc->s = wc->s - cap;
                                            }
                                            else
                                            {
                                                float slope;
                                                if (n >= 0)
                                                {
                                                    slope = c->h - cells[n].h;
                                                    if (!(!(dir & 1)))
                                                    {
                                                        slope = slope * g30c_invSqrt2;
                                                    }
                                                }
                                                else
                                                {
                                                    slope = 0.0f;
                                                }
                                                {
                                                    float rate;
                                                    if (slope <= g30c_minS)
                                                    {
                                                        rate = g30c_minE;
                                                    }
                                                    else
                                                    {
                                                        if (slope >= g30c_maxS)
                                                        {
                                                            rate = g30c_maxE;
                                                        }
                                                        else
                                                        {
                                                            rate = (slope - g30c_minS) * ratio + g30c_minE;
                                                        }
                                                    }
                                                    if (!(cells[idx].flags & 0x40))
                                                    {
                                                        {
                                                            float e = (cap - wc->s) * rate;
                                                            c->h = c->h - e;
                                                            sed = e + wc->s;
                                                        }
                                                        wc->s = 0.0f;
                                                    }
                                                }
                                            }
                                        }
                                        wc->w = wc->w - a;
                                        if ((n >= 0) && (cells[n].h > h))
                                        {
                                            water->cells[n].w = a + water->cells[n].w;
                                            water->cells[n].s = sed + water->cells[n].s;
                                        }
                                    }
                                    if (wc->w <= 0.0f)
                                    {
                                        wc->s = 0.0f;
                                    }
                                    else
                                    {
                                        if ((wc->s > 0.0f) && (!(cells[idx].flags & 0x40)))
                                        {
                                            float dd = g30c_dep * wc->s;
                                            c->h = dd + c->h;
                                            wc->s = wc->s - dd;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    {
        int rr[4];
        rr[1] = r[1] - 1;
        rr[0] = r[0] - 1;
        rr[2] = r[2] + 1;
        rr[3] = r[3] + 1;
        if (rr[1] < 0)
        {
            rr[1] = 0;
        }
        if (rr[0] < 0)
        {
            rr[0] = 0;
        }
        if (rr[2] > w28)
        {
            rr[2] = w28;
        }
        if (rr[3] > h2c)
        {
            rr[3] = h2c;
        }
        {
            G30c_SW* c_8 = water;
            c_8->ResetWaterToSeaLevel(rr);
        }
    }
}
#pragma code_seg()
// submitted: wave14-c; model claude-opus-5-5
// improves: 00746AD0
