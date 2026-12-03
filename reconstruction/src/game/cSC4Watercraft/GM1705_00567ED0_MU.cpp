extern "C" double sqrt(double);
extern "C" double acos(double);
#pragma intrinsic(sqrt, acos)
extern const float DAT_00b0a18c_00567ED0;
struct V3_00567ED0 {
    float x, y, z;
    V3_00567ED0() {}
    V3_00567ED0(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_00567ED0(const V3_00567ED0& o) : x(o.x), y(o.y), z(o.z) {}
    V3_00567ED0& operator=(const V3_00567ED0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_00567ED0 operator-() const { return V3_00567ED0(-x, -y, -z); }
    V3_00567ED0 operator-(const V3_00567ED0& o) const { return V3_00567ED0(x - o.x, y - o.y, z - o.z); }
    V3_00567ED0 operator+(const V3_00567ED0& o) const { return V3_00567ED0(x + o.x, y + o.y, z + o.z); }
    V3_00567ED0 operator*(float f) const { return V3_00567ED0(x * f, y * f, z * f); }
    V3_00567ED0 operator*(const V3_00567ED0& o) const { return V3_00567ED0(x * o.x, y * o.y, z * o.z); }
    V3_00567ED0& operator+=(const V3_00567ED0& o) { x += o.x; y += o.y; z += o.z; return *this; }
    V3_00567ED0& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Dot_00567ED0(const V3_00567ED0& o) const { return x * o.x + y * o.y + z * o.z; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = DAT_00b0a18c_00567ED0 / Length(); x *= inv; y *= inv; z *= inv; }
};
struct V567_00567ED0 {
    char pad[0x58];
    V3_00567ED0 v;
    int F(V3_00567ED0 a);
    int G_00567ED0(float ax, float ay, float az);
};
#pragma code_seg(".text$00567ED0")
extern const float DAT_00a9da5c_00567ED0;
int V567_00567ED0::F(V3_00567ED0 a)
{
    float inv = DAT_00b0a18c_00567ED0 / a.Length();
    a *= inv;
    v.Normalize();
    float d = a.x * v.x + a.y * v.y + a.z * v.z;
    float c;
    if (d < -1.0f) c = -1.0f;
    else if (d > 1.0f) c = 1.0f;
    else c = d;
    float r = acos(c) * DAT_00a9da5c_00567ED0;
    return r < 2.0f;
}
#pragma code_seg()
