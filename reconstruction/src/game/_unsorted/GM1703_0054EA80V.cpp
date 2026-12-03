extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern const float DAT_00b0a07c_0054EA80;
extern const float DAT_00a9bcd8_54EA80;
struct V3_N54_0054EA80 {
    float x, y, z;
    V3_N54_0054EA80() {}
    V3_N54_0054EA80(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_N54_0054EA80(const V3_N54_0054EA80& o) : x(o.x), y(o.y), z(o.z) {}
    V3_N54_0054EA80& operator=(const V3_N54_0054EA80& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_N54_0054EA80 operator-(const V3_N54_0054EA80& o) const { return V3_N54_0054EA80(x - o.x, y - o.y, z - o.z); }
    V3_N54_0054EA80 operator*(float f) const { return V3_N54_0054EA80(x * f, y * f, z * f); }
    V3_N54_0054EA80& operator-=(const V3_N54_0054EA80& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct N54_0054EA80 { char pad[0x40]; V3_N54_0054EA80 pos; void F(const V3_N54_0054EA80 &in, V3_N54_0054EA80 &out); };
#pragma code_seg(".text$0054EA80")
void N54_0054EA80::F(const V3_N54_0054EA80 &in, V3_N54_0054EA80 &out)
{
    V3_N54_0054EA80 d(in.x - pos.x, in.y - pos.y, in.z - pos.z);
    float len = d.Length();
    if (len <= DAT_00a9bcd8_54EA80) {
        out.y = 0.0f; out.x = 0.0f; out.z = 1.0f;
        return;
    }
    float inv = DAT_00b0a07c_0054EA80 / len; out = d * inv;
}
#pragma code_seg()
