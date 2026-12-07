extern "C" double __stdcall sqrt(double);
extern float g_b0d688, g_b0d684_00742B10;
#pragma intrinsic(sqrt)
__forceinline int FloorI_2B10_00742B10(float v)
{
    float t = v - 0.5f + 12582912.0f;
    int i = *(int*)&t - 0x4B400000;
    int j = i + 1;
    if ((float)j == v) i = j;
    return i;
}
struct V3_2B10_00742B10 {
    float x, y, z;
    V3_2B10_00742B10() {}
    V3_2B10_00742B10(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_2B10_00742B10 &operator=(const V3_2B10_00742B10 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline V3_2B10_00742B10 Cross(const V3_2B10_00742B10 &b) const { return V3_2B10_00742B10(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x); }
    __forceinline void Normalize() { float inv = g_b0d684_00742B10 / (float)sqrt(x * x + y * y + z * z); x = inv * x; y = inv * y; z = inv * z; }
};
struct Cell_2B10_00742B10 { float h; int p[8]; };
struct Ter_2B10_00742B10 {
    int p0[14]; int stride;
    int p3c[5]; float w; float hgt;
    int p58[5]; Cell_2B10_00742B10* cells;
    void GetNormal(float x, float y, V3_2B10_00742B10* out);
};
#pragma code_seg(".text$00742B10")
void Ter_2B10_00742B10::GetNormal(float x, float y, V3_2B10_00742B10* out)
{
    if (x < 0.0f || x >= w || y < 0.0f || y >= hgt)
        return;
    {
        int ix = FloorI_2B10_00742B10(g_b0d688 * x);
        int iy = FloorI_2B10_00742B10(g_b0d688 * y);
        Cell_2B10_00742B10* c0 = &cells[stride * iy + ix];
        Cell_2B10_00742B10* c1 = &cells[(iy + 1) * stride + ix];
        float h0 = c0->h;
        V3_2B10_00742B10 d(16.0f, c1[1].h - h0, 16.0f);
        if (x - (float)(unsigned)ix * 16.0f <= y - (float)(unsigned)iy * 16.0f)
            *out = V3_2B10_00742B10(0.0f, c1->h - h0, 16.0f).Cross(d);
        else
            *out = d.Cross(V3_2B10_00742B10(16.0f, c0[1].h - h0, 0.0f));
        out->Normalize();
    }
}
#pragma code_seg()
// submitted: draft2-c; model claude-opus-5-5
