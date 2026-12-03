#include <math.h>
#pragma intrinsic(sqrt, fabs)
extern const float DAT_00b0ec64_0080B530;
struct V3_0080B530 {
    float x, y, z;
    V3_0080B530() {}
    V3_0080B530(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_0080B530(const V3_0080B530& o) : x(o.x), y(o.y), z(o.z) {}
    V3_0080B530& operator=(const V3_0080B530& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_0080B530 Cross(const V3_0080B530& o) const { return V3_0080B530(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
    float Length() const { return (float)sqrt(y * y + (x * x + z * z)); }
    void Normalize() { float inv = DAT_00b0ec64_0080B530 / Length(); x *= inv; y *= inv; z *= inv; }
};
struct M3_0080B530 {
    float m[3][3];
    void SetCol(int i, const V3_0080B530& v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
};
#pragma code_seg(".text$0080B530")
void AlignYToDir_0080B530(const V3_0080B530* d, M3_0080B530* m)
{
    m->SetCol(1, *d);
    if (fabs(d->x) > fabs(d->z))
    {
        V3_0080B530 a;
        a.x = d->y;
        a.y = -d->x;
        a.z = 0.0f;
        a.Normalize();
        V3_0080B530 c = a.Cross(*d);
        m->SetCol(2, c);
        m->SetCol(0, a);
    }
    else
    {
        V3_0080B530 n(0.0f, d->z, -d->y);
        V3_0080B530 a(-n.x, -n.y, -n.z);
        a.Normalize();
        V3_0080B530 c = d->Cross(a);
        m->SetCol(0, c);
        m->SetCol(2, a);
    }
}
#pragma code_seg()
