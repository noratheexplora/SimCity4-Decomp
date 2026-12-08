// 007F7E50: FP1 V3 difference
struct V3_7f {
    float x, y, z;
    V3_7f() {}
    V3_7f(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_7f(const V3_7f& o) : x(o.x), y(o.y), z(o.z) {}
    V3_7f& operator=(const V3_7f& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_7f& operator-=(const V3_7f& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    V3_7f operator-(const V3_7f& o) const { return V3_7f(x - o.x, y - o.y, z - o.z); }
};
struct F7Cam {
    char p0[0x3c]; V3_7f pos;
    char p48[0x108 - 0x48]; float n0, f0, n1, f1, n2, f2;
    char p120[0x448 - 0x120]; float c0, s0, c1, s1;
    bool IsPointInViewFrustum(const V3_7f &p);
};
#pragma code_seg(".text$007F7E50")
bool F7Cam::IsPointInViewFrustum(const V3_7f &p)
{
    V3_7f q = p;
    q -= pos;
    float t = q.x;
    q.x = t * s0 - q.z * c0;
    if (q.x < n0 || q.x > f0)
        return false;
    q.z = (float)(t * c0) + q.z * s0;
    t = q.y;
    q.y = t * s1 - q.z * c1;
    if (q.y < n1 || q.y > f1)
        return false;
    q.z = -((float)(t * c1) + q.z * s1);
    return q.z > n2 && q.z < f2;
}
#pragma code_seg()
