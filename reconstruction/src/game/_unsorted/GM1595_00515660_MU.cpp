//@@block 00515660
extern float DAT_00b09a20_00515660;
__forceinline int FloorI_O_00515660(float v)
{
    float t = (v - 0.5f) + 12582912.0f;
    int i = *(int*)&t - 0x4b400000;
    int j = i + 1;
    if (v == (float)j) i = j;
    return i;
}
template<class T> __forceinline const T& MinT_00515660(const T& a, const T& b) { return b < a ? b : a; }
struct Grid_O_00515660 { int* data; char pad[8]; unsigned char w, h, shift; int* F(float x, float y); };
#pragma code_seg(".text$00515660")
int* Grid_O_00515660::F(float x, float y)
{
    float xx;
    if (x < 0.0f)
        xx = 0.0f;
    else
        xx = x;
    float yy = y < 0.0f ? 0.0f : y;
    unsigned ix = FloorI_O_00515660(DAT_00b09a20_00515660 * xx);
    unsigned iy = FloorI_O_00515660(yy * DAT_00b09a20_00515660);
    unsigned char c_9 = w;
    unsigned wm = c_9 - 1;
    unsigned cx = MinT_00515660(ix, wm);
    unsigned hm = h - 1;
    const unsigned& cy = MinT_00515660(iy, hm);
    return &data[(cy << shift) + cx];
    int* c_256 = *(int* volatile*)&data;
}
#pragma code_seg()


