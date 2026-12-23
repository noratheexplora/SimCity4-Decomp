
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern const float g30a_one;
extern const int DAT_00a81054;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3 operator-(const V3& o) const { return V3(x - o.x, y - o.y, z - o.z); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = g30a_one / Length(); x *= inv; y *= inv; z *= inv; }
};
struct Vec { V3* b; V3* e; unsigned size() const { return e - b; } V3& back() { return e[-1]; } V3& operator[](unsigned i) { return b[i]; } };
extern V3 g30a_dirs[][4];
struct G30a_T {
    char pad[0x2c]; int bm2c, bm30, bm34, bm38, bm3c, bm40;
    int GetPathBitmap(unsigned char a, unsigned char b, int c, Vec* path, char alt);
};
#pragma code_seg(".text$00564A60")
int G30a_T::GetPathBitmap(unsigned char a, unsigned char b, int c, Vec* path, char alt)
{
    unsigned n = path->size();
    unsigned i;
    if (n > 3)
    {
        i = n - 3;
    }
    else
    {
        i = 0;
    }
    V3 last = path->back();
    V3 prev = (*path)[i];
    V3 d(last.x - prev.x, DAT_00a81054, last.z - prev.z);
    if (d.Length() < 0.25f)
    {
        prev = (*path)[0];
        d = V3(last.x - prev.x, DAT_00a81054, last.z - prev.z);
    }
    d.Normalize();
    const V3& t = g30a_dirs[a][b];
    float cr = d.x * t.z - d.z * t.x;
    if (cr < -0.25f)
    {
        return alt ? bm38 : bm34;
    }
    if (cr > 0.25f)
    {
        return alt ? bm30 : bm2c;
    }
    return alt ? bm40 : bm3c;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
// improves: 00564A60
