#include <vector>
struct L876 { void* node; void Clear(); };
struct Cell876 { char p[0x14]; struct { short a; unsigned short v; } s[3]; int pad; };
struct D876 { char p[0x6c]; Cell876* cells; };
extern std::vector<L876> g_lists876;
extern std::vector<bool> g_flags876;
extern unsigned g_b4c74c;
extern unsigned g_b4c744;
struct T876 {
    char p[0x20]; D876* d;
    void Emit(L876* out, unsigned v, unsigned a, unsigned b);
    void F(int idx);
};
#ifndef IDXT
#define IDXT int
#endif
#pragma code_seg(".text$0075ABA0")
void T876::F(int idx)
{
    Cell876* cells = d->cells;
    L876* out = &g_lists876[idx];
    out->Clear();
    g_flags876[idx] = false;
    unsigned start = idx;
    for (int k = 0; k < 3; k++)
    {
        unsigned cur = 0;
        unsigned pos = g_b4c74c * idx;
        for (unsigned i = 0; i < g_b4c74c; i++)
        {
            for (int j = 0; j < 2; j++)
            {
                if (cur == 0)
                {
                    cur = cells[pos].s[k].v;
                    if (cur != 0)
                        start = i;
                }
                else
                {
                    unsigned short* pv = &cells[pos].s[k].v;
                    if (cur != *pv)
                    {
                        Emit(out, cur, start, j == 0 ? i - 1 : i);
                        cur = *pv;
                        if (cur != 0)
                            start = i;
                    }
                }
                if (j == 0)
                    pos += g_b4c74c;
                else
                    pos -= g_b4c744;
            }
        }
        if (cur)
            Emit(out, cur, start, g_b4c744);
    }
}
#pragma code_seg()
// submitted: draft6-a; model claude-opus-5-5
// improves: 0075ABA0
