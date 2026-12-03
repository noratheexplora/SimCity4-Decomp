// 0053DA80: GetRandomPathPoint; FP1 V3, by-value normalized temp, res=true;break, loop bound in the for condition.
extern const float DAT_00b09fe8_0053DA80;
#define ONE_DA80 DAT_00b09fe8_0053DA80
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct V3_DA80_0053DA80 {
    float x, y, z;
    V3_DA80_0053DA80() {}
    V3_DA80_0053DA80(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_DA80_0053DA80(const V3_DA80_0053DA80& o) : x(o.x), y(o.y), z(o.z) {}
    V3_DA80_0053DA80& operator=(const V3_DA80_0053DA80& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_DA80_0053DA80 operator-() const { return V3_DA80_0053DA80(-x, -y, -z); }
    V3_DA80_0053DA80 operator-(const V3_DA80_0053DA80& o) const { return V3_DA80_0053DA80(x - o.x, y - o.y, z - o.z); }
    V3_DA80_0053DA80 operator+(const V3_DA80_0053DA80& o) const { return V3_DA80_0053DA80(x + o.x, y + o.y, z + o.z); }
    V3_DA80_0053DA80 operator*(float f) const { return V3_DA80_0053DA80(x * f, y * f, z * f); }
    V3_DA80_0053DA80& operator+=(const V3_DA80_0053DA80& o) { x += o.x; y += o.y; z += o.z; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    V3_DA80_0053DA80 Normalized_0053DA80() const { return *this * (DAT_00b09fe8_0053DA80 / Length()); }
    void Normalize_0053DA80() { float inv = ONE_DA80 / Length(); x *= inv; y *= inv; z *= inv; }
};
struct PathV_DA80_0053DA80 { V3_DA80_0053DA80* b; V3_DA80_0053DA80* e; unsigned size() const { return e - b; } };
struct cRZRandom_DA80_0053DA80 { int s[6]; cRZRandom_DA80_0053DA80(int seed); double RandomDoubleRangeUniform(double lo, double hi); };
struct cSC4PathInfo_DA80_0053DA80 {
    virtual void v0_0053DA80(); virtual void v1_0053DA80(); virtual void v2_0053DA80(); virtual PathV_DA80_0053DA80* GetPath(unsigned key, float* len);
    bool GetRandomPathPoint(unsigned key, V3_DA80_0053DA80* out);
};
#pragma code_seg(".text$0053DA80")
bool cSC4PathInfo_DA80_0053DA80::GetRandomPathPoint(unsigned key, V3_DA80_0053DA80* out)
{
    bool res = false;
    float len = 0;
    PathV_DA80_0053DA80* path = GetPath(key, &len);
    if (path) {
        cRZRandom_DA80_0053DA80 rnd_0053DA80(-1);
        float r = rnd_0053DA80.RandomDoubleRangeUniform(0.0, len);
        for (unsigned i = 0; i < path->size() - 1; i++) {
            V3_DA80_0053DA80 d = path->b[i + 1] - path->b[i];
            float l = d.Length();
            if (r < l) {
                V3_DA80_0053DA80 dir = d * (DAT_00b09fe8_0053DA80 / d.Length());
                *out = dir * r + path->b[i];
                res = true; break;
            }
            r -= l;
        }
    }
    return res;
}
#pragma code_seg()
