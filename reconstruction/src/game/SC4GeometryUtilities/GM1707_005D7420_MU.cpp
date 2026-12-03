extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct V2_5D74_005D7420 {
    float x, y;
    V2_5D74_005D7420() {}
    V2_5D74_005D7420(float a, float b) : x(a), y(b) {}
    V2_5D74_005D7420(const V2_5D74_005D7420& o) : x(o.x), y(o.y) {}
    V2_5D74_005D7420& operator=(const V2_5D74_005D7420& o) { x = o.x; y = o.y; return *this; }
    V2_5D74_005D7420 operator-(const V2_5D74_005D7420& o) const { return V2_5D74_005D7420(x - o.x, y - o.y); }
    V2_5D74_005D7420 operator+(const V2_5D74_005D7420& o) const { return V2_5D74_005D7420(x + o.x, y + o.y); }
    V2_5D74_005D7420 operator*(float f) const { return V2_5D74_005D7420(x * f, y * f); }
    V2_5D74_005D7420 Perp_005D7420() const { return V2_5D74_005D7420(-y, x); }
    float Dot_005D7420(const V2_5D74_005D7420& o) const { return x * o.x + y * o.y; }
};
#pragma code_seg(".text$005D7420")
char FUN_005d7420_005D7420(float *a, float *d1, float *c, float *d2, float *out)
{
    if (out) {
        V2_5D74_005D7420 diff = *(V2_5D74_005D7420*)c - *(V2_5D74_005D7420*)a;
        float dx = diff.x, dy = diff.y;
        float nx = -d2[1];
        float ny = d2[0];
        float den = nx * d1[0] + ny * d1[1];
        if ((float)fabs(den) < 0.01f) return 0;
        float t = (nx * dx + ny * dy) / den;
        out[0] = d1[0] * t + a[0];
        out[1] = d1[1] * t + a[1];
        return 1;
    }
    if ((float)fabs(d2[0] - d1[0]) > 0.01f && (float)fabs(d2[1] - d1[1]) > 0.01f) return 1;
    return 0;
}
#pragma code_seg()
