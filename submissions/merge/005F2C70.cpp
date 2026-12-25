// flags:
extern const float DAT_00aa51b4;

struct Cell_5f2 { int field_0x0[4]; };
struct CellRow_5f2 { Cell_5f2 *first; Cell_5f2 *last; Cell_5f2 *endOfStorage; };

//@@block 005F29C0
__forceinline int FF_5f2(float x) { float t = x - 0.5f + DAT_00aa51b4; return *(int*)&t - 0x4b400000; }
struct G_5f2
{
    char pad_0xad[0xc];
    float scale;
    int n;
    CellRow_5f2 *rows;
    void Get(const float* r, int* a, int* b, int* c, int* d);
    int Collect(const float *rect, Cell_5f2 **out, int *count);
};
#pragma code_seg(".text$005F29C0")
void G_5f2::Get(const float* r, int* a, int* b, int* c, int* d)
{
    *a = FF_5f2(r[0] * scale);
    *b = FF_5f2(r[1] * scale);
    *c = FF_5f2(r[2] * scale);
    *d = FF_5f2(r[3] * scale);
    if (*a < 0) *a = 0;
    if (*b < 0) *b = 0;
    if (*c >= n) *c = n - 1;
    if (*d >= n) *d = n - 1;
}
#pragma code_seg()

//@@block 005F2C70
// Collects the cells that a rectangle touches; *count holds the capacity on entry and the number found on return.
#pragma code_seg(".text$005F2C70")
int G_5f2::Collect(const float *rect, Cell_5f2 **out, int *count)
{
    int found = 0;
    int x0, y0, x1, y1;
    Get(rect, &x0, &y0, &x1, &y1);
    for (int x = x0; x <= x1; x++)
    {
        for (int y = y0; y <= y1; y++)
        {
            if (found >= *count)
                goto done;
            out[found++] = &rows[x].first[y];
        }
    }
done:
    *count = found;
    return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM1064_005F29C0_MK.cpp
// merge-vas: 005F2C70
