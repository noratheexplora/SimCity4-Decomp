//@@block 007FBF30
struct V3F_007FBF30_007FBF30 { float x, y, z; V3F_007FBF30_007FBF30() {} V3F_007FBF30_007FBF30(float a, float b, float c) : x(a), y(b), z(c) {} V3F_007FBF30_007FBF30 &operator+=(const V3F_007FBF30_007FBF30 &o) { x += o.x; y += o.y; z += o.z; return *this; } };
inline V3F_007FBF30_007FBF30 operator*(const V3F_007FBF30_007FBF30 &v, float s) { return V3F_007FBF30_007FBF30(v.x * s, v.y * s, v.z * s); }
inline V3F_007FBF30_007FBF30 operator+(const V3F_007FBF30_007FBF30 &a, const V3F_007FBF30_007FBF30 &b) { return V3F_007FBF30_007FBF30(a.x + b.x, a.y + b.y, a.z + b.z); }
struct Mx_007FBF30_007FBF30 {
    float pad[14];
    float m[9];
    V3F_007FBF30_007FBF30 t;
    float s;
    void Xf(V3F_007FBF30_007FBF30 *p);
};
#pragma code_seg(".text$007FBF30")
void Mx_007FBF30_007FBF30::Xf(V3F_007FBF30_007FBF30 *p)
{
    float x = p->x, y = p->y, z = p->z;
    V3F_007FBF30_007FBF30 r;
    r.x = z * m[2] + y * m[1] + x * m[0];
    r.y = z * m[5] + y * m[4] + x * m[3];
    r.z = z * m[8] + y * m[7] + x * m[6];
    V3F_007FBF30_007FBF30 q = r * s;
    q += t;
    p->x = q.x;
    p->y = q.y;
    p->z = q.z;
}
#pragma code_seg()


