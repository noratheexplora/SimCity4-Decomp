//@@block 005819E0
struct V3 { float x, y, z; __forceinline V3() {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline V3 operator+(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3 operator*(const V3& a, float s) { return V3(a.x * s, a.y * s, a.z * s); }
struct Xf {
    float m[9]; V3 p; float s;
    __forceinline Xf(const Xf& o) {
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3]; m[4] = o.m[4];
        m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8];
        p.x = o.p.x; p.y = o.p.y; p.z = o.p.z; s = o.s;
    }
};
__forceinline V3 Rot(const Xf& t, const V3& v) {
    return V3(
        t.m[0] * v.x + t.m[1] * v.y + t.m[2] * v.z,
        t.m[3] * v.x + t.m[4] * v.y + t.m[5] * v.z,
        t.m[6] * v.x + t.m[7] * v.y + t.m[8] * v.z);
}
struct XfH { char a; char valid; short pad; Xf t; };
struct O_005819E0 {
    char pad[0x14]; V3 pos;
    void F(XfH *a, XfH *b);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005819E0")
void O_005819E0::F(XfH *a, XfH *b)
{
    Xf t(b->t);
    float rx = t.p.x, ry = t.p.y, rz = t.p.z;
    if (a->valid)
    {
        if (b->valid)
        {
            Xf c_1024 = t;
            V3 q = Rot(c_1024, a->t.p) * c_1024.s;
            V3 c_405 = t.p;
            rz = c_405.z + q.z;
            ry = c_405.y + q.y;
            V3 c_206 = c_405;
            rx = c_206.x + q.x;
        }
        else
        {
            rx = a->t.p.x;
            ry = a->t.p.y;
            Xf c_784 = a->t;
            Xf c_783 = c_784;
            Xf c_205 = c_783;
            rz = c_205.p.z;
        }
    }
    pos.x = rx;
    *W_addr(pos.y) = ry;
    *W_addr(pos.z) = rz;
}
#pragma code_seg()
