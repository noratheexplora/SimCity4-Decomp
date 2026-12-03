//@@block 007FCDC0
struct V3_7FCDC0_007FCDC0 { float x, y, z; V3_7FCDC0_007FCDC0() {} V3_7FCDC0_007FCDC0(float a, float b, float c) { x = a; y = b; z = c; } };
struct M3_007FCDC0 { V3_7FCDC0_007FCDC0 r[3]; };
inline float Dot_007FCDC0(const V3_7FCDC0_007FCDC0 &a, const V3_7FCDC0_007FCDC0 &b) { return a.x * b.x + (a.z * b.z + a.y * b.y); }
inline V3_7FCDC0_007FCDC0 operator*(const M3_007FCDC0 &m, const V3_7FCDC0_007FCDC0 &v) { return V3_7FCDC0_007FCDC0(Dot_007FCDC0(m.r[0], v), Dot_007FCDC0(m.r[1], v), Dot_007FCDC0(m.r[2], v)); }
struct M2_007FCDC0 { char pad[0x3c]; M3_007FCDC0 m; void F(V3_7FCDC0_007FCDC0 *p); };
#pragma code_seg(".text$007FCDC0")
void M2_007FCDC0::F(V3_7FCDC0_007FCDC0 *p)
{
    float a = Dot_007FCDC0(m.r[0], *p); float b = Dot_007FCDC0(m.r[1], *p); float c = Dot_007FCDC0(m.r[2], *p);
    V3_7FCDC0_007FCDC0 r(a, b, c); p->x = r.x; p->y = r.y; p->z = r.z;
}
#pragma code_seg()

