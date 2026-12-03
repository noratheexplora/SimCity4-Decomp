//@@block 007FCD30
struct V3F_007FCD30_007FCD30 { float x, y, z; V3F_007FCD30_007FCD30() {} V3F_007FCD30_007FCD30(float a, float b, float c) : x(a), y(b), z(c) {} V3F_007FCD30_007FCD30 &operator+=(const V3F_007FCD30_007FCD30 &o) { x += o.x; y += o.y; z += o.z; return *this; } };
inline V3F_007FCD30_007FCD30 operator*(const V3F_007FCD30_007FCD30 &v, float s) { return V3F_007FCD30_007FCD30(v.x * s, v.y * s, v.z * s); }
inline V3F_007FCD30_007FCD30 operator+(const V3F_007FCD30_007FCD30 &a, const V3F_007FCD30_007FCD30 &b) { return V3F_007FCD30_007FCD30(a.x + b.x, a.y + b.y, a.z + b.z); }
struct Mx_007FCD30_007FCD30 {
    float pad[15];
    float m[9];
    V3F_007FCD30_007FCD30 t;
    float s;
    void Xf(V3F_007FCD30_007FCD30 *p);
};
#pragma code_seg(".text$007FCD30")
void Mx_007FCD30_007FCD30::Xf(V3F_007FCD30_007FCD30 *p)
{
    float x = p->x, y = p->y, z = p->z;
    V3F_007FCD30_007FCD30 r;
    r.x = z * m[2] + y * m[1] + x * m[0];
    r.y = z * m[5] + y * m[4] + x * m[3];
    r.z = z * m[8] + y * m[7] + x * m[6];
    V3F_007FCD30_007FCD30 q = r * s;
    q += t;
    p->x = q.x;
    p->y = q.y;
    p->z = q.z;
}
#pragma code_seg()


