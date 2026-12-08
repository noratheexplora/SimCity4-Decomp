struct Cell397a { float *d; int a, b; };
struct G397a {
    char pad0[0x1c]; unsigned shift; char pad1[0x18]; Cell397a *tbl;
    double F(int x, int y, int w, int h);
};
#pragma code_seg(".text$0045EF50")
double G397a::F(int x, int y, int w, int h)
{
    __int64 sum = 0;
    int xe = x + w;
    int ye = y + h;
    if ((x >> shift) == ((xe - 1) >> shift) && (y >> shift) == ((ye - 1) >> shift))
        return tbl[x >> shift].d[y >> shift];
    for (int i = x; i < xe; i++) {
        for (int j = y; j < ye; j++)
            sum += (__int64)tbl[i >> shift].d[j >> shift];
    }
    return (double)sum / (double)(w * h);
}
#pragma code_seg()
// submitted: exp-e; model claude-opus-5-5
// improves: 0045EF50
// cleaner: plain nested for loops instead of hand-hoisted shift/row and do-while
