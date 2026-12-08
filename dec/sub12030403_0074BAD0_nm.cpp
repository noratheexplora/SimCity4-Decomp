//@@block 0074BAD0
#include <deque>
typedef unsigned int uint;
extern float g_b0d89c;
extern float g_b0d800;
struct cSTEVert_0074BAD0 {
    char p[0x22];
    unsigned short wave : 1;
    unsigned short f1 : 1;
    unsigned short f2 : 1;
    unsigned short f3 : 1;
    unsigned short water : 1;
    unsigned short rest : 11;
};
struct WaveProd_0074BAD0 {
    char p[0x18]; int count; int max;
    char Add(int, int, int);
};
__forceinline int FloatToIntCeil_0074BAD0(float v)
{
    float t = (v - 0.5f) + 12582912.0f;
    int r = *(int*)&t - 0x4b400000;
    if (v == (float)(r + 1))
        r = r + 1;
    return r;
}
struct cSTETerrain {
    char p0[0x38]; uint w; uint h; char p40[0x1c]; uint nv; char p60[0xc]; cSTEVert_0074BAD0* verts; char p70[0x84]; WaveProd_0074BAD0* prod;
    int FUN_007428e0();
    void FUN_0074b570(int, std::deque<int>*, int);
    char FUN_00749c40(std::deque<int>*, int, int, int*, int*, int*);
    void UpdateWaveProducers();
};
#pragma code_seg(".text$0074BAD0")
void cSTETerrain::UpdateWaveProducers()
{
    if (prod)
    {
        int count = prod->count;
        int max = prod->max;
        if (count < max)
        {
            int spacing = FloatToIntCeil_0074BAD0(g_b0d89c) / 16;
            int step = FloatToIntCeil_0074BAD0(g_b0d800 * 1.5f) / 16;
            int half = step / 2;
            FUN_007428e0();
            for (uint y = 0; y < h; y++)
            {
                int idx = w * y;
                for (uint x = 0; x < w; x++, idx++)
                {
                    if (!verts[idx].wave && verts[idx].water)
                    {
                        std::deque<int> d;
                        FUN_0074b570(idx, &d, 1);
                        int n = d.size();
                        int i = 0;
                        int j = step;
                        while (j < n)
                        {
                            int a, b, c;
                            if (FUN_00749c40(&d, i, j, &a, &b, &c) && prod->Add(a, b, c))
                            {
                                count++;
                                if (count >= max)
                                    goto done;
                                i = j + spacing;
                                j = i + step;
                            }
                            else
                            {
                                i += half;
                                j += half;
                            }
                        }
                    }
                }
            }
        done:
            for (uint k = 0; k < nv; k++)
                verts[k].wave = 0;
        }
    }
}
#pragma code_seg()
// submitted: wave16-b; model claude-opus-5-5
// improves: 0074BAD0
// cleaner: real std::deque<int>, vertex bitfields, forceinline float-to-int ceil instead of hand-written deque/W_prmw/volatile
