//@@block 0053D160
struct V3_D160_0053D160 {
    float x, y, z;
    V3_D160_0053D160() {}
    V3_D160_0053D160(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_D160_0053D160(const V3_D160_0053D160& o) : x(o.x), y(o.y), z(o.z) {}
    V3_D160_0053D160& operator=(const V3_D160_0053D160& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_D160_0053D160 operator-(const V3_D160_0053D160& o) const { return V3_D160_0053D160(x - o.x, y - o.y, z - o.z); }
    V3_D160_0053D160 operator+(const V3_D160_0053D160& o) const { return V3_D160_0053D160(x + o.x, y + o.y, z + o.z); }
    V3_D160_0053D160 operator*(float f) const { return V3_D160_0053D160(x * f, y * f, z * f); }
};
#pragma code_seg(".text$0053D160")
V3_D160_0053D160 ComputeLineToRectIntersection_D160_0053D160(const float* r, unsigned char mask, const V3_D160_0053D160& p0, const V3_D160_0053D160& p1, char* side)
{
    float t = 0.0f;
    if (mask & 1) {
        float f = (r[0] - p0.x) / (p1.x - p0.x);
        if (f >= t) { *side = 0; t = f; }
    }
    if (mask & 2) {
        float f = (r[1] - p0.z) / (p1.z - p0.z);
        if (f >= t) { *side = 1; t = f; }
    }
    if (mask & 4) {
        float f = (r[2] - p0.x) / (p1.x - p0.x);
        if (f >= t) { *side = 2; t = f; }
    }
    if (mask & 8) {
        float f = (r[3] - p0.z) / (p1.z - p0.z);
        if (f >= t) { *side = 3; t = f; }
    }
    V3_D160_0053D160 res = (p1 - p0) * t + p0;
    return res;
}
#pragma code_seg()



