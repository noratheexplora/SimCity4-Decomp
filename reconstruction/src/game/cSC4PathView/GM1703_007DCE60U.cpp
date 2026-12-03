
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct V3_007DCE60 {
    float x, y, z;
    V3_007DCE60() {}
    V3_007DCE60(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_007DCE60(const V3_007DCE60& o) : x(o.x), y(o.y), z(o.z) {}
    V3_007DCE60& operator=(const V3_007DCE60& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_007DCE60 operator-(const V3_007DCE60& o) const { return V3_007DCE60(x - o.x, y - o.y, z - o.z); }
    V3_007DCE60 operator+(const V3_007DCE60& o) const { return V3_007DCE60(x + o.x, y + o.y, z + o.z); }
    V3_007DCE60 operator*(float f) const { return V3_007DCE60(x * f, y * f, z * f); }
    V3_007DCE60& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; }
    void Normalize2_007DCE60() { *this = *this * (1.0f / Length()); }
};
struct P7D_007DCE60 {
    char pad[0x10];
    float w;
    void F(V3_007DCE60 *a, V3_007DCE60 *b, V3_007DCE60 *o1, V3_007DCE60 *o2);
};
#pragma code_seg(".text$007DCE60")
void P7D_007DCE60::F(V3_007DCE60 *a, V3_007DCE60 *b, V3_007DCE60 *o1, V3_007DCE60 *o2)
{
    V3_007DCE60 d = *b - *a;
    V3_007DCE60 n(d.z, 0.0f, -d.x);
    n.Normalize();
    float ww = w; V3_007DCE60 r = n * ww;
    *o1 = r + *a;
    *o2 = *a - r;
}
#pragma code_seg()
