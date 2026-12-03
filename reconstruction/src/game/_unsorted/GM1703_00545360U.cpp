extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern const float DAT_00b0a00c_00545360;
struct V3_N545_00545360 {
    float x, y, z;
    V3_N545_00545360() {}
    V3_N545_00545360(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_N545_00545360(const V3_N545_00545360& o) : x(o.x), y(o.y), z(o.z) {}
    V3_N545_00545360& operator=(const V3_N545_00545360& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_N545_00545360 operator-(const V3_N545_00545360& o) const { return V3_N545_00545360(x - o.x, y - o.y, z - o.z); }
    V3_N545_00545360 operator*(float f) const { return V3_N545_00545360(x * f, y * f, z * f); }
    V3_N545_00545360& operator-=(const V3_N545_00545360& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct N545_00545360 { char pad[0x40]; V3_N545_00545360 pos; void F(const V3_N545_00545360 &in, V3_N545_00545360 &out); };
#pragma code_seg(".text$00545360")
void N545_00545360::F(const V3_N545_00545360 &in, V3_N545_00545360 &out)
{
    V3_N545_00545360 q(in); q.y = pos.y; V3_N545_00545360 d = q - pos;
    float len = d.Length();
    if (len <= 1e-05f) {
        out.y = 0.0f; out.x = 0.0f; out.z = 1.0f;
        return;
    }
    float inv = DAT_00b0a00c_00545360 / len; out = d * inv;
}
#pragma code_seg()
