//@@block 005860A0
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V4 V4
#define V64 V16 V1 V1 V4 V4 V4 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Vec3_1 {
    float x, y, z;
    __forceinline Vec3_1(float a, float b, float c) : x(a), y(b), z(c) {}
};
extern float g_b0a22c;
template<class T> __forceinline const T& Max_(const T& a, const T& b) { return (a > b) ? a : b; }
template<class T> __forceinline const T& Min_(const T& a, const T& b) { return (a < b) ? a : b; }
__forceinline int RoundDown(float f)
{
    float t = (f - 0.5f) + 12582912.0f;
    int i = *(int*)&t - 0x4B400000;
    int j = i + 1;
    if (f == (float)j) i = j;
    return i;
}
__forceinline float Lerp_(float a, float b, float t) { return (b - a) * t + a; }
struct cTerrainGrid {
    V4 V1 V1 V1
    virtual float GetHeight(int a, unsigned char x, int y);
    char pad[0x1c];
    W_prmw<unsigned> w;
    W_prmw<unsigned> h;
    char pad2[0xc];
    W_prmw<float> scale;
    Vec3_1 GetNormal(int a, float x, float y);
};
#pragma code_seg(".text$005860A0")
Vec3_1 cTerrainGrid::GetNormal(int a, float x, float y)
{
    float fx;
    int ix;
    float inv;
    int y0;
    float gx;
    int y1;
    {
        float fy;
        float gy0;
        float h01;
        fx = scale * x;
        fy = y * scale;
        ix = RoundDown(fx);
        {
            float gx1;
            int iy = RoundDown(fy);
            {
                float rx = fx - (float)(unsigned)ix;
                float ry = fy - (float)(unsigned)iy;
                int x0 = Max_(ix - 1, 0);
                float e0;
                int x1 = Min_(ix + 1, (int)w);
                long x2 = Min_(ix + 2, (int)w);
                {
                    y0 = Max_(iy - 1, 0);
                    y1 = Min_(iy + 1, (int)h);
                    long y2 = Min_(iy + 2, (int)h);
                    float h00 = GetHeight(a, ix, y0);
                    h01 = GetHeight(a, ix, iy);
                    float h02 = GetHeight(a, ix, y1);
                    {
                        float d0;
                        d0 = h02 - h00;
                        float h03 = GetHeight(a, ix, y2);
                        gy0 = Lerp_(d0, h03 - h01, ry);
                    }
                    {
                        float a_42;
                        float d1;
                        float h10 = GetHeight(a, x1, y0);
                        float h11 = GetHeight(a, x1, iy);
                        float h12 = GetHeight(a, x1, y1);
                        d1 = h12 - h10;
                        {
                            float h13 = GetHeight(a, x1, y2);
                            float gy1 = Lerp_(d1, h13 - h11, ry);
                            float gy = Lerp_(gy0, gy1, rx);
                            e0 = h11 - GetHeight(a, x0, iy);
                            {
                                float gx0 = Lerp_(e0, (GetHeight(a, x2, iy) - h01), rx);
                                {
                                    float e1 = h12 - GetHeight(a, x0, y1);
                                    gx1 = Lerp_(e1, (GetHeight(a, x2, y1) - h02), rx);
                                }
                                gx = Lerp_(gx0, gx1, ry);
                            }
                            {
                                Vec3_1 n(-gx * (scale * 0.5), 1.0f, -gy * (scale * 0.5));
                                inv = g_b0a22c / (float)sqrt(n.z * n.z + n.x * n.x + n.y * n.y);
                                return Vec3_1(n.x * inv, n.y * inv, n.z * inv);
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: wave24-c; model claude-opus-5-5
// fixes-bug: draft multiplies n.z and n.y by inv before inv is computed (uninitialised read); also Min_ must compare a < b (original stores ix+1 then w and keeps ix+1 on jl)
// improves: 005860A0
