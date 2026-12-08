//@@block 00745020
struct Cell_5020 { float h; int p[7]; unsigned short p20; unsigned short flags; };
struct Out_5020 { float h; int p[8]; };
struct Lay_5020 { int p[6]; Out_5020* o; };
extern float g_b4bcf0_5020, g_b4bcf4_5020, g_b4b40c_5020, g_b0d5e0_5020, g_b0d5dc_5020;
struct Ter_5020 {
    int p0[9]; Lay_5020* lay;
    unsigned w; unsigned hgt;
    int p30[2]; int stride;
    int p3c[12]; Cell_5020* cells;
    int p70[3]; float base;
    int p80; int nb[8];
    void Erode(const int* r, int iters, unsigned short mask);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00745020")
void Ter_5020::Erode(const int* r, int iters, unsigned short mask)
{
    for (int n = 0; n < iters; n++)
    {
        const int* c_894 = r;
        for (int y = c_894[1]; y <= c_894[3]; y++)
        {
            int idx = stride * y + c_894[0];
            const int* c_791 = c_894;
            const int* c_125 = c_791;
            const int* c_3752 = c_125;
            const int* c_893 = c_3752;
            for (int x = c_893[0]; x <= c_893[2]; x++, idx++)
            {
                bool a = (cells[idx].flags & mask) != 0;
                unsigned char dirs = 0xff;
                if (x < 1)
                {
                    dirs = 0x7c;
                }
                if ((unsigned)x >= w)
                {
                    dirs &= 0xc7;
                }
                if (y < 1)
                {
                    dirs &= 0xf1;
                }
                if ((unsigned)y >= hgt)
                {
                    dirs &= 0x1f;
                }
                unsigned char bit = 1;
                for (int k = 0; k < 8; k++, bit <<= 1)
                {
                    unsigned char c_6 = dirs;
                    if (!(c_6 & bit))
                    {
                        continue;
                    }
                    int j = nb[k] + idx;
                    unsigned short c_1 = mask;
                    bool b = (cells[j].flags & mask) != 0;
                    Cell_5020* c_41 = cells;
                    Cell_5020* c_2 = c_41;
                    float diff = c_2[idx].h - c_2[j].h;
                    if (!a && !b)
                    {
                        continue;
                    }
                    float thr = (k & 1) ? g_b4bcf0_5020 : g_b4bcf4_5020;
                    if (diff > thr)
                    {
                        float amt = (diff - thr) * g_b4b40c_5020;
                        Cell_5020* c_3753 = c_2;
                        if (a && !(c_3753[idx].flags & 0x4000))
                        {
                            Out_5020* c_7 = *(Out_5020* *)&lay->o;
                            Cell_5020& c = c_2[idx];
                            c.h = c.h - amt;
                            if (c.h < g_b0d5e0_5020)
                            {
                                float *ps_h = &c.h;
                                c.h = g_b0d5e0_5020;
                            }
                            c_7[idx].h = base - c.h;
                        }
                        if (b)
                        {
                            Cell_5020& c = c_2[j];
                            unsigned short c_654 = c.flags;
                            unsigned short c_471 = c_654;
                            if (!(c_471 & 0x4000))
                            {
                                Out_5020* c_153 = *(Out_5020* *)&lay->o;
                                float *ps_h = &c.h;
                                *ps_h = amt + c.h;
                                if (c.h > g_b0d5dc_5020)
                                {
                                    float *ps_h = &c.h;
                                    *ps_h = g_b0d5dc_5020;
                                }
                                c_153[j].h = base - c.h;
                            }
                        }
                    }
                    else
                    {
                        if (diff < -thr)
                        {
                            float amt = (-diff - thr) * g_b4b40c_5020;
                            Cell_5020* c_792 = c_2;
                            if (a && !(c_792[idx].flags & 0x4000))
                            {
                                Cell_5020& c = c_2[idx];
                                Out_5020* c_441 = lay->o;
                                c.h = amt + c.h;
                                if (c.h > g_b0d5dc_5020)
                                {
                                    c.h = g_b0d5dc_5020;
                                }
                                c_441[idx].h = base - c.h;
                            }
                            if (b)
                            {
                                Cell_5020* c_590 = c_2;
                                Cell_5020& c = c_590[j];
                                if (!(c.flags & 0x4000))
                                {
                                    Out_5020* c_23 = lay->o;
                                    float *ps_h = &c_23[j].h;
                                    c.h = c.h - amt;
                                    if (c.h < g_b0d5e0_5020)
                                    {
                                        *ps_h = g_b0d5e0_5020;
                                    }
                                    float * c_3806 = ps_h;
                                    *ps_h = base - c.h;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00745020
// cleaner: volatile removed (automatic)
